#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001F1330
// Address: 0x1f1330 - 0x1f13c0
void sub_001F1330_0x1f1330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1330_0x1f1330");
#endif

    switch (ctx->pc) {
        case 0x1f1358u: goto label_1f1358;
        case 0x1f1360u: goto label_1f1360;
        case 0x1f1370u: goto label_1f1370;
        case 0x1f137cu: goto label_1f137c;
        case 0x1f1384u: goto label_1f1384;
        case 0x1f13a4u: goto label_1f13a4;
        default: break;
    }

    ctx->pc = 0x1f1330u;

    // 0x1f1330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f1330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f1334: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f1334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f1338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f1338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f133c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f1340: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f1340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1344: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1f1344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1f1348: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1348u;
    {
        const bool branch_taken_0x1f1348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1348u;
        // 0x1f134c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1348) {
            ctx->pc = 0x1F1358u;
            goto label_1f1358;
        }
    }
    ctx->pc = 0x1F1350u;
    // 0x1f1350: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F1350u;
    {
        const bool branch_taken_0x1f1350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1350u;
        // 0x1f1354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1350) {
            ctx->pc = 0x1F13A4u;
            goto label_1f13a4;
        }
    }
    ctx->pc = 0x1F1358u;
label_1f1358:
    // 0x1f1358: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F1358u;
    SET_GPR_U32(ctx, 31, 0x1F1360u);
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F1358u, 0x1F1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1360u;
label_1f1360:
    // 0x1f1360: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1360u;
    {
        const bool branch_taken_0x1f1360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1360) {
            ctx->pc = 0x1F1364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1360u;
            // 0x1f1364: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F137Cu;
            goto label_1f137c;
        }
    }
    ctx->pc = 0x1F1368u;
    // 0x1f1368: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f136c: 0x24424ab8  addiu       $v0, $v0, 0x4AB8
    ctx->pc = 0x1f136cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
label_1f1370:
    // 0x1f1370: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f1370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f1374: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F1374u;
    {
        const bool branch_taken_0x1f1374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1374u;
        // 0x1f1378: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1374) {
            ctx->pc = 0x1F13A4u;
            goto label_1f13a4;
        }
    }
    ctx->pc = 0x1F137Cu;
label_1f137c:
    // 0x1f137c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F137Cu;
    SET_GPR_U32(ctx, 31, 0x1F1384u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F137Cu, 0x1F1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1384u;
label_1f1384:
    // 0x1f1384: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1388: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f138c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1390: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1394: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x1f1394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f1398: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f1398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f139c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1F139Cu;
    {
        const bool branch_taken_0x1f139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F13A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F139Cu;
        // 0x1f13a0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f139c) {
            ctx->pc = 0x1F1370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1370;
        }
    }
    ctx->pc = 0x1F13A4u;
label_1f13a4:
    // 0x1f13a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f13a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f13a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f13a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f13ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f13acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f13b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F13B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F13B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F13B0u;
        // 0x1f13b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F13B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F13B8u;
    // 0x1f13b8: 0x0  nop
    ctx->pc = 0x1f13b8u;
    // NOP
    // 0x1f13bc: 0x0  nop
    ctx->pc = 0x1f13bcu;
    // NOP
    ctx->pc = 0x1f13c0u;
}
