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

// Function: sub_00271C40
// Address: 0x271c40 - 0x271e50
void sub_00271C40_0x271c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271C40_0x271c40");
#endif

    switch (ctx->pc) {
        case 0x271c60u: goto label_271c60;
        case 0x271c88u: goto label_271c88;
        case 0x271c98u: goto label_271c98;
        case 0x271cb0u: goto label_271cb0;
        case 0x271cd0u: goto label_271cd0;
        case 0x271cd8u: goto label_271cd8;
        case 0x271cf4u: goto label_271cf4;
        case 0x271cfcu: goto label_271cfc;
        case 0x271d04u: goto label_271d04;
        case 0x271d0cu: goto label_271d0c;
        case 0x271d40u: goto label_271d40;
        case 0x271d74u: goto label_271d74;
        case 0x271d80u: goto label_271d80;
        case 0x271d8cu: goto label_271d8c;
        case 0x271db8u: goto label_271db8;
        default: break;
    }

    ctx->pc = 0x271c40u;

    // 0x271c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x271c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x271c44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x271c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x271c48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x271c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x271c4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x271c4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x271c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x271c54: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x271c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x271c58: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x271C58u;
    SET_GPR_U32(ctx, 31, 0x271C60u);
    ctx->pc = 0x271C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C58u;
    // 0x271c5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x271C58u, 0x271C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271C60u;
label_271c60:
    // 0x271c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x271c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c64: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x271C64u;
    {
        const bool branch_taken_0x271c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x271c64) {
            ctx->pc = 0x271CFCu;
            goto label_271cfc;
        }
    }
    ctx->pc = 0x271C6Cu;
    // 0x271c6c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x271c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x271c70: 0x8c420580  lw          $v0, 0x580($v0)
    ctx->pc = 0x271c70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x580580u));
    // 0x271c74: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x271C74u;
    {
        const bool branch_taken_0x271c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271c74) {
            ctx->pc = 0x271CFCu;
            goto label_271cfc;
        }
    }
    ctx->pc = 0x271C7Cu;
    // 0x271c7c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x271c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x271c80: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x271c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x271c84: 0x24630580  addiu       $v1, $v1, 0x580
    ctx->pc = 0x271c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1408));
label_271c88:
    // 0x271c88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271c8c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x271C8Cu;
    {
        const bool branch_taken_0x271c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x271c8c) {
            ctx->pc = 0x271C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271C8Cu;
            // 0x271c90: 0x8c62fffc  lw          $v0, -0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271D0Cu;
            goto label_271d0c;
        }
    }
    ctx->pc = 0x271C94u;
    // 0x271c94: 0x0  nop
    ctx->pc = 0x271c94u;
    // NOP
label_271c98:
    // 0x271c98: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x271c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x271c9c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x271c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x271ca0: 0x0  nop
    ctx->pc = 0x271ca0u;
    // NOP
    // 0x271ca4: 0x1e20fff8  bgtz        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x271CA4u;
    {
        const bool branch_taken_0x271ca4 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x271ca4) {
            ctx->pc = 0x271C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271c88;
        }
    }
    ctx->pc = 0x271CACu;
    // 0x271cac: 0x0  nop
    ctx->pc = 0x271cacu;
    // NOP
label_271cb0:
    // 0x271cb0: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x271CB0u;
    {
        const bool branch_taken_0x271cb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x271cb0) {
            ctx->pc = 0x271CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271CB0u;
            // 0x271cb4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271CD0u;
            goto label_271cd0;
        }
    }
    ctx->pc = 0x271CB8u;
    // 0x271cb8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x271cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x271cbc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x271cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x271cc0: 0x24420574  addiu       $v0, $v0, 0x574
    ctx->pc = 0x271cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1396));
    // 0x271cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x271cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x271cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x271CC8u;
    {
        const bool branch_taken_0x271cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CC8u;
        // 0x271ccc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271cc8) {
            ctx->pc = 0x271CDCu;
            goto label_271cdc;
        }
    }
    ctx->pc = 0x271CD0u;
label_271cd0:
    // 0x271cd0: 0xc0ae76c  jal         func_2B9DB0
    ctx->pc = 0x271CD0u;
    SET_GPR_U32(ctx, 31, 0x271CD8u);
    ctx->pc = 0x2B9DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9DB0u, 0x271CD0u, 0x271CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271CD8u;
