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

// Function: sub_00230C90
// Address: 0x230c90 - 0x230f30
void sub_00230C90_0x230c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230C90_0x230c90");
#endif

    switch (ctx->pc) {
        case 0x230cb0u: goto label_230cb0;
        case 0x230cb8u: goto label_230cb8;
        case 0x230cccu: goto label_230ccc;
        case 0x230cd4u: goto label_230cd4;
        case 0x230d08u: goto label_230d08;
        case 0x230d50u: goto label_230d50;
        case 0x230d58u: goto label_230d58;
        case 0x230d6cu: goto label_230d6c;
        case 0x230d74u: goto label_230d74;
        case 0x230da8u: goto label_230da8;
        case 0x230df0u: goto label_230df0;
        case 0x230df8u: goto label_230df8;
        case 0x230e24u: goto label_230e24;
        case 0x230e78u: goto label_230e78;
        case 0x230e80u: goto label_230e80;
        case 0x230e94u: goto label_230e94;
        case 0x230ec8u: goto label_230ec8;
        case 0x230f00u: goto label_230f00;
        case 0x230f1cu: goto label_230f1c;
        default: break;
    }

    ctx->pc = 0x230c90u;

    // 0x230c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230c94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x230c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x230c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230c9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230ca0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x230ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ca8: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230CA8u;
    SET_GPR_U32(ctx, 31, 0x230CB0u);
    ctx->pc = 0x230CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230CA8u;
    // 0x230cac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230CA8u, 0x230CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CB0u;
label_230cb0:
    // 0x230cb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x230CB0u;
    SET_GPR_U32(ctx, 31, 0x230CB8u);
    ctx->pc = 0x230CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230CB0u;
    // 0x230cb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230CB0u, 0x230CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CB8u;
label_230cb8:
    // 0x230cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230cbc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230CBCu;
    {
        const bool branch_taken_0x230cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230cbc) {
            ctx->pc = 0x230CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CBCu;
            // 0x230cc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230CCCu;
            goto label_230ccc;
        }
    }
    ctx->pc = 0x230CC4u;
    // 0x230cc4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x230CC4u;
    {
        const bool branch_taken_0x230cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CC4u;
        // 0x230cc8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230cc4) {
            ctx->pc = 0x230D0Cu;
            goto label_230d0c;
        }
    }
    ctx->pc = 0x230CCCu;
label_230ccc:
    // 0x230ccc: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230CCCu;
    SET_GPR_U32(ctx, 31, 0x230CD4u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230CCCu, 0x230CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CD4u;
label_230cd4:
    // 0x230cd4: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x230CD4u;
    {
        const bool branch_taken_0x230cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230cd4) {
            ctx->pc = 0x230CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CD4u;
            // 0x230cd8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D0Cu;
            goto label_230d0c;
        }
    }
    ctx->pc = 0x230CDCu;
    // 0x230cdc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x230CDCu;
    {
        const bool branch_taken_0x230cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230cdc) {
            ctx->pc = 0x230CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CDCu;
            // 0x230ce0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D0Cu;
            goto label_230d0c;
        }
    }
    ctx->pc = 0x230CE4u;
    // 0x230ce4: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x230ce4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x230ce8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x230ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230cec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x230cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230cf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x230cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230cf4: 0x286200c2  slti        $v0, $v1, 0xC2
    ctx->pc = 0x230cf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x230cf8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x230CF8u;
    {
        const bool branch_taken_0x230cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230cf8) {
            ctx->pc = 0x230CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CF8u;
            // 0x230cfc: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D08u;
            goto label_230d08;
        }
    }
    ctx->pc = 0x230D00u;
    // 0x230d00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x230D00u;
    {
        const bool branch_taken_0x230d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D00u;
        // 0x230d04: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d00) {
            ctx->pc = 0x230D0Cu;
            goto label_230d0c;
        }
    }
    ctx->pc = 0x230D08u;
label_230d08:
    // 0x230d08: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x230d08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_230d0c:
    // 0x230d0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x230d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230d10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x230D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D1Cu;
        // 0x230d20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230D24u;
    // 0x230d24: 0x0  nop
    ctx->pc = 0x230d24u;
    // NOP
    // 0x230d28: 0x0  nop
    ctx->pc = 0x230d28u;
    // NOP
    // 0x230d2c: 0x0  nop
    ctx->pc = 0x230d2cu;
    // NOP
    // 0x230d30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230d34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x230d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x230d38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230d40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x230d40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d48: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230D48u;
    SET_GPR_U32(ctx, 31, 0x230D50u);
    ctx->pc = 0x230D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D48u;
    // 0x230d4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230D48u, 0x230D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D50u;
