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

// Function: sub_002D2C70
// Address: 0x2d2c70 - 0x2d31d0
void sub_002D2C70_0x2d2c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2C70_0x2d2c70");
#endif

    switch (ctx->pc) {
        case 0x2d2c98u: goto label_2d2c98;
        case 0x2d2ca0u: goto label_2d2ca0;
        case 0x2d2ca8u: goto label_2d2ca8;
        case 0x2d2cb0u: goto label_2d2cb0;
        case 0x2d2cc0u: goto label_2d2cc0;
        case 0x2d2cd0u: goto label_2d2cd0;
        case 0x2d2ce0u: goto label_2d2ce0;
        case 0x2d2ce8u: goto label_2d2ce8;
        case 0x2d2d04u: goto label_2d2d04;
        case 0x2d2d14u: goto label_2d2d14;
        case 0x2d2d24u: goto label_2d2d24;
        case 0x2d2d2cu: goto label_2d2d2c;
        case 0x2d2d80u: goto label_2d2d80;
        case 0x2d2d88u: goto label_2d2d88;
        case 0x2d2d90u: goto label_2d2d90;
        case 0x2d2da4u: goto label_2d2da4;
        case 0x2d2db0u: goto label_2d2db0;
        case 0x2d2dd0u: goto label_2d2dd0;
        case 0x2d2e34u: goto label_2d2e34;
        case 0x2d2e3cu: goto label_2d2e3c;
        case 0x2d2e44u: goto label_2d2e44;
        case 0x2d2e4cu: goto label_2d2e4c;
        case 0x2d2e54u: goto label_2d2e54;
        case 0x2d2e5cu: goto label_2d2e5c;
        case 0x2d2e64u: goto label_2d2e64;
        case 0x2d2e70u: goto label_2d2e70;
        case 0x2d2e84u: goto label_2d2e84;
        case 0x2d2ed4u: goto label_2d2ed4;
        case 0x2d2ef4u: goto label_2d2ef4;
        case 0x2d2f04u: goto label_2d2f04;
        case 0x2d2f18u: goto label_2d2f18;
        case 0x2d2f28u: goto label_2d2f28;
        case 0x2d2f34u: goto label_2d2f34;
        case 0x2d2f54u: goto label_2d2f54;
        case 0x2d2f74u: goto label_2d2f74;
        case 0x2d2f80u: goto label_2d2f80;
        case 0x2d2f90u: goto label_2d2f90;
        case 0x2d2fd0u: goto label_2d2fd0;
        case 0x2d2fe0u: goto label_2d2fe0;
        case 0x2d2ff0u: goto label_2d2ff0;
        case 0x2d2ff8u: goto label_2d2ff8;
        case 0x2d3008u: goto label_2d3008;
        case 0x2d3010u: goto label_2d3010;
        case 0x2d3018u: goto label_2d3018;
        case 0x2d3020u: goto label_2d3020;
        case 0x2d3028u: goto label_2d3028;
        case 0x2d3030u: goto label_2d3030;
        case 0x2d3038u: goto label_2d3038;
        case 0x2d3040u: goto label_2d3040;
        case 0x2d3048u: goto label_2d3048;
        case 0x2d3050u: goto label_2d3050;
        case 0x2d3058u: goto label_2d3058;
        case 0x2d3060u: goto label_2d3060;
        case 0x2d3068u: goto label_2d3068;
        case 0x2d3070u: goto label_2d3070;
        case 0x2d3078u: goto label_2d3078;
        case 0x2d30a0u: goto label_2d30a0;
        case 0x2d3104u: goto label_2d3104;
        case 0x2d310cu: goto label_2d310c;
        case 0x2d3114u: goto label_2d3114;
        case 0x2d31b8u: goto label_2d31b8;
        default: break;
    }

    ctx->pc = 0x2d2c70u;

    // 0x2d2c70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d2c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d2c74: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2d2c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2d2c78: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d2c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d2c7c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d2c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d2c80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d2c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d2c84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d2c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d2c88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d2c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d2c8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d2c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d2c90: 0xc086400  jal         func_219000
    ctx->pc = 0x2D2C90u;
    SET_GPR_U32(ctx, 31, 0x2D2C98u);
    ctx->pc = 0x2D2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C90u;
    // 0x2d2c94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219000u, 0x2D2C90u, 0x2D2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C98u;
label_2d2c98:
    // 0x2d2c98: 0xc0863fc  jal         func_218FF0
    ctx->pc = 0x2D2C98u;
    SET_GPR_U32(ctx, 31, 0x2D2CA0u);
    ctx->pc = 0x2D2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C98u;
    // 0x2d2c9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FF0u, 0x2D2C98u, 0x2D2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CA0u;
label_2d2ca0:
    // 0x2d2ca0: 0xc086398  jal         func_218E60
    ctx->pc = 0x2D2CA0u;
    SET_GPR_U32(ctx, 31, 0x2D2CA8u);
    ctx->pc = 0x2D2CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CA0u;
    // 0x2d2ca4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x2D2CA0u, 0x2D2CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CA8u;
