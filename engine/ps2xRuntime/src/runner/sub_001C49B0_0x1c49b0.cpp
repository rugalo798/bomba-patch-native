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

// Function: sub_001C49B0
// Address: 0x1c49b0 - 0x1c4af0
void sub_001C49B0_0x1c49b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C49B0_0x1c49b0");
#endif

    switch (ctx->pc) {
        case 0x1c49f0u: goto label_1c49f0;
        case 0x1c4a08u: goto label_1c4a08;
        default: break;
    }

    ctx->pc = 0x1c49b0u;

    // 0x1c49b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c49b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c49b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c49b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c49b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c49bc: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1c49bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c49c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c49c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c49c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c49c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c49c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c49ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c49d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c49d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c49d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c49d8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c49d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c49dc: 0x8c51a540  lw          $s1, -0x5AC0($v0)
    ctx->pc = 0x1c49dcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50A540u));
    // 0x1c49e0: 0x24849540  addiu       $a0, $a0, -0x6AC0
    ctx->pc = 0x1c49e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939968));
    // 0x1c49e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c49e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49e8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1C49E8u;
    SET_GPR_U32(ctx, 31, 0x1C49F0u);
    ctx->pc = 0x1C49ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49E8u;
    // 0x1c49ec: 0x26700004  addiu       $s0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1C49E8u, 0x1C49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49F0u;
label_1c49f0:
    // 0x1c49f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c49f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c49f4: 0x8c63a54c  lw          $v1, -0x5AB4($v1)
    ctx->pc = 0x1c49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A54Cu));
    // 0x1c49f8: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C49F8u;
    {
        const bool branch_taken_0x1c49f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c49f8) {
            ctx->pc = 0x1C4AC8u;
            goto label_1c4ac8;
        }
    }
    ctx->pc = 0x1C4A00u;
    // 0x1c4a00: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1c4a00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1c4a04: 0x24c69540  addiu       $a2, $a2, -0x6AC0
    ctx->pc = 0x1c4a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939968));
label_1c4a08:
    // 0x1c4a08: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1c4a08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c4a0c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1c4a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c4a10: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x1c4a10u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4a14: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C4A14u;
    {
        const bool branch_taken_0x1c4a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a14) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A1Cu;
    // 0x1c4a1c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1c4a1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c4a20: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c4a20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4a24: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C4A24u;
    {
        const bool branch_taken_0x1c4a24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a24) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A2Cu;
    // 0x1c4a2c: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x1c4a2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1c4a30: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x1c4a30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x1c4a34: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x1c4a34u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4a38: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C4A38u;
    {
        const bool branch_taken_0x1c4a38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a38) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A40u;
    // 0x1c4a40: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1c4a40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1c4a44: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c4a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4a48: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C4A48u;
    {
        const bool branch_taken_0x1c4a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a48) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A50u;
    // 0x1c4a50: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x1c4a50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c4a54: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x1c4a54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c4a58: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x1c4a58u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4a5c: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C4A5Cu;
    {
        const bool branch_taken_0x1c4a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a5c) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A64u;
    // 0x1c4a64: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x1c4a64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1c4a68: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c4a68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4a6c: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C4A6Cu;
    {
        const bool branch_taken_0x1c4a6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a6c) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A74u;
    // 0x1c4a74: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x1c4a74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1c4a78: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x1c4a78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1c4a7c: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x1c4a7cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4a80: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4A80u;
    {
        const bool branch_taken_0x1c4a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a80) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A88u;
    // 0x1c4a88: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1c4a88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1c4a8c: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c4a8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4a90: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C4A90u;
    {
        const bool branch_taken_0x1c4a90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a90) {
            ctx->pc = 0x1C4AB8u;
            goto label_1c4ab8;
        }
    }
    ctx->pc = 0x1C4A98u;
    // 0x1c4a98: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1c4a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1c4a9c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1c4a9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c4aa0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1c4aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1c4aa4: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1c4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1c4aa8: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x1c4aa8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c4aac: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x1c4aacu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
    // 0x1c4ab0: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x1c4ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x1c4ab4: 0x0  nop
    ctx->pc = 0x1c4ab4u;
    // NOP
label_1c4ab8:
    // 0x1c4ab8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c4ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c4abc: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1C4ABCu;
    {
        const bool branch_taken_0x1c4abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4ABCu;
        // 0x1c4ac0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4abc) {
            ctx->pc = 0x1C4A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4a08;
        }
    }
    ctx->pc = 0x1C4AC4u;
    // 0x1c4ac4: 0x0  nop
    ctx->pc = 0x1c4ac4u;
    // NOP
label_1c4ac8:
    // 0x1c4ac8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c4ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4acc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c4accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4ad0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c4ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4ad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4adc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4ADCu;
        // 0x1c4ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4AE4u;
    // 0x1c4ae4: 0x0  nop
    ctx->pc = 0x1c4ae4u;
    // NOP
    // 0x1c4ae8: 0x0  nop
    ctx->pc = 0x1c4ae8u;
    // NOP
    // 0x1c4aec: 0x0  nop
    ctx->pc = 0x1c4aecu;
    // NOP
    ctx->pc = 0x1c4af0u;
}