label_230d50:
    // 0x230d50: 0xc08a010  jal         func_228040
    ctx->pc = 0x230D50u;
    SET_GPR_U32(ctx, 31, 0x230D58u);
    ctx->pc = 0x230D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D50u;
    // 0x230d54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230D50u, 0x230D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D58u;
label_230d58:
    // 0x230d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230d5c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230D5Cu;
    {
        const bool branch_taken_0x230d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230d5c) {
            ctx->pc = 0x230D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D5Cu;
            // 0x230d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D6Cu;
            goto label_230d6c;
        }
    }
    ctx->pc = 0x230D64u;
    // 0x230d64: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x230D64u;
    {
        const bool branch_taken_0x230d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D64u;
        // 0x230d68: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d64) {
            ctx->pc = 0x230DACu;
            goto label_230dac;
        }
    }
    ctx->pc = 0x230D6Cu;
label_230d6c:
    // 0x230d6c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230D6Cu;
    SET_GPR_U32(ctx, 31, 0x230D74u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230D6Cu, 0x230D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D74u;
label_230d74:
    // 0x230d74: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x230D74u;
    {
        const bool branch_taken_0x230d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d74) {
            ctx->pc = 0x230D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D74u;
            // 0x230d78: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DACu;
            goto label_230dac;
        }
    }
    ctx->pc = 0x230D7Cu;
    // 0x230d7c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x230D7Cu;
    {
        const bool branch_taken_0x230d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d7c) {
            ctx->pc = 0x230D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D7Cu;
            // 0x230d80: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DACu;
            goto label_230dac;
        }
    }
    ctx->pc = 0x230D84u;
    // 0x230d84: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x230d84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x230d88: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x230d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230d8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x230d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230d90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x230d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230d94: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x230d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x230d98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x230D98u;
    {
        const bool branch_taken_0x230d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230d98) {
            ctx->pc = 0x230D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D98u;
            // 0x230d9c: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DA8u;
            goto label_230da8;
        }
    }
    ctx->pc = 0x230DA0u;
    // 0x230da0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x230DA0u;
    {
        const bool branch_taken_0x230da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DA0u;
        // 0x230da4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230da0) {
            ctx->pc = 0x230DACu;
            goto label_230dac;
        }
    }
    ctx->pc = 0x230DA8u;
label_230da8:
    // 0x230da8: 0x904200c4  lbu         $v0, 0xC4($v0)
    ctx->pc = 0x230da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_230dac:
    // 0x230dac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x230dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230db0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230db0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230db4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230db8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x230DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DBCu;
        // 0x230dc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230DC4u;
    // 0x230dc4: 0x0  nop
    ctx->pc = 0x230dc4u;
    // NOP
    // 0x230dc8: 0x0  nop
    ctx->pc = 0x230dc8u;
    // NOP
    // 0x230dcc: 0x0  nop
    ctx->pc = 0x230dccu;
    // NOP
    // 0x230dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230dd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x230dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x230dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230ddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230de0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x230de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230de4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x230de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230de8: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230DE8u;
    SET_GPR_U32(ctx, 31, 0x230DF0u);
    ctx->pc = 0x230DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230DE8u;
    // 0x230dec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230DE8u, 0x230DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230DF0u;
label_230df0:
    // 0x230df0: 0xc08a010  jal         func_228040
    ctx->pc = 0x230DF0u;
    SET_GPR_U32(ctx, 31, 0x230DF8u);
    ctx->pc = 0x230DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230DF0u;
    // 0x230df4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230DF0u, 0x230DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230DF8u;
label_230df8:
    // 0x230df8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230dfc: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x230DFCu;
    {
        const bool branch_taken_0x230dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230dfc) {
            ctx->pc = 0x230E2Cu;
            goto label_230e2c;
        }
    }
    ctx->pc = 0x230E04u;
    // 0x230e04: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x230E04u;
    {
        const bool branch_taken_0x230e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e04) {
            ctx->pc = 0x230E2Cu;
            goto label_230e2c;
        }
    }
    ctx->pc = 0x230E0Cu;
    // 0x230e0c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x230e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x230e10: 0x28830060  slti        $v1, $a0, 0x60
    ctx->pc = 0x230e10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x230e14: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230E14u;
    {
        const bool branch_taken_0x230e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x230e14) {
            ctx->pc = 0x230E24u;
            goto label_230e24;
        }
    }
    ctx->pc = 0x230E1Cu;
    // 0x230e1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x230E1Cu;
    {
        const bool branch_taken_0x230e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E1Cu;
        // 0x230e20: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e1c) {
            ctx->pc = 0x230E30u;
            goto label_230e30;
        }
    }
    ctx->pc = 0x230E24u;
label_230e24:
    // 0x230e24: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x230e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x230e28: 0xa07100c4  sb          $s1, 0xC4($v1)
    ctx->pc = 0x230e28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 17));