label_2d2ca8:
    // 0x2d2ca8: 0xc086394  jal         func_218E50
    ctx->pc = 0x2D2CA8u;
    SET_GPR_U32(ctx, 31, 0x2D2CB0u);
    ctx->pc = 0x2D2CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CA8u;
    // 0x2d2cac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E50u, 0x2D2CA8u, 0x2D2CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CB0u;
label_2d2cb0:
    // 0x2d2cb0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d2cb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2cb4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d2cb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2cb8: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x2d2cb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2cbc: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2d2cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2cc0:
    // 0x2d2cc0: 0x2664020c  addiu       $a0, $s3, 0x20C
    ctx->pc = 0x2d2cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 524));
    // 0x2d2cc4: 0x2685020c  addiu       $a1, $s4, 0x20C
    ctx->pc = 0x2d2cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 524));
    // 0x2d2cc8: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2CC8u;
    SET_GPR_U32(ctx, 31, 0x2D2CD0u);
    ctx->pc = 0x2D2CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CC8u;
    // 0x2d2ccc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2CC8u, 0x2D2CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CD0u;
label_2d2cd0:
    // 0x2d2cd0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2CD0u;
    {
        const bool branch_taken_0x2d2cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2cd0) {
            ctx->pc = 0x2D2CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2CD0u;
            // 0x2d2cd4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2CE8u;
            goto label_2d2ce8;
        }
    }
    ctx->pc = 0x2D2CD8u;
    // 0x2d2cd8: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2CD8u;
    SET_GPR_U32(ctx, 31, 0x2D2CE0u);
    ctx->pc = 0x2D2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CD8u;
    // 0x2d2cdc: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2CD8u, 0x2D2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CE0u;
label_2d2ce0:
    // 0x2d2ce0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2CE0u;
    {
        const bool branch_taken_0x2d2ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ce0) {
            ctx->pc = 0x2D2CF8u;
            goto label_2d2cf8;
        }
    }
    ctx->pc = 0x2D2CE8u;
label_2d2ce8:
    // 0x2d2ce8: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x2d2ce8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x2d2cec: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x2d2cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d2cf0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D2CF0u;
    {
        const bool branch_taken_0x2d2cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CF0u;
        // 0x2d2cf4: 0x26730018  addiu       $s3, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2cf0) {
            ctx->pc = 0x2D2CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2cc0;
        }
    }
    ctx->pc = 0x2D2CF8u;
label_2d2cf8:
    // 0x2d2cf8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2d2cf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2cfc: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x2d2cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2d00: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x2d2d00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d04:
    // 0x2d2d04: 0x2684005c  addiu       $a0, $s4, 0x5C
    ctx->pc = 0x2d2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 92));
    // 0x2d2d08: 0x26a5005c  addiu       $a1, $s5, 0x5C
    ctx->pc = 0x2d2d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x2d2d0c: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D2D14u);
    ctx->pc = 0x2D2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D0Cu;
    // 0x2d2d10: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2D0Cu, 0x2D2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D14u;
label_2d2d14:
    // 0x2d2d14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2D14u;
    {
        const bool branch_taken_0x2d2d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2d14) {
            ctx->pc = 0x2D2D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2D14u;
            // 0x2d2d18: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2D2Cu;
            goto label_2d2d2c;
        }
    }
    ctx->pc = 0x2D2D1Cu;
    // 0x2d2d1c: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2D1Cu;
    SET_GPR_U32(ctx, 31, 0x2D2D24u);
    ctx->pc = 0x2D2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D1Cu;
    // 0x2d2d20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2D1Cu, 0x2D2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D24u;
label_2d2d24:
    // 0x2d2d24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D2D24u;
    {
        const bool branch_taken_0x2d2d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2d24) {
            ctx->pc = 0x2D2D40u;
            goto label_2d2d40;
        }
    }
    ctx->pc = 0x2D2D2Cu;
label_2d2d2c:
    // 0x2d2d2c: 0x26b50036  addiu       $s5, $s5, 0x36
    ctx->pc = 0x2d2d2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 54));
    // 0x2d2d30: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x2d2d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d2d34: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D2D34u;
    {
        const bool branch_taken_0x2d2d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D34u;
        // 0x2d2d38: 0x26940036  addiu       $s4, $s4, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2d34) {
            ctx->pc = 0x2D2D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2d04;
        }
    }
    ctx->pc = 0x2D2D3Cu;
    // 0x2d2d3c: 0x0  nop
    ctx->pc = 0x2d2d3cu;
    // NOP