label_271cd8:
    // 0x271cd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x271cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_271cdc:
    // 0x271cdc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x271cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x271ce0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x271ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x271ce4: 0x24630578  addiu       $v1, $v1, 0x578
    ctx->pc = 0x271ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1400));
    // 0x271ce8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x271ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x271cec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x271cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x271cf0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x271cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_271cf4:
    // 0x271cf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x271CF4u;
    {
        const bool branch_taken_0x271cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271cf4) {
            ctx->pc = 0x271D20u;
            goto label_271d20;
        }
    }
    ctx->pc = 0x271CFCu;
label_271cfc:
    // 0x271cfc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x271CFCu;
    SET_GPR_U32(ctx, 31, 0x271D04u);
    ctx->pc = 0x271D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CFCu;
    // 0x271d00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x271CFCu, 0x271D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271D04u;
label_271d04:
    // 0x271d04: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x271D04u;
    {
        const bool branch_taken_0x271d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271d04) {
            ctx->pc = 0x271CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271cf4;
        }
    }
    ctx->pc = 0x271D0Cu;
label_271d0c:
    // 0x271d0c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x271D0Cu;
    {
        const bool branch_taken_0x271d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271d0c) {
            ctx->pc = 0x271CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271cb0;
        }
    }
    ctx->pc = 0x271D14u;
    // 0x271d14: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x271D14u;
    {
        const bool branch_taken_0x271d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271d14) {
            ctx->pc = 0x271C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271c98;
        }
    }
    ctx->pc = 0x271D1Cu;
    // 0x271d1c: 0x0  nop
    ctx->pc = 0x271d1cu;
    // NOP
label_271d20:
    // 0x271d20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x271d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x271d24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x271d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271d30: 0x3e00008  jr          $ra
    ctx->pc = 0x271D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271D30u;
        // 0x271d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271D38u;
    // 0x271d38: 0x0  nop
    ctx->pc = 0x271d38u;
    // NOP
    // 0x271d3c: 0x0  nop
    ctx->pc = 0x271d3cu;
    // NOP
label_271d40:
    // 0x271d40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x271d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x271d44: 0x50830011  beql        $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x271D44u;
    {
        const bool branch_taken_0x271d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x271d44) {
            ctx->pc = 0x271D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271D44u;
            // 0x271d48: 0x3c034170  lui         $v1, 0x4170 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271D8Cu;
            goto label_271d8c;
        }
    }
    ctx->pc = 0x271D4Cu;
    // 0x271d4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x271d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x271d50: 0x5083000b  beql        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x271D50u;
    {
        const bool branch_taken_0x271d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x271d50) {
            ctx->pc = 0x271D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271D50u;
            // 0x271d54: 0x3c0341f0  lui         $v1, 0x41F0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271D80u;
            goto label_271d80;
        }
    }
    ctx->pc = 0x271D58u;
    // 0x271d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x271d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271d5c: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x271D5Cu;
    {
        const bool branch_taken_0x271d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x271d5c) {
            ctx->pc = 0x271D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271D5Cu;
            // 0x271d60: 0x3c034248  lui         $v1, 0x4248 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271D74u;
            goto label_271d74;
        }
    }
    ctx->pc = 0x271D64u;
    // 0x271d64: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x271d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x271d68: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x271d68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x271d6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x271D6Cu;
    {
        const bool branch_taken_0x271d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271D6Cu;
        // 0x271d70: 0x3c034f00  lui         $v1, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271d6c) {
            ctx->pc = 0x271D94u;
            goto label_271d94;
        }
    }
    ctx->pc = 0x271D74u;
label_271d74:
    // 0x271d74: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x271d74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x271d78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x271D78u;
    {
        const bool branch_taken_0x271d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271d78) {
            ctx->pc = 0x271D90u;
            goto label_271d90;
        }
    }
    ctx->pc = 0x271D80u;
label_271d80:
    // 0x271d80: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x271d80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x271d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x271D84u;
    {
        const bool branch_taken_0x271d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271d84) {
            ctx->pc = 0x271D90u;
            goto label_271d90;
        }
    }
    ctx->pc = 0x271D8Cu;
