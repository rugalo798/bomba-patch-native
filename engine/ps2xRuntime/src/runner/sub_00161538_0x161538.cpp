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

// Function: sub_00161538
// Address: 0x161538 - 0x161588
void sub_00161538_0x161538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161538_0x161538");
#endif

    switch (ctx->pc) {
        case 0x16154cu: goto label_16154c;
        default: break;
    }

    ctx->pc = 0x161538u;

    // 0x161538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16153c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16153cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161540: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161544: 0xc058482  jal         func_161208
    ctx->pc = 0x161544u;
    SET_GPR_U32(ctx, 31, 0x16154Cu);
    ctx->pc = 0x161548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161544u;
    // 0x161548: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161208u, 0x161544u, 0x16154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16154Cu;
label_16154c:
    // 0x16154c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x16154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x161550: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x161550u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161554: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x161554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x161558: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x161558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16155c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x16155cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x161560: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x161560u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x161564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161568: 0x0  nop
    ctx->pc = 0x161568u;
    // NOP
    // 0x16156c: 0x0  nop
    ctx->pc = 0x16156cu;
    // NOP
    // 0x161570: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x161570u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x161574: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x161574u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x161578: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x161578u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16157c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x16157cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x161580: 0x3e00008  jr          $ra
    ctx->pc = 0x161580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161580u;
        // 0x161584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161588u;
}