label_2d2d40:
    // 0x2d2d40: 0x92430304  lbu         $v1, 0x304($s2)
    ctx->pc = 0x2d2d40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 772)));
    // 0x2d2d44: 0x92220304  lbu         $v0, 0x304($s1)
    ctx->pc = 0x2d2d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 772)));
    // 0x2d2d48: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2D2D48u;
    {
        const bool branch_taken_0x2d2d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2d48) {
            ctx->pc = 0x2D2E34u;
            goto label_2d2e34;
        }
    }
    ctx->pc = 0x2D2D50u;
    // 0x2d2d50: 0x92430305  lbu         $v1, 0x305($s2)
    ctx->pc = 0x2d2d50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 773)));
    // 0x2d2d54: 0x92220305  lbu         $v0, 0x305($s1)
    ctx->pc = 0x2d2d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 773)));
    // 0x2d2d58: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2D2D58u;
    {
        const bool branch_taken_0x2d2d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2d58) {
            ctx->pc = 0x2D2E34u;
            goto label_2d2e34;
        }
    }
    ctx->pc = 0x2D2D60u;
    // 0x2d2d60: 0x92430306  lbu         $v1, 0x306($s2)
    ctx->pc = 0x2d2d60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 774)));
    // 0x2d2d64: 0x92220306  lbu         $v0, 0x306($s1)
    ctx->pc = 0x2d2d64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 774)));
    // 0x2d2d68: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2D2D68u;
    {
        const bool branch_taken_0x2d2d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2d68) {
            ctx->pc = 0x2D2E34u;
            goto label_2d2e34;
        }
    }
    ctx->pc = 0x2D2D70u;
    // 0x2d2d70: 0x264402cc  addiu       $a0, $s2, 0x2CC
    ctx->pc = 0x2d2d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 716));
    // 0x2d2d74: 0x262502cc  addiu       $a1, $s1, 0x2CC
    ctx->pc = 0x2d2d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 716));
    // 0x2d2d78: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2D78u;
    SET_GPR_U32(ctx, 31, 0x2D2D80u);
    ctx->pc = 0x2D2D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D78u;
    // 0x2d2d7c: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2D78u, 0x2D2D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D80u;
label_2d2d80:
    // 0x2d2d80: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2D2D80u;
    {
        const bool branch_taken_0x2d2d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2d80) {
            ctx->pc = 0x2D2E34u;
            goto label_2d2e34;
        }
    }
    ctx->pc = 0x2D2D88u;
label_2d2d88:
    // 0x2d2d88: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2D2D88u;
    SET_GPR_U32(ctx, 31, 0x2D2D90u);
    ctx->pc = 0x2D2D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D88u;
    // 0x2d2d8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2D2D88u, 0x2D2D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D90u;
label_2d2d90:
    // 0x2d2d90: 0xa24202fa  sb          $v0, 0x2FA($s2)
    ctx->pc = 0x2d2d90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 762), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d2d94: 0x264402f5  addiu       $a0, $s2, 0x2F5
    ctx->pc = 0x2d2d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 757));
    // 0x2d2d98: 0x262502f5  addiu       $a1, $s1, 0x2F5
    ctx->pc = 0x2d2d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 757));
    // 0x2d2d9c: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2D9Cu;
    SET_GPR_U32(ctx, 31, 0x2D2DA4u);
    ctx->pc = 0x2D2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D9Cu;
    // 0x2d2da0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2D9Cu, 0x2D2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2DA4u;
label_2d2da4:
    // 0x2d2da4: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D2DA4u;
    {
        const bool branch_taken_0x2d2da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2da4) {
            ctx->pc = 0x2D2DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2DA4u;
            // 0x2d2da8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2E44u;
            goto label_2d2e44;
        }
    }
    ctx->pc = 0x2D2DACu;
    // 0x2d2dac: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x2d2dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_2d2db0:
    // 0x2d2db0: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x2d2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2d2db4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D2DB4u;
    {
        const bool branch_taken_0x2d2db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2db4) {
            ctx->pc = 0x2D2E54u;
            goto label_2d2e54;
        }
    }
    ctx->pc = 0x2D2DBCu;
    // 0x2d2dbc: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x2d2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x2d2dc0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2d2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d2dc4: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D2DC4u;
    {
        const bool branch_taken_0x2d2dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2dc4) {
            ctx->pc = 0x2D2E54u;
            goto label_2d2e54;
        }
    }
    ctx->pc = 0x2D2DCCu;
    // 0x2d2dcc: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x2d2dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_2d2dd0:
    // 0x2d2dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d2dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2dd4: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2D2DD4u;
    {
        const bool branch_taken_0x2d2dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2dd4) {
            ctx->pc = 0x2D2E70u;
            goto label_2d2e70;
        }
    }
    ctx->pc = 0x2D2DDCu;
    // 0x2d2ddc: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x2d2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x2d2de0: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x2d2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x2d2de4: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2D2DE4u;
    {
        const bool branch_taken_0x2d2de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2de4) {
            ctx->pc = 0x2D2E64u;
            goto label_2d2e64;
        }
    }
    ctx->pc = 0x2D2DECu;
    // 0x2d2dec: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x2d2decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2d2df0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x2d2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2d2df4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2D2DF4u;
    {
        const bool branch_taken_0x2d2df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2df4) {
            ctx->pc = 0x2D2E64u;
            goto label_2d2e64;
        }
    }
    ctx->pc = 0x2D2DFCu;
    // 0x2d2dfc: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x2d2dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x2d2e00: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x2d2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2d2e04: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D2E04u;
    {
        const bool branch_taken_0x2d2e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e04) {
            ctx->pc = 0x2D2E64u;
            goto label_2d2e64;
        }
    }
    ctx->pc = 0x2D2E0Cu;
    // 0x2d2e0c: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x2d2e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x2d2e10: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2d2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d2e14: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D2E14u;
    {
        const bool branch_taken_0x2d2e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e14) {
            ctx->pc = 0x2D2E64u;
            goto label_2d2e64;
        }
    }
    ctx->pc = 0x2D2E1Cu;
    // 0x2d2e1c: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x2d2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x2d2e20: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x2d2e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2d2e24: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D2E24u;
    {
        const bool branch_taken_0x2d2e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e24) {
            ctx->pc = 0x2D2E70u;
            goto label_2d2e70;
        }
    }
    ctx->pc = 0x2D2E2Cu;
    // 0x2d2e2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D2E2Cu;
    {
        const bool branch_taken_0x2d2e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E2Cu;
        // 0x2d2e30: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e2c) {
            ctx->pc = 0x2D2E68u;
            goto label_2d2e68;
        }
    }
    ctx->pc = 0x2D2E34u;
