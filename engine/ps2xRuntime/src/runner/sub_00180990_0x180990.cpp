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

// Function: sub_00180990
// Address: 0x180990 - 0x180ab0
void sub_00180990_0x180990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180990_0x180990");
#endif

    switch (ctx->pc) {
        case 0x1809bcu: goto label_1809bc;
        case 0x180a18u: goto label_180a18;
        case 0x180a24u: goto label_180a24;
        case 0x180a4cu: goto label_180a4c;
        case 0x180a94u: goto label_180a94;
        case 0x180a9cu: goto label_180a9c;
        default: break;
    }

    ctx->pc = 0x180990u;

    // 0x180990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180994: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18099c: 0x8c65fa38  lw          $a1, -0x5C8($v1)
    ctx->pc = 0x18099cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1809a0: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1809a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1809a4: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1809A4u;
    {
        const bool branch_taken_0x1809a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1809a4) {
            ctx->pc = 0x180AA4u;
            goto label_180aa4;
        }
    }
    ctx->pc = 0x1809ACu;
    // 0x1809ac: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x1809acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1809b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1809b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1809b4: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1809B4u;
    {
        const bool branch_taken_0x1809b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1809b4) {
            ctx->pc = 0x180A24u;
            goto label_180a24;
        }
    }
    ctx->pc = 0x1809BCu;
label_1809bc:
    // 0x1809bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1809bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1809c0: 0x8c66fa38  lw          $a2, -0x5C8($v1)
    ctx->pc = 0x1809c0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1809c4: 0x84c40006  lh          $a0, 0x6($a2)
    ctx->pc = 0x1809c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x1809c8: 0x84c30004  lh          $v1, 0x4($a2)
    ctx->pc = 0x1809c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1809cc: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1809CCu;
    {
        const bool branch_taken_0x1809cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1809cc) {
            ctx->pc = 0x180AA4u;
            goto label_180aa4;
        }
    }
    ctx->pc = 0x1809D4u;
    // 0x1809d4: 0x84c40008  lh          $a0, 0x8($a2)
    ctx->pc = 0x1809d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1809d8: 0x2883003c  slti        $v1, $a0, 0x3C
    ctx->pc = 0x1809d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1809dc: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1809DCu;
    {
        const bool branch_taken_0x1809dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1809E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1809DCu;
        // 0x1809e0: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1809dc) {
            ctx->pc = 0x180A9Cu;
            goto label_180a9c;
        }
    }
    ctx->pc = 0x1809E4u;
    // 0x1809e4: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x1809e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1809e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1809e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1809ec: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x1809ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1809f0: 0x84640006  lh          $a0, 0x6($v1)
    ctx->pc = 0x1809f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1809f4: 0x24650006  addiu       $a1, $v1, 0x6
    ctx->pc = 0x1809f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x1809f8: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x1809f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1809fc: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1809fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x180a00: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x180A00u;
    {
        const bool branch_taken_0x180a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x180a00) {
            ctx->pc = 0x180A18u;
            goto label_180a18;
        }
    }
    ctx->pc = 0x180A08u;
    // 0x180a08: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x180a08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x180a0c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x180a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x180a10: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x180A10u;
    {
        const bool branch_taken_0x180a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A10u;
        // 0x180a14: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a10) {
            ctx->pc = 0x180AA4u;
            goto label_180aa4;
        }
    }
    ctx->pc = 0x180A18u;
label_180a18:
    // 0x180a18: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x180a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x180a1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x180A1Cu;
    {
        const bool branch_taken_0x180a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A1Cu;
        // 0x180a20: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a1c) {
            ctx->pc = 0x180AA4u;
            goto label_180aa4;
        }
    }
    ctx->pc = 0x180A24u;
label_180a24:
    // 0x180a24: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x180a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x180a28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180a2c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x180a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x180a30: 0xa4a4000a  sh          $a0, 0xA($a1)
    ctx->pc = 0x180a30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x180a34: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180a34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180a38: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x180a38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x180a3c: 0x461ffdf  bgez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x180A3Cu;
    {
        const bool branch_taken_0x180a3c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x180a3c) {
            ctx->pc = 0x1809BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1809bc;
        }
    }
    ctx->pc = 0x180A44u;
    // 0x180a44: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x180A44u;
    SET_GPR_U32(ctx, 31, 0x180A4Cu);
    ctx->pc = 0x180A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A44u;
    // 0x180a48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x180A44u, 0x180A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A4Cu;
label_180a4c:
    // 0x180a4c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x180a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x180a50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180a54: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x180a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x180a58: 0x8c64fa38  lw          $a0, -0x5C8($v1)
    ctx->pc = 0x180a58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180a5c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x180a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x180a60: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x180a60u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x180a64: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x180a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x180a68: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x180a68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x180a6c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x180a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x180a70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180a74: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x180a74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x180a78: 0x8c64fa38  lw          $a0, -0x5C8($v1)
    ctx->pc = 0x180a78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180a7c: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x180a7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x180a80: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x180A80u;
    {
        const bool branch_taken_0x180a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180a80) {
            ctx->pc = 0x180A94u;
            goto label_180a94;
        }
    }
    ctx->pc = 0x180A88u;
    // 0x180a88: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x180a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x180a8c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x180A8Cu;
    {
        const bool branch_taken_0x180a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A8Cu;
        // 0x180a90: 0xa4830004  sh          $v1, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a8c) {
            ctx->pc = 0x1809BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1809bc;
        }
    }
    ctx->pc = 0x180A94u;
label_180a94:
    // 0x180a94: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x180A94u;
    {
        const bool branch_taken_0x180a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A94u;
        // 0x180a98: 0xa4800004  sh          $zero, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a94) {
            ctx->pc = 0x1809BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1809bc;
        }
    }
    ctx->pc = 0x180A9Cu;
label_180a9c:
    // 0x180a9c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x180a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x180aa0: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x180aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_180aa4:
    // 0x180aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x180AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180AA8u;
        // 0x180aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180AB0u;
}
