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

// Function: sub_0019FC20
// Address: 0x19fc20 - 0x19fd00
void sub_0019FC20_0x19fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC20_0x19fc20");
#endif

    switch (ctx->pc) {
        case 0x19fc60u: goto label_19fc60;
        case 0x19fc7cu: goto label_19fc7c;
        case 0x19fc98u: goto label_19fc98;
        case 0x19fce8u: goto label_19fce8;
        default: break;
    }

    ctx->pc = 0x19fc20u;

    // 0x19fc20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19fc24: 0x3c03c049  lui         $v1, 0xC049
    ctx->pc = 0x19fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49225 << 16));
    // 0x19fc28: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19fc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19fc2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fc30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19fc30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc34: 0x0  nop
    ctx->pc = 0x19fc34u;
    // NOP
    // 0x19fc38: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x19fc38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fc3c: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x19FC3Cu;
    {
        const bool branch_taken_0x19fc3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC3Cu;
        // 0x19fc40: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc3c) {
            ctx->pc = 0x19FC7Cu;
            goto label_19fc7c;
        }
    }
    ctx->pc = 0x19FC44u;
    // 0x19fc44: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x19fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x19fc48: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19fc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19fc4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19fc4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc50: 0x0  nop
    ctx->pc = 0x19fc50u;
    // NOP
    // 0x19fc54: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x19fc54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fc58: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x19FC58u;
    {
        const bool branch_taken_0x19fc58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fc58) {
            ctx->pc = 0x19FC7Cu;
            goto label_19fc7c;
        }
    }
    ctx->pc = 0x19FC60u;
label_19fc60:
    // 0x19fc60: 0x8f849b9c  lw          $a0, -0x6464($gp)
    ctx->pc = 0x19fc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fc64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fc68: 0xe46c0058  swc1        $f12, 0x58($v1)
    ctx->pc = 0x19fc68u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500058u, _value); } while (0); }
    // 0x19fc6c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x19fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x19fc70: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x19fc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x19fc74: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x19FC74u;
    {
        const bool branch_taken_0x19fc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC74u;
        // 0x19fc78: 0xaf839b9c  sw          $v1, -0x6464($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc74) {
            ctx->pc = 0x19FCE8u;
            goto label_19fce8;
        }
    }
    ctx->pc = 0x19FC7Cu;
label_19fc7c:
    // 0x19fc7c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x19fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x19fc80: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x19fc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x19fc84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fc84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc88: 0x0  nop
    ctx->pc = 0x19fc88u;
    // NOP
    // 0x19fc8c: 0x460c0502  mul.s       $f20, $f0, $f12
    ctx->pc = 0x19fc8cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x19fc90: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x19FC90u;
    SET_GPR_U32(ctx, 31, 0x19FC98u);
    ctx->pc = 0x19FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC90u;
    // 0x19fc94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x19FC90u, 0x19FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC98u;
label_19fc98:
    // 0x19fc98: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x19fc98u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x19fc9c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x19fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x19fca0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19fca0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fca4: 0x0  nop
    ctx->pc = 0x19fca4u;
    // NOP
    // 0x19fca8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x19fca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fcac: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19FCACu;
    {
        const bool branch_taken_0x19fcac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fcac) {
            ctx->pc = 0x19FCC4u;
            goto label_19fcc4;
        }
    }
    ctx->pc = 0x19FCB4u;
    // 0x19fcb4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19fcb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19fcb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcbc: 0x0  nop
    ctx->pc = 0x19fcbcu;
    // NOP
    // 0x19fcc0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x19fcc0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_19fcc4:
    // 0x19fcc4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x19fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x19fcc8: 0x3c044049  lui         $a0, 0x4049
    ctx->pc = 0x19fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16457 << 16));
    // 0x19fccc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19fcccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcd0: 0x34840fdb  ori         $a0, $a0, 0xFDB
    ctx->pc = 0x19fcd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4059);
    // 0x19fcd4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19fcd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fcd8: 0x0  nop
    ctx->pc = 0x19fcd8u;
    // NOP
    // 0x19fcdc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x19fcdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x19fce0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x19FCE0u;
    {
        const bool branch_taken_0x19fce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCE0u;
        // 0x19fce4: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fce0) {
            ctx->pc = 0x19FC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fc60;
        }
    }
    ctx->pc = 0x19FCE8u;
label_19fce8:
    // 0x19fce8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fcec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19fcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19fcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCF0u;
        // 0x19fcf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FCF8u;
    // 0x19fcf8: 0x0  nop
    ctx->pc = 0x19fcf8u;
    // NOP
    // 0x19fcfc: 0x0  nop
    ctx->pc = 0x19fcfcu;
    // NOP
    ctx->pc = 0x19fd00u;
}