label_2d2e34:
    // 0x2d2e34: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2E34u;
    SET_GPR_U32(ctx, 31, 0x2D2E3Cu);
    ctx->pc = 0x2D2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E34u;
    // 0x2d2e38: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2E34u, 0x2D2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E3Cu;
label_2d2e3c:
    // 0x2d2e3c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2D2E3Cu;
    {
        const bool branch_taken_0x2d2e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2e3c) {
            ctx->pc = 0x2D2D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2d88;
        }
    }
    ctx->pc = 0x2D2E44u;
label_2d2e44:
    // 0x2d2e44: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2E44u;
    SET_GPR_U32(ctx, 31, 0x2D2E4Cu);
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2E44u, 0x2D2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E4Cu;
label_2d2e4c:
    // 0x2d2e4c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2D2E4Cu;
    {
        const bool branch_taken_0x2d2e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E4Cu;
        // 0x2d2e50: 0x8e430044  lw          $v1, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e4c) {
            ctx->pc = 0x2D2DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2db0;
        }
    }
    ctx->pc = 0x2D2E54u;
label_2d2e54:
    // 0x2d2e54: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2E54u;
    SET_GPR_U32(ctx, 31, 0x2D2E5Cu);
    ctx->pc = 0x2D2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E54u;
    // 0x2d2e58: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2E54u, 0x2D2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E5Cu;
label_2d2e5c:
    // 0x2d2e5c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2D2E5Cu;
    {
        const bool branch_taken_0x2d2e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E5Cu;
        // 0x2d2e60: 0x8e430044  lw          $v1, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e5c) {
            ctx->pc = 0x2D2DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2dd0;
        }
    }
    ctx->pc = 0x2D2E64u;
label_2d2e64:
    // 0x2d2e64: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2d2e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_2d2e68:
    // 0x2d2e68: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2E68u;
    SET_GPR_U32(ctx, 31, 0x2D2E70u);
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2E68u, 0x2D2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E70u;
label_2d2e70:
    // 0x2d2e70: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x2d2e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x2d2e74: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2d2e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x2d2e78: 0x54620063  bnel        $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2D2E78u;
    {
        const bool branch_taken_0x2d2e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e78) {
            ctx->pc = 0x2D2E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2E78u;
            // 0x2d2e7c: 0x3c044000  lui         $a0, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3008u;
            goto label_2d3008;
        }
    }
    ctx->pc = 0x2D2E80u;
    // 0x2d2e80: 0x92430307  lbu         $v1, 0x307($s2)
    ctx->pc = 0x2d2e80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 775)));
label_2d2e84:
    // 0x2d2e84: 0x92220307  lbu         $v0, 0x307($s1)
    ctx->pc = 0x2d2e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 775)));
    // 0x2d2e88: 0x14620063  bne         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2D2E88u;
    {
        const bool branch_taken_0x2d2e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e88) {
            ctx->pc = 0x2D3018u;
            goto label_2d3018;
        }
    }
    ctx->pc = 0x2D2E90u;
    // 0x2d2e90: 0x92430308  lbu         $v1, 0x308($s2)
    ctx->pc = 0x2d2e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 776)));
    // 0x2d2e94: 0x92220308  lbu         $v0, 0x308($s1)
    ctx->pc = 0x2d2e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 776)));
    // 0x2d2e98: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D2E98u;
    {
        const bool branch_taken_0x2d2e98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2e98) {
            ctx->pc = 0x2D3018u;
            goto label_2d3018;
        }
    }
    ctx->pc = 0x2D2EA0u;
    // 0x2d2ea0: 0x92430309  lbu         $v1, 0x309($s2)
    ctx->pc = 0x2d2ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 777)));
    // 0x2d2ea4: 0x92220309  lbu         $v0, 0x309($s1)
    ctx->pc = 0x2d2ea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 777)));
    // 0x2d2ea8: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2D2EA8u;
    {
        const bool branch_taken_0x2d2ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2ea8) {
            ctx->pc = 0x2D3018u;
            goto label_2d3018;
        }
    }
    ctx->pc = 0x2D2EB0u;
    // 0x2d2eb0: 0x9243030a  lbu         $v1, 0x30A($s2)
    ctx->pc = 0x2d2eb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 778)));
    // 0x2d2eb4: 0x9222030a  lbu         $v0, 0x30A($s1)
    ctx->pc = 0x2d2eb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 778)));
    // 0x2d2eb8: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2D2EB8u;
    {
        const bool branch_taken_0x2d2eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2eb8) {
            ctx->pc = 0x2D3018u;
            goto label_2d3018;
        }
    }
    ctx->pc = 0x2D2EC0u;
    // 0x2d2ec0: 0x9643030c  lhu         $v1, 0x30C($s2)
    ctx->pc = 0x2d2ec0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 780)));
    // 0x2d2ec4: 0x9622030c  lhu         $v0, 0x30C($s1)
    ctx->pc = 0x2d2ec4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 780)));
    // 0x2d2ec8: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2D2EC8u;
    {
        const bool branch_taken_0x2d2ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2ec8) {
            ctx->pc = 0x2D3018u;
            goto label_2d3018;
        }
    }
    ctx->pc = 0x2D2ED0u;
    // 0x2d2ed0: 0x86430314  lh          $v1, 0x314($s2)
    ctx->pc = 0x2d2ed0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 788)));
