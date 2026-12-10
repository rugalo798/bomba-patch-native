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

// Function: sub_00324580
// Address: 0x324580 - 0x3245d0
void sub_00324580_0x324580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324580_0x324580");
#endif

    switch (ctx->pc) {
        case 0x32459cu: goto label_32459c;
        default: break;
    }

    ctx->pc = 0x324580u;

    // 0x324580: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x324580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x324584: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x324584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x324588: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324588u;
    {
        const bool branch_taken_0x324588 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x324588) {
            ctx->pc = 0x32458Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324588u;
            // 0x32458c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32459Cu;
            goto label_32459c;
        }
    }
    ctx->pc = 0x324590u;
    // 0x324590: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324590u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324594: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x324594u;
    {
        const bool branch_taken_0x324594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324594u;
        // 0x324598: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x324594) {
            ctx->pc = 0x3245B4u;
            goto label_3245b4;
        }
    }
    ctx->pc = 0x32459Cu;
label_32459c:
    // 0x32459c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32459cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3245a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3245a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3245a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3245a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3245a8: 0x0  nop
    ctx->pc = 0x3245a8u;
    // NOP
    // 0x3245ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3245acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3245b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x3245b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_3245b4:
    // 0x3245b4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x3245b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x3245b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3245b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x3245bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x3245bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x3245c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3245C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3245C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3245C8u;
    // 0x3245c8: 0x0  nop
    ctx->pc = 0x3245c8u;
    // NOP
    // 0x3245cc: 0x0  nop
    ctx->pc = 0x3245ccu;
    // NOP
    ctx->pc = 0x3245d0u;
}
