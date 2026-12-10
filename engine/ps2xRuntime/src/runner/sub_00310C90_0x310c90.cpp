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

// Function: sub_00310C90
// Address: 0x310c90 - 0x310d80
void sub_00310C90_0x310c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310C90_0x310c90");
#endif

    switch (ctx->pc) {
        case 0x310cb4u: goto label_310cb4;
        case 0x310cd0u: goto label_310cd0;
        case 0x310cd8u: goto label_310cd8;
        case 0x310ce4u: goto label_310ce4;
        case 0x310d00u: goto label_310d00;
        case 0x310d08u: goto label_310d08;
        case 0x310d24u: goto label_310d24;
        case 0x310d30u: goto label_310d30;
        case 0x310d38u: goto label_310d38;
        case 0x310d58u: goto label_310d58;
        case 0x310d60u: goto label_310d60;
        case 0x310d68u: goto label_310d68;
        default: break;
    }

    ctx->pc = 0x310c90u;

    // 0x310c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x310c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x310c94: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x310c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x310c98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x310c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x310c9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310ca4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x310ca8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x310ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310cac: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310CACu;
    SET_GPR_U32(ctx, 31, 0x310CB4u);
    ctx->pc = 0x310CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310CACu;
    // 0x310cb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310CACu, 0x310CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310CB4u;
label_310cb4:
    // 0x310cb4: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x310cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x310cb8: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x310CB8u;
    {
        const bool branch_taken_0x310cb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310cb8) {
            ctx->pc = 0x310CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310CB8u;
            // 0x310cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310CD0u;
            goto label_310cd0;
        }
    }
    ctx->pc = 0x310CC0u;
    // 0x310cc0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x310cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x310cc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310cc8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x310CC8u;
    {
        const bool branch_taken_0x310cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CC8u;
        // 0x310ccc: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310cc8) {
            ctx->pc = 0x310D68u;
            goto label_310d68;
        }
    }
    ctx->pc = 0x310CD0u;
label_310cd0:
    // 0x310cd0: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x310CD0u;
    SET_GPR_U32(ctx, 31, 0x310CD8u);
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310CD0u, 0x310CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310CD8u;
label_310cd8:
    // 0x310cd8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x310cd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x310cdc: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x310CDCu;
    SET_GPR_U32(ctx, 31, 0x310CE4u);
    ctx->pc = 0x310CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310CDCu;
    // 0x310ce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x310CDCu, 0x310CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310CE4u;
label_310ce4:
    // 0x310ce4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310ce8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x310CE8u;
    {
        const bool branch_taken_0x310ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310ce8) {
            ctx->pc = 0x310CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310CE8u;
            // 0x310cec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310D00u;
            goto label_310d00;
        }
    }
    ctx->pc = 0x310CF0u;
    // 0x310cf0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x310cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x310cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310cf8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x310CF8u;
    {
        const bool branch_taken_0x310cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CF8u;
        // 0x310cfc: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310cf8) {
            ctx->pc = 0x310D68u;
            goto label_310d68;
        }
    }
    ctx->pc = 0x310D00u;
label_310d00:
    // 0x310d00: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x310D00u;
    SET_GPR_U32(ctx, 31, 0x310D08u);
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x310D00u, 0x310D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D08u;
label_310d08:
    // 0x310d08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x310D08u;
    {
        const bool branch_taken_0x310d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310d08) {
            ctx->pc = 0x310D24u;
            goto label_310d24;
        }
    }
    ctx->pc = 0x310D10u;
    // 0x310d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310d14: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x310D14u;
    {
        const bool branch_taken_0x310d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x310d14) {
            ctx->pc = 0x310D24u;
            goto label_310d24;
        }
    }
    ctx->pc = 0x310D1Cu;
    // 0x310d1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x310D1Cu;
    {
        const bool branch_taken_0x310d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D1Cu;
        // 0x310d20: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310d1c) {
            ctx->pc = 0x310D30u;
            goto label_310d30;
        }
    }
    ctx->pc = 0x310D24u;
label_310d24:
    // 0x310d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310d28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x310D28u;
    {
        const bool branch_taken_0x310d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D28u;
        // 0x310d2c: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310d28) {
            ctx->pc = 0x310D68u;
            goto label_310d68;
        }
    }
    ctx->pc = 0x310D30u;
label_310d30:
    // 0x310d30: 0xc0bcdf8  jal         func_2F37E0
    ctx->pc = 0x310D30u;
    SET_GPR_U32(ctx, 31, 0x310D38u);
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x310D30u, 0x310D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D38u;
label_310d38:
    // 0x310d38: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x310d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310d3c: 0x3c02c5fc  lui         $v0, 0xC5FC
    ctx->pc = 0x310d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50684 << 16));
    // 0x310d40: 0x34427801  ori         $v0, $v0, 0x7801
    ctx->pc = 0x310d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30721);
    // 0x310d44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310d44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310d48: 0x0  nop
    ctx->pc = 0x310d48u;
    // NOP
    // 0x310d4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310d4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310d50: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x310D50u;
    {
        const bool branch_taken_0x310d50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310d50) {
            ctx->pc = 0x310D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310D50u;
            // 0x310d54: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310D60u;
            goto label_310d60;
        }
    }
    ctx->pc = 0x310D58u;
label_310d58:
    // 0x310d58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x310D58u;
    {
        const bool branch_taken_0x310d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D58u;
        // 0x310d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310d58) {
            ctx->pc = 0x310D68u;
            goto label_310d68;
        }
    }
    ctx->pc = 0x310D60u;
label_310d60:
    // 0x310d60: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x310D60u;
    {
        const bool branch_taken_0x310d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D60u;
        // 0x310d64: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310d60) {
            ctx->pc = 0x310D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310d58;
        }
    }
    ctx->pc = 0x310D68u;
label_310d68:
    // 0x310d68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310d74: 0x3e00008  jr          $ra
    ctx->pc = 0x310D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D74u;
        // 0x310d78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310D7Cu;
    // 0x310d7c: 0x0  nop
    ctx->pc = 0x310d7cu;
    // NOP
    ctx->pc = 0x310d80u;
}