label_2d2ed4:
    // 0x2d2ed4: 0x86220314  lh          $v0, 0x314($s1)
    ctx->pc = 0x2d2ed4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 788)));
    // 0x2d2ed8: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2D2ED8u;
    {
        const bool branch_taken_0x2d2ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2ed8) {
            ctx->pc = 0x2D3028u;
            goto label_2d3028;
        }
    }
    ctx->pc = 0x2D2EE0u;
    // 0x2d2ee0: 0x86430316  lh          $v1, 0x316($s2)
    ctx->pc = 0x2d2ee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 790)));
    // 0x2d2ee4: 0x86220316  lh          $v0, 0x316($s1)
    ctx->pc = 0x2d2ee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 790)));
    // 0x2d2ee8: 0x1462004f  bne         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2D2EE8u;
    {
        const bool branch_taken_0x2d2ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2ee8) {
            ctx->pc = 0x2D3028u;
            goto label_2d3028;
        }
    }
    ctx->pc = 0x2D2EF0u;
    // 0x2d2ef0: 0x92430318  lbu         $v1, 0x318($s2)
    ctx->pc = 0x2d2ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
label_2d2ef4:
    // 0x2d2ef4: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x2d2ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x2d2ef8: 0x5462004f  bnel        $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2D2EF8u;
    {
        const bool branch_taken_0x2d2ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2ef8) {
            ctx->pc = 0x2D2EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2EF8u;
            // 0x2d2efc: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3038u;
            goto label_2d3038;
        }
    }
    ctx->pc = 0x2D2F00u;
    // 0x2d2f00: 0x92430319  lbu         $v1, 0x319($s2)
    ctx->pc = 0x2d2f00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 793)));
label_2d2f04:
    // 0x2d2f04: 0x92220319  lbu         $v0, 0x319($s1)
    ctx->pc = 0x2d2f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 793)));
    // 0x2d2f08: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2F08u;
    {
        const bool branch_taken_0x2d2f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d2f08) {
            ctx->pc = 0x2D2F18u;
            goto label_2d2f18;
        }
    }
    ctx->pc = 0x2D2F10u;
    // 0x2d2f10: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2F10u;
    SET_GPR_U32(ctx, 31, 0x2D2F18u);
    ctx->pc = 0x2D2F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2F10u;
    // 0x2d2f14: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2F10u, 0x2D2F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F18u;
label_2d2f18:
    // 0x2d2f18: 0x26440340  addiu       $a0, $s2, 0x340
    ctx->pc = 0x2d2f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 832));
    // 0x2d2f1c: 0x26250340  addiu       $a1, $s1, 0x340
    ctx->pc = 0x2d2f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 832));
    // 0x2d2f20: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2F20u;
    SET_GPR_U32(ctx, 31, 0x2D2F28u);
    ctx->pc = 0x2D2F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2F20u;
    // 0x2d2f24: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2F20u, 0x2D2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F28u;
label_2d2f28:
    // 0x2d2f28: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x2D2F28u;
    {
        const bool branch_taken_0x2d2f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f28) {
            ctx->pc = 0x2D2F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2F28u;
            // 0x2d2f2c: 0x3c040400  lui         $a0, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3048u;
            goto label_2d3048;
        }
    }
    ctx->pc = 0x2D2F30u;
    // 0x2d2f30: 0x9243031a  lbu         $v1, 0x31A($s2)
    ctx->pc = 0x2d2f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 794)));
