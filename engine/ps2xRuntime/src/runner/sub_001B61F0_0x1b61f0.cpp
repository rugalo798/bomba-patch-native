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

// Function: sub_001B61F0
// Address: 0x1b61f0 - 0x1b62e0
void sub_001B61F0_0x1b61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B61F0_0x1b61f0");
#endif

    switch (ctx->pc) {
        case 0x1b6240u: goto label_1b6240;
        case 0x1b6280u: goto label_1b6280;
        case 0x1b62a4u: goto label_1b62a4;
        case 0x1b62bcu: goto label_1b62bc;
        case 0x1b62c8u: goto label_1b62c8;
        default: break;
    }

    ctx->pc = 0x1b61f0u;

    // 0x1b61f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b61f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b61f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b61f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b61f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b61fc: 0x18800032  blez        $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B61FCu;
    {
        const bool branch_taken_0x1b61fc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61FCu;
        // 0x1b6200: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b61fc) {
            ctx->pc = 0x1B62C8u;
            goto label_1b62c8;
        }
    }
    ctx->pc = 0x1B6204u;
    // 0x1b6204: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b6204u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6208: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B6208u;
    {
        const bool branch_taken_0x1b6208 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6208) {
            ctx->pc = 0x1B62C8u;
            goto label_1b62c8;
        }
    }
    ctx->pc = 0x1B6210u;
    // 0x1b6210: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6210u;
    {
        const bool branch_taken_0x1b6210 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6210u;
        // 0x1b6214: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6210) {
            ctx->pc = 0x1B6250u;
            goto label_1b6250;
        }
    }
    ctx->pc = 0x1B6218u;
    // 0x1b6218: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b6218u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b621c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B621Cu;
    {
        const bool branch_taken_0x1b621c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b621c) {
            ctx->pc = 0x1B6250u;
            goto label_1b6250;
        }
    }
    ctx->pc = 0x1B6224u;
    // 0x1b6224: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b6224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b6228: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b622c: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b622cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6230: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6234: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b6234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6238: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6238u;
    SET_GPR_U32(ctx, 31, 0x1B6240u);
    ctx->pc = 0x1B623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6238u;
    // 0x1b623c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6238u, 0x1B6240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6240u;
label_1b6240:
    // 0x1b6240: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6244: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6244u;
    {
        const bool branch_taken_0x1b6244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6244) {
            ctx->pc = 0x1B6250u;
            goto label_1b6250;
        }
    }
    ctx->pc = 0x1B624Cu;
    // 0x1b624c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b624cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6250:
    // 0x1b6250: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B6250u;
    {
        const bool branch_taken_0x1b6250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6250) {
            ctx->pc = 0x1B62C8u;
            goto label_1b62c8;
        }
    }
    ctx->pc = 0x1B6258u;
    // 0x1b6258: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1b6258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1b625c: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B625Cu;
    {
        const bool branch_taken_0x1b625c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1B6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B625Cu;
        // 0x1b6260: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b625c) {
            ctx->pc = 0x1B62B4u;
            goto label_1b62b4;
        }
    }
    ctx->pc = 0x1B6264u;
    // 0x1b6264: 0x8f839c20  lw          $v1, -0x63E0($gp)
    ctx->pc = 0x1b6264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x1b6268: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x1b6268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b626c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1b626cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b6270: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6270u;
    {
        const bool branch_taken_0x1b6270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6270u;
        // 0x1b6274: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6270) {
            ctx->pc = 0x1B62B0u;
            goto label_1b62b0;
        }
    }
    ctx->pc = 0x1B6278u;
    // 0x1b6278: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b6278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b627c: 0x24a54250  addiu       $a1, $a1, 0x4250
    ctx->pc = 0x1b627cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16976));
label_1b6280:
    // 0x1b6280: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x1b6280u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b6284: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6284u;
    {
        const bool branch_taken_0x1b6284 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b6284) {
            ctx->pc = 0x1B6288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6284u;
            // 0x1b6288: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B62A4u;
            goto label_1b62a4;
        }
    }
    ctx->pc = 0x1B628Cu;
    // 0x1b628c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b628cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b6290: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1b6290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1b6294: 0x24424250  addiu       $v0, $v0, 0x4250
    ctx->pc = 0x1b6294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16976));
    // 0x1b6298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b629c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B629Cu;
    {
        const bool branch_taken_0x1b629c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B629Cu;
        // 0x1b62a0: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b629c) {
            ctx->pc = 0x1B62B0u;
            goto label_1b62b0;
        }
    }
    ctx->pc = 0x1B62A4u;
label_1b62a4:
    // 0x1b62a4: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1b62a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b62a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B62A8u;
    {
        const bool branch_taken_0x1b62a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62A8u;
        // 0x1b62ac: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b62a8) {
            ctx->pc = 0x1B6280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6280;
        }
    }
    ctx->pc = 0x1B62B0u;
label_1b62b0:
    // 0x1b62b0: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x1b62b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_1b62b4:
    // 0x1b62b4: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B62B4u;
    SET_GPR_U32(ctx, 31, 0x1B62BCu);
    ctx->pc = 0x1B62B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B62B4u;
    // 0x1b62b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B62B4u, 0x1B62BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62BCu;
label_1b62bc:
    // 0x1b62bc: 0x8f849c24  lw          $a0, -0x63DC($gp)
    ctx->pc = 0x1b62bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b62c0: 0xc06db8c  jal         func_1B6E30
    ctx->pc = 0x1B62C0u;
    SET_GPR_U32(ctx, 31, 0x1B62C8u);
    ctx->pc = 0x1B62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B62C0u;
    // 0x1b62c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E30u, 0x1B62C0u, 0x1B62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62C8u;
label_1b62c8:
    // 0x1b62c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b62c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b62cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b62ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b62d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b62d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b62d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B62D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62D4u;
        // 0x1b62d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B62D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B62DCu;
    // 0x1b62dc: 0x0  nop
    ctx->pc = 0x1b62dcu;
    // NOP
    ctx->pc = 0x1b62e0u;
}