label_230e2c:
    // 0x230e2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x230e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_230e30:
    // 0x230e30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230e30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230e34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230e38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x230E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E3Cu;
        // 0x230e40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230E44u;
    // 0x230e44: 0x0  nop
    ctx->pc = 0x230e44u;
    // NOP
    // 0x230e48: 0x0  nop
    ctx->pc = 0x230e48u;
    // NOP
    // 0x230e4c: 0x0  nop
    ctx->pc = 0x230e4cu;
    // NOP
    // 0x230e50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x230e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x230e54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x230e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x230e58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x230e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x230e5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230e60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x230e60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230e68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x230e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x230e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e70: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230E70u;
    SET_GPR_U32(ctx, 31, 0x230E78u);
    ctx->pc = 0x230E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E70u;
    // 0x230e74: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230E70u, 0x230E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E78u;
label_230e78:
    // 0x230e78: 0xc08a010  jal         func_228040
    ctx->pc = 0x230E78u;
    SET_GPR_U32(ctx, 31, 0x230E80u);
    ctx->pc = 0x230E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E78u;
    // 0x230e7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230E78u, 0x230E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E80u;
label_230e80:
    // 0x230e80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230e84: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x230E84u;
    {
        const bool branch_taken_0x230e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230e84) {
            ctx->pc = 0x230ED0u;
            goto label_230ed0;
        }
    }
    ctx->pc = 0x230E8Cu;
    // 0x230e8c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230E8Cu;
    SET_GPR_U32(ctx, 31, 0x230E94u);
    ctx->pc = 0x230E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E8Cu;
    // 0x230e90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230E8Cu, 0x230E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E94u;
label_230e94:
    // 0x230e94: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x230E94u;
    {
        const bool branch_taken_0x230e94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e94) {
            ctx->pc = 0x230ED0u;
            goto label_230ed0;
        }
    }
    ctx->pc = 0x230E9Cu;
    // 0x230e9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x230E9Cu;
    {
        const bool branch_taken_0x230e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e9c) {
            ctx->pc = 0x230ED0u;
            goto label_230ed0;
        }
    }
    ctx->pc = 0x230EA4u;
    // 0x230ea4: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x230ea4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x230ea8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x230ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x230eac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x230eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x230eb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x230eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230eb4: 0x28830060  slti        $v1, $a0, 0x60
    ctx->pc = 0x230eb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x230eb8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230EB8u;
    {
        const bool branch_taken_0x230eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x230eb8) {
            ctx->pc = 0x230EC8u;
            goto label_230ec8;
        }
    }
    ctx->pc = 0x230EC0u;
    // 0x230ec0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x230EC0u;
    {
        const bool branch_taken_0x230ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC0u;
        // 0x230ec4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ec0) {
            ctx->pc = 0x230ED4u;
            goto label_230ed4;
        }
    }
    ctx->pc = 0x230EC8u;
label_230ec8:
    // 0x230ec8: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x230ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x230ecc: 0xa07100c4  sb          $s1, 0xC4($v1)
    ctx->pc = 0x230eccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 17));
label_230ed0:
    // 0x230ed0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x230ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_230ed4:
    // 0x230ed4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230ed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230ee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x230EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EE4u;
        // 0x230ee8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230EECu;
    // 0x230eec: 0x0  nop
    ctx->pc = 0x230eecu;
    // NOP
    // 0x230ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x230ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230ef8: 0xc08a010  jal         func_228040
    ctx->pc = 0x230EF8u;
    SET_GPR_U32(ctx, 31, 0x230F00u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230EF8u, 0x230F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F00u;
label_230f00:
    // 0x230f00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230f04: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x230F04u;
    {
        const bool branch_taken_0x230f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230f04) {
            ctx->pc = 0x230F1Cu;
            goto label_230f1c;
        }
    }
    ctx->pc = 0x230F0Cu;
    // 0x230f0c: 0x8f8483b8  lw          $a0, -0x7C48($gp)
    ctx->pc = 0x230f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935480)));
    // 0x230f10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230f14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x230F14u;
    SET_GPR_U32(ctx, 31, 0x230F1Cu);
    ctx->pc = 0x230F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230F14u;
    // 0x230f18: 0x24060a92  addiu       $a2, $zero, 0xA92 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2706));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x230F14u, 0x230F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F1Cu;
label_230f1c:
    // 0x230f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230f20: 0x3e00008  jr          $ra
    ctx->pc = 0x230F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F20u;
        // 0x230f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230F28u;
    // 0x230f28: 0x0  nop
    ctx->pc = 0x230f28u;
    // NOP
    // 0x230f2c: 0x0  nop
    ctx->pc = 0x230f2cu;
    // NOP
    ctx->pc = 0x230f30u;
}