label_2d2f34:
    // 0x2d2f34: 0x9222031a  lbu         $v0, 0x31A($s1)
    ctx->pc = 0x2d2f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 794)));
    // 0x2d2f38: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2D2F38u;
    {
        const bool branch_taken_0x2d2f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2f38) {
            ctx->pc = 0x2D3058u;
            goto label_2d3058;
        }
    }
    ctx->pc = 0x2D2F40u;
    // 0x2d2f40: 0x9243031b  lbu         $v1, 0x31B($s2)
    ctx->pc = 0x2d2f40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 795)));
    // 0x2d2f44: 0x9222031b  lbu         $v0, 0x31B($s1)
    ctx->pc = 0x2d2f44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 795)));
    // 0x2d2f48: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D2F48u;
    {
        const bool branch_taken_0x2d2f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2f48) {
            ctx->pc = 0x2D3058u;
            goto label_2d3058;
        }
    }
    ctx->pc = 0x2D2F50u;
    // 0x2d2f50: 0x92430324  lbu         $v1, 0x324($s2)
    ctx->pc = 0x2d2f50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 804)));
label_2d2f54:
    // 0x2d2f54: 0x92220324  lbu         $v0, 0x324($s1)
    ctx->pc = 0x2d2f54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x2d2f58: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D2F58u;
    {
        const bool branch_taken_0x2d2f58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2f58) {
            ctx->pc = 0x2D3068u;
            goto label_2d3068;
        }
    }
    ctx->pc = 0x2D2F60u;
    // 0x2d2f60: 0x92430325  lbu         $v1, 0x325($s2)
    ctx->pc = 0x2d2f60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 805)));
    // 0x2d2f64: 0x92220325  lbu         $v0, 0x325($s1)
    ctx->pc = 0x2d2f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 805)));
    // 0x2d2f68: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2D2F68u;
    {
        const bool branch_taken_0x2d2f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2f68) {
            ctx->pc = 0x2D3068u;
            goto label_2d3068;
        }
    }
    ctx->pc = 0x2D2F70u;
    // 0x2d2f70: 0x26440304  addiu       $a0, $s2, 0x304
    ctx->pc = 0x2d2f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 772));
label_2d2f74:
    // 0x2d2f74: 0x26250304  addiu       $a1, $s1, 0x304
    ctx->pc = 0x2d2f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 772));
    // 0x2d2f78: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2F78u;
    SET_GPR_U32(ctx, 31, 0x2D2F80u);
    ctx->pc = 0x2D2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2F78u;
    // 0x2d2f7c: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2F78u, 0x2D2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F80u;
label_2d2f80:
    // 0x2d2f80: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D2F80u;
    {
        const bool branch_taken_0x2d2f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f80) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2F88u;
    // 0x2d2f88: 0xc0b4e04  jal         func_2D3810
    ctx->pc = 0x2D2F88u;
    SET_GPR_U32(ctx, 31, 0x2D2F90u);
    ctx->pc = 0x2D3810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3810u, 0x2D2F88u, 0x2D2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F90u;
label_2d2f90:
    // 0x2d2f90: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x2d2f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2d2f94: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2D2F94u;
    {
        const bool branch_taken_0x2d2f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f94) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2F9Cu;
    // 0x2d2f9c: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x2d2f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2d2fa0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D2FA0u;
    {
        const bool branch_taken_0x2d2fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2fa0) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2FA8u;
    // 0x2d2fa8: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x2d2fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x2d2fac: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D2FACu;
    {
        const bool branch_taken_0x2d2fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2fac) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2FB4u;
    // 0x2d2fb4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x2d2fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x2d2fb8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2FB8u;
    {
        const bool branch_taken_0x2d2fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2fb8) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2FC0u;
    // 0x2d2fc0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2FC0u;
    {
        const bool branch_taken_0x2d2fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2fc0) {
            ctx->pc = 0x2D2FD0u;
            goto label_2d2fd0;
        }
    }
    ctx->pc = 0x2D2FC8u;
    // 0x2d2fc8: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2FC8u;
    SET_GPR_U32(ctx, 31, 0x2D2FD0u);
    ctx->pc = 0x2D2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2FC8u;
    // 0x2d2fcc: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2FC8u, 0x2D2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FD0u;
label_2d2fd0:
    // 0x2d2fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d2fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2fd4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d2fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2fd8: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2D2FD8u;
    SET_GPR_U32(ctx, 31, 0x2D2FE0u);
    ctx->pc = 0x2D2FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2FD8u;
    // 0x2d2fdc: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2D2FD8u, 0x2D2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FE0u;
label_2d2fe0:
    // 0x2d2fe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2FE0u;
    {
        const bool branch_taken_0x2d2fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2fe0) {
            ctx->pc = 0x2D2FF0u;
            goto label_2d2ff0;
        }
    }
    ctx->pc = 0x2D2FE8u;
    // 0x2d2fe8: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D2FE8u;
    SET_GPR_U32(ctx, 31, 0x2D2FF0u);
    ctx->pc = 0x2D2FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2FE8u;
    // 0x2d2fec: 0x3c040020  lui         $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D2FE8u, 0x2D2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FF0u;
label_2d2ff0:
    // 0x2d2ff0: 0xc0b4e04  jal         func_2D3810
    ctx->pc = 0x2D2FF0u;
    SET_GPR_U32(ctx, 31, 0x2D2FF8u);
    ctx->pc = 0x2D3810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3810u, 0x2D2FF0u, 0x2D2FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2FF8u;
