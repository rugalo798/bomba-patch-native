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

// Function: sub_002CDCF0
// Address: 0x2cdcf0 - 0x2cdd90
void sub_002CDCF0_0x2cdcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDCF0_0x2cdcf0");
#endif

    switch (ctx->pc) {
        case 0x2cdd1cu: goto label_2cdd1c;
        case 0x2cdd7cu: goto label_2cdd7c;
        default: break;
    }

    ctx->pc = 0x2cdcf0u;

    // 0x2cdcf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cdcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cdcf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cdcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cdcf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdcfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdd00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cdd00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdd04: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CDD04u;
    {
        const bool branch_taken_0x2cdd04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDD04u;
        // 0x2cdd08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdd04) {
            ctx->pc = 0x2CDD7Cu;
            goto label_2cdd7c;
        }
    }
    ctx->pc = 0x2CDD0Cu;
    // 0x2cdd0c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2CDD0Cu;
    {
        const bool branch_taken_0x2cdd0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdd0c) {
            ctx->pc = 0x2CDD7Cu;
            goto label_2cdd7c;
        }
    }
    ctx->pc = 0x2CDD14u;
    // 0x2cdd14: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CDD14u;
    SET_GPR_U32(ctx, 31, 0x2CDD1Cu);
    ctx->pc = 0x2CDD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD14u;
    // 0x2cdd18: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CDD14u, 0x2CDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD1Cu;
label_2cdd1c:
    // 0x2cdd1c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2cdd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cdd20: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x2cdd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x2cdd24: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2cdd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2cdd28: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2cdd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdd2c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x2cdd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x2cdd30: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2cdd30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2cdd34: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x2cdd34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cdd38: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x2cdd38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2cdd3c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2cdd3cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x2cdd40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cdd40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cdd44: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x2cdd44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2cdd48: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cdd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cdd4c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2cdd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdd50: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x2cdd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cdd54: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x2cdd54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2cdd58: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2cdd58u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x2cdd5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cdd5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cdd60: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x2cdd60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2cdd64: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2cdd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdd68: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x2cdd68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2cdd6c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x2cdd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x2cdd70: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2cdd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cdd74: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CDD74u;
    SET_GPR_U32(ctx, 31, 0x2CDD7Cu);
    ctx->pc = 0x2CDD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDD74u;
    // 0x2cdd78: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CDD74u, 0x2CDD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDD7Cu;
label_2cdd7c:
    // 0x2cdd7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cdd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdd80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdd84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdd88: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDD88u;
        // 0x2cdd8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDD90u;
}