label_271d8c:
    // 0x271d8c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x271d8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_271d90:
    // 0x271d90: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x271d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
label_271d94:
    // 0x271d94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x271d94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x271d98: 0x0  nop
    ctx->pc = 0x271d98u;
    // NOP
    // 0x271d9c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x271d9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x271da0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x271DA0u;
    {
        const bool branch_taken_0x271da0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x271da0) {
            ctx->pc = 0x271DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271DA0u;
            // 0x271da4: 0x46001801  sub.s       $f0, $f3, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x271DB8u;
            goto label_271db8;
        }
    }
    ctx->pc = 0x271DA8u;
    // 0x271da8: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x271da8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x271dac: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x271dacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x271db0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x271DB0u;
    {
        const bool branch_taken_0x271db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271DB0u;
        // 0x271db4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271db0) {
            ctx->pc = 0x271DD0u;
            goto label_271dd0;
        }
    }
    ctx->pc = 0x271DB8u;
label_271db8:
    // 0x271db8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x271db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x271dbc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x271dbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x271dc0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x271dc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x271dc4: 0x0  nop
    ctx->pc = 0x271dc4u;
    // NOP
    // 0x271dc8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x271dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x271dcc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x271dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_271dd0:
    // 0x271dd0: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x271dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x271dd4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x271dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x271dd8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x271dd8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x271ddc: 0xa06517f0  sb          $a1, 0x17F0($v1)
    ctx->pc = 0x271ddcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5717F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717F0u, _value); } while (0);
    // 0x271de0: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x271de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x271de4: 0x8f8a80d8  lw          $t2, -0x7F28($gp)
    ctx->pc = 0x271de4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x271de8: 0x46031043  div.s       $f1, $f2, $f3
    ctx->pc = 0x271de8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x271dec: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x271decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x271df0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x271df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x271df4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x271df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x271df8: 0x3c074320  lui         $a3, 0x4320
    ctx->pc = 0x271df8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17184 << 16));
    // 0x271dfc: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x271dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x271e00: 0x46021843  div.s       $f1, $f3, $f2
    ctx->pc = 0x271e00u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x271e04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x271e04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x271e08: 0x3c034a8a  lui         $v1, 0x4A8A
    ctx->pc = 0x271e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19082 << 16));
    // 0x271e0c: 0x3469e4c4  ori         $t1, $v1, 0xE4C4
    ctx->pc = 0x271e0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58564);
    // 0x271e10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x271e10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x271e14: 0x3c0349aa  lui         $v1, 0x49AA
    ctx->pc = 0x271e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18858 << 16));
    // 0x271e18: 0x3468e600  ori         $t0, $v1, 0xE600
    ctx->pc = 0x271e18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58880);
    // 0x271e1c: 0xaca915f8  sw          $t1, 0x15F8($a1)
    ctx->pc = 0x271e1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5715F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5715F8u, _value); } while (0);
    // 0x271e20: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x271e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x271e24: 0xac881600  sw          $t0, 0x1600($a0)
    ctx->pc = 0x271e24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x571600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571600u, _value); } while (0);
    // 0x271e28: 0xac671604  sw          $a3, 0x1604($v1)
    ctx->pc = 0x271e28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x571604u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571604u, _value); } while (0);
    // 0x271e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x271E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E2Cu;
        // 0x271e30: 0xe4c015ec  swc1        $f0, 0x15EC($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 5612), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271E34u;
    // 0x271e34: 0x0  nop
    ctx->pc = 0x271e34u;
    // NOP
    // 0x271e38: 0x0  nop
    ctx->pc = 0x271e38u;
    // NOP
    // 0x271e3c: 0x0  nop
    ctx->pc = 0x271e3cu;
    // NOP
    // 0x271e40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x271e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x271e44: 0x3e00008  jr          $ra
    ctx->pc = 0x271E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E44u;
        // 0x271e48: 0x8c4215e0  lw          $v0, 0x15E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5600)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271E4Cu;
    // 0x271e4c: 0x0  nop
    ctx->pc = 0x271e4cu;
    // NOP
    ctx->pc = 0x271e50u;
}