label_2d2ff8:
    // 0x2d2ff8: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2D2FF8u;
    {
        const bool branch_taken_0x2d2ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ff8) {
            ctx->pc = 0x2D2FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2FF8u;
            // 0x2d2ffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3078u;
            goto label_2d3078;
        }
    }
    ctx->pc = 0x2D3000u;
    // 0x2d3000: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2D3000u;
    {
        const bool branch_taken_0x2d3000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3000u;
        // 0x2d3004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3000) {
            ctx->pc = 0x2D3078u;
            goto label_2d3078;
        }
    }
    ctx->pc = 0x2D3008u;
label_2d3008:
    // 0x2d3008: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3008u;
    SET_GPR_U32(ctx, 31, 0x2D3010u);
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3008u, 0x2D3010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3010u;
label_2d3010:
    // 0x2d3010: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x2D3010u;
    {
        const bool branch_taken_0x2d3010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3010u;
        // 0x2d3014: 0x92430307  lbu         $v1, 0x307($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 775)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3010) {
            ctx->pc = 0x2D2E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2e84;
        }
    }
    ctx->pc = 0x2D3018u;
label_2d3018:
    // 0x2d3018: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3018u;
    SET_GPR_U32(ctx, 31, 0x2D3020u);
    ctx->pc = 0x2D301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3018u;
    // 0x2d301c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3018u, 0x2D3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3020u;
label_2d3020:
    // 0x2d3020: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x2D3020u;
    {
        const bool branch_taken_0x2d3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3020u;
        // 0x2d3024: 0x86430314  lh          $v1, 0x314($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3020) {
            ctx->pc = 0x2D2ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2ed4;
        }
    }
    ctx->pc = 0x2D3028u;
label_2d3028:
    // 0x2d3028: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3028u;
    SET_GPR_U32(ctx, 31, 0x2D3030u);
    ctx->pc = 0x2D302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3028u;
    // 0x2d302c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3028u, 0x2D3030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3030u;
label_2d3030:
    // 0x2d3030: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2D3030u;
    {
        const bool branch_taken_0x2d3030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3030u;
        // 0x2d3034: 0x92430318  lbu         $v1, 0x318($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3030) {
            ctx->pc = 0x2D2EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2ef4;
        }
    }
    ctx->pc = 0x2D3038u;
label_2d3038:
    // 0x2d3038: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3038u;
    SET_GPR_U32(ctx, 31, 0x2D3040u);
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3038u, 0x2D3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3040u;
label_2d3040:
    // 0x2d3040: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2D3040u;
    {
        const bool branch_taken_0x2d3040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3040u;
        // 0x2d3044: 0x92430319  lbu         $v1, 0x319($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 793)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3040) {
            ctx->pc = 0x2D2F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2f04;
        }
    }
    ctx->pc = 0x2D3048u;
label_2d3048:
    // 0x2d3048: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3048u;
    SET_GPR_U32(ctx, 31, 0x2D3050u);
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3048u, 0x2D3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3050u;
label_2d3050:
    // 0x2d3050: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2D3050u;
    {
        const bool branch_taken_0x2d3050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3050u;
        // 0x2d3054: 0x9243031a  lbu         $v1, 0x31A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 794)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3050) {
            ctx->pc = 0x2D2F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2f34;
        }
    }
    ctx->pc = 0x2D3058u;
label_2d3058:
    // 0x2d3058: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3058u;
    SET_GPR_U32(ctx, 31, 0x2D3060u);
    ctx->pc = 0x2D305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3058u;
    // 0x2d305c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3058u, 0x2D3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3060u;
label_2d3060:
    // 0x2d3060: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2D3060u;
    {
        const bool branch_taken_0x2d3060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3060u;
        // 0x2d3064: 0x92430324  lbu         $v1, 0x324($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3060) {
            ctx->pc = 0x2D2F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2f54;
        }
    }
    ctx->pc = 0x2D3068u;
label_2d3068:
    // 0x2d3068: 0xc0b4e08  jal         func_2D3820
    ctx->pc = 0x2D3068u;
    SET_GPR_U32(ctx, 31, 0x2D3070u);
    ctx->pc = 0x2D306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3068u;
    // 0x2d306c: 0x3c040200  lui         $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3820u, 0x2D3068u, 0x2D3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3070u;
label_2d3070:
    // 0x2d3070: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x2D3070u;
    {
        const bool branch_taken_0x2d3070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3070u;
        // 0x2d3074: 0x26440304  addiu       $a0, $s2, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3070) {
            ctx->pc = 0x2D2F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2f74;
        }
    }
    ctx->pc = 0x2D3078u;
label_2d3078:
    // 0x2d3078: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2d3078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d307c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d307cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d3080: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d3080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d3084: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d3084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d3088: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d3088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d308c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d308cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d3090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d3090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d3094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d3094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3098: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3098u;
        // 0x2d309c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D30A0u;
