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

// Function: sub_0033DF60
// Address: 0x33df60 - 0x33e030
void sub_0033DF60_0x33df60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033DF60_0x33df60");
#endif

    switch (ctx->pc) {
        case 0x33df8cu: goto label_33df8c;
        case 0x33dfa4u: goto label_33dfa4;
        case 0x33e014u: goto label_33e014;
        default: break;
    }

    ctx->pc = 0x33df60u;

    // 0x33df60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33df60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33df64: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33df64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33df68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33df6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33df70: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33df70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33df74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33df74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33df78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33df78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33df7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33df80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33df80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33df84: 0xc0b0df0  jal         func_2C37C0
    ctx->pc = 0x33DF84u;
    SET_GPR_U32(ctx, 31, 0x33DF8Cu);
    ctx->pc = 0x33DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DF84u;
    // 0x33df88: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C37C0u, 0x33DF84u, 0x33DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DF8Cu;
label_33df8c:
    // 0x33df8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33df90: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DF90u;
    {
        const bool branch_taken_0x33df90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33df90) {
            ctx->pc = 0x33DF9Cu;
            goto label_33df9c;
        }
    }
    ctx->pc = 0x33DF98u;
    // 0x33df98: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x33df98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33df9c:
    // 0x33df9c: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x33DF9Cu;
    SET_GPR_U32(ctx, 31, 0x33DFA4u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x33DF9Cu, 0x33DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DFA4u;
label_33dfa4:
    // 0x33dfa4: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33dfa8: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33dfac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33dfb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33dfb4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33dfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33dfb8: 0x8c630270  lw          $v1, 0x270($v1)
    ctx->pc = 0x33dfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 624)));
    // 0x33dfbc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x33dfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dfc0: 0x2c410015  sltiu       $at, $v0, 0x15
    ctx->pc = 0x33dfc0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x33dfc4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33DFC4u;
    {
        const bool branch_taken_0x33dfc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33dfc4) {
            ctx->pc = 0x33DFD0u;
            goto label_33dfd0;
        }
    }
    ctx->pc = 0x33DFCCu;
    // 0x33dfcc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x33dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33dfd0:
    // 0x33dfd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x33dfd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x33dfd4: 0x0  nop
    ctx->pc = 0x33dfd4u;
    // NOP
    // 0x33dfd8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x33dfd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x33dfdc: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x33dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x33dfe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33dfe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33dfe4: 0x0  nop
    ctx->pc = 0x33dfe4u;
    // NOP
    // 0x33dfe8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x33dfe8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x33dfec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33dff0: 0x0  nop
    ctx->pc = 0x33dff0u;
    // NOP
    // 0x33dff4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33dff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33dff8: 0x0  nop
    ctx->pc = 0x33dff8u;
    // NOP
    // 0x33dffc: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x33dffcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33e000: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x33E000u;
    {
        const bool branch_taken_0x33e000 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33e000) {
            ctx->pc = 0x33E00Cu;
            goto label_33e00c;
        }
    }
    ctx->pc = 0x33E008u;
    // 0x33e008: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x33e008u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_33e00c:
    // 0x33e00c: 0xc0cfcb4  jal         func_33F2D0
    ctx->pc = 0x33E00Cu;
    SET_GPR_U32(ctx, 31, 0x33E014u);
    ctx->pc = 0x33F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F2D0u, 0x33E00Cu, 0x33E014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E014u;
label_33e014:
    // 0x33e014: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x33e014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33e018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33e01c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33e01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33e020: 0x3e00008  jr          $ra
    ctx->pc = 0x33E020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E020u;
        // 0x33e024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33E028u;
    // 0x33e028: 0x0  nop
    ctx->pc = 0x33e028u;
    // NOP
    // 0x33e02c: 0x0  nop
    ctx->pc = 0x33e02cu;
    // NOP
    ctx->pc = 0x33e030u;
}
