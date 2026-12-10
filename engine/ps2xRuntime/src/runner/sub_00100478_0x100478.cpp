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

// Function: sub_00100478
// Address: 0x100478 - 0x100518
void sub_00100478_0x100478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100478_0x100478");
#endif

    switch (ctx->pc) {
        case 0x10049cu: goto label_10049c;
        case 0x1004b0u: goto label_1004b0;
        case 0x1004b8u: goto label_1004b8;
        case 0x1004d4u: goto label_1004d4;
        case 0x1004e8u: goto label_1004e8;
        case 0x1004f4u: goto label_1004f4;
        default: break;
    }

    ctx->pc = 0x100478u;

    // 0x100478: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x100478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x10047c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10047cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x100480: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x100480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x100484: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x100484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100488: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x100488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x10048c: 0x24846280  addiu       $a0, $a0, 0x6280
    ctx->pc = 0x10048cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25216));
    // 0x100490: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x100490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x100494: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x100494u;
    SET_GPR_U32(ctx, 31, 0x10049Cu);
    ctx->pc = 0x100498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100494u;
    // 0x100498: 0xffb00100  sd          $s0, 0x100($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x100494u, 0x10049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10049Cu;
label_10049c:
    // 0x10049c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10049cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1004a0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1004A0u;
    {
        const bool branch_taken_0x1004a0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1004A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1004A0u;
        // 0x1004a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1004a0) {
            ctx->pc = 0x1004B0u;
            goto label_1004b0;
        }
    }
    ctx->pc = 0x1004A8u;
    // 0x1004a8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1004A8u;
    {
        const bool branch_taken_0x1004a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1004ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1004A8u;
        // 0x1004ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1004a8) {
            ctx->pc = 0x100500u;
            goto label_100500;
        }
    }
    ctx->pc = 0x1004B0u;
label_1004b0:
    // 0x1004b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1004B0u;
    {
        const bool branch_taken_0x1004b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1004B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1004B0u;
        // 0x1004b4: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1004b0) {
            ctx->pc = 0x1004BCu;
            goto label_1004bc;
        }
    }
    ctx->pc = 0x1004B8u;
label_1004b8:
    // 0x1004b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1004b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1004bc:
    // 0x1004bc: 0x2e220100  sltiu       $v0, $s1, 0x100
    ctx->pc = 0x1004bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1004c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1004C0u;
    {
        const bool branch_taken_0x1004c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1004C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1004C0u;
        // 0x1004c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1004c0) {
            ctx->pc = 0x1004E0u;
            goto label_1004e0;
        }
    }
    ctx->pc = 0x1004C8u;
    // 0x1004c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1004c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1004cc: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x1004CCu;
    SET_GPR_U32(ctx, 31, 0x1004D4u);
    ctx->pc = 0x1004D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004CCu;
    // 0x1004d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x1004CCu, 0x1004D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004D4u;
label_1004d4:
    // 0x1004d4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x1004d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1004d8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1004D8u;
    {
        const bool branch_taken_0x1004d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1004DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1004D8u;
        // 0x1004dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1004d8) {
            ctx->pc = 0x1004B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1004b8;
        }
    }
    ctx->pc = 0x1004E0u;
label_1004e0:
    // 0x1004e0: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x1004E0u;
    SET_GPR_U32(ctx, 31, 0x1004E8u);
    ctx->pc = 0x1004E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004E0u;
    // 0x1004e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x1004E0u, 0x1004E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004E8u;
label_1004e8:
    // 0x1004e8: 0x2624fff7  addiu       $a0, $s1, -0x9
    ctx->pc = 0x1004e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x1004ec: 0xc06eee8  jal         func_1BBBA0
    ctx->pc = 0x1004ECu;
    SET_GPR_U32(ctx, 31, 0x1004F4u);
    ctx->pc = 0x1004F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004ECu;
    // 0x1004f0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBA0u, 0x1004ECu, 0x1004F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1004F4u;
label_1004f4:
    // 0x1004f4: 0x3c030131  lui         $v1, 0x131
    ctx->pc = 0x1004f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)305 << 16));
    // 0x1004f8: 0x34635670  ori         $v1, $v1, 0x5670
    ctx->pc = 0x1004f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22128);
    // 0x1004fc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1004fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_100500:
    // 0x100500: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x100500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x100504: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x100504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x100508: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x100508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10050c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10050cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x100510: 0x3e00008  jr          $ra
    ctx->pc = 0x100510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100510u;
        // 0x100514: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100518u;
}