label_2d30a0:
    // 0x2d30a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30a4: 0x90425321  lbu         $v0, 0x5321($v0)
    ctx->pc = 0x2d30a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5321u));
    // 0x2d30a8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2D30A8u;
    {
        const bool branch_taken_0x2d30a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30a8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D30B0u;
    // 0x2d30b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30b4: 0x90425322  lbu         $v0, 0x5322($v0)
    ctx->pc = 0x2d30b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5322u));
    // 0x2d30b8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D30B8u;
    {
        const bool branch_taken_0x2d30b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30b8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D30C0u;
    // 0x2d30c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30c4: 0x90425323  lbu         $v0, 0x5323($v0)
    ctx->pc = 0x2d30c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5323u));
    // 0x2d30c8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D30C8u;
    {
        const bool branch_taken_0x2d30c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30c8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D30D0u;
    // 0x2d30d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30d4: 0x90425325  lbu         $v0, 0x5325($v0)
    ctx->pc = 0x2d30d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5325u));
    // 0x2d30d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D30D8u;
    {
        const bool branch_taken_0x2d30d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30d8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D30E0u;
    // 0x2d30e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30e4: 0x90425326  lbu         $v0, 0x5326($v0)
    ctx->pc = 0x2d30e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5326u));
    // 0x2d30e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D30E8u;
    {
        const bool branch_taken_0x2d30e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30e8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D30F0u;
    // 0x2d30f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d30f4: 0x90425327  lbu         $v0, 0x5327($v0)
    ctx->pc = 0x2d30f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5327u));
    // 0x2d30f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D30F8u;
    {
        const bool branch_taken_0x2d30f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d30f8) {
            ctx->pc = 0x2D310Cu;
            goto label_2d310c;
        }
    }
    ctx->pc = 0x2D3100u;
    // 0x2d3100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3104:
    // 0x2d3104: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3104u;
    {
        const bool branch_taken_0x2d3104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3104) {
            ctx->pc = 0x2D3114u;
            goto label_2d3114;
        }
    }
    ctx->pc = 0x2D310Cu;
label_2d310c:
    // 0x2d310c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2D310Cu;
    {
        const bool branch_taken_0x2d310c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D310Cu;
        // 0x2d3110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d310c) {
            ctx->pc = 0x2D3104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3104;
        }
    }
    ctx->pc = 0x2D3114u;
label_2d3114:
    // 0x2d3114: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D311Cu;
    // 0x2d311c: 0x0  nop
    ctx->pc = 0x2d311cu;
    // NOP
    // 0x2d3120: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d3120u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3124: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x2d3124u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3128: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x2d3128u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d312c: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x2d312cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3130: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x2d3130u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3134: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x2d3134u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3138: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x2d3138u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d313c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D313Cu;
        // 0x2d3140: 0xa0800007  sb          $zero, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D313Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3144u;
    // 0x2d3144: 0x0  nop
    ctx->pc = 0x2d3144u;
    // NOP
    // 0x2d3148: 0x0  nop
    ctx->pc = 0x2d3148u;
    // NOP
    // 0x2d314c: 0x0  nop
    ctx->pc = 0x2d314cu;
    // NOP
    // 0x2d3150: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x2d3150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2d3154: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x2d3154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2d3158: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D3158u;
    {
        const bool branch_taken_0x2d3158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3158) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D3160u;
    // 0x2d3160: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2d3160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2d3164: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x2d3164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2d3168: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D3168u;
    {
        const bool branch_taken_0x2d3168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3168) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D3170u;
    // 0x2d3170: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x2d3170u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2d3174: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x2d3174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2d3178: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D3178u;
    {
        const bool branch_taken_0x2d3178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3178) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D3180u;
    // 0x2d3180: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x2d3180u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2d3184: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x2d3184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2d3188: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D3188u;
    {
        const bool branch_taken_0x2d3188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3188) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D3190u;
    // 0x2d3190: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x2d3190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2d3194: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x2d3194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2d3198: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D3198u;
    {
        const bool branch_taken_0x2d3198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3198) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D31A0u;
    // 0x2d31a0: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x2d31a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2d31a4: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x2d31a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2d31a8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D31A8u;
    {
        const bool branch_taken_0x2d31a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d31a8) {
            ctx->pc = 0x2D31B8u;
            goto label_2d31b8;
        }
    }
    ctx->pc = 0x2D31B0u;
    // 0x2d31b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D31B0u;
    {
        const bool branch_taken_0x2d31b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D31B0u;
        // 0x2d31b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d31b0) {
            ctx->pc = 0x2D31BCu;
            goto label_2d31bc;
        }
    }
    ctx->pc = 0x2D31B8u;
label_2d31b8:
    // 0x2d31b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d31b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d31bc:
    // 0x2d31bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D31BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D31BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D31C4u;
    // 0x2d31c4: 0x0  nop
    ctx->pc = 0x2d31c4u;
    // NOP
    // 0x2d31c8: 0x0  nop
    ctx->pc = 0x2d31c8u;
    // NOP
    // 0x2d31cc: 0x0  nop
    ctx->pc = 0x2d31ccu;
    // NOP
    ctx->pc = 0x2d31d0u;
}
