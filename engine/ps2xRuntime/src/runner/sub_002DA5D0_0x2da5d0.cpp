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

// Function: sub_002DA5D0
// Address: 0x2da5d0 - 0x2da690
void sub_002DA5D0_0x2da5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA5D0_0x2da5d0");
#endif

    switch (ctx->pc) {
        case 0x2da614u: goto label_2da614;
        case 0x2da634u: goto label_2da634;
        case 0x2da65cu: goto label_2da65c;
        case 0x2da67cu: goto label_2da67c;
        default: break;
    }

    ctx->pc = 0x2da5d0u;

    // 0x2da5d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2da5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2da5d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2da5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2da5d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2da5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2da5dc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2da5dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2da5e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2da5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da5e4: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2DA5E4u;
    {
        const bool branch_taken_0x2da5e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5E4u;
        // 0x2da5e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da5e4) {
            ctx->pc = 0x2DA67Cu;
            goto label_2da67c;
        }
    }
    ctx->pc = 0x2DA5ECu;
    // 0x2da5ec: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2da5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2da5f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2da5f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da5f4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x2da5f4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x2da5f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da5f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da5fc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA5FCu;
    {
        const bool branch_taken_0x2da5fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da5fc) {
            ctx->pc = 0x2DA600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA5FCu;
            // 0x2da600: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA614u;
            goto label_2da614;
        }
    }
    ctx->pc = 0x2DA604u;
    // 0x2da604: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2da604u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2da608: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2da608u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2da60c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DA60Cu;
    {
        const bool branch_taken_0x2da60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA60Cu;
        // 0x2da610: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da60c) {
            ctx->pc = 0x2DA62Cu;
            goto label_2da62c;
        }
    }
    ctx->pc = 0x2DA614u;
label_2da614:
    // 0x2da614: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2da614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2da618: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2da618u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2da61c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2da61cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2da620: 0x0  nop
    ctx->pc = 0x2da620u;
    // NOP
    // 0x2da624: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2da624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x2da628: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2da628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2da62c:
    // 0x2da62c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2DA62Cu;
    SET_GPR_U32(ctx, 31, 0x2DA634u);
    ctx->pc = 0x2DA630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA62Cu;
    // 0x2da630: 0x8e040090  lw          $a0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2DA62Cu, 0x2DA634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA634u;
label_2da634:
    // 0x2da634: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2da634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2da638: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2da638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da63c: 0x0  nop
    ctx->pc = 0x2da63cu;
    // NOP
    // 0x2da640: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2da640u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da644: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA644u;
    {
        const bool branch_taken_0x2da644 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da644) {
            ctx->pc = 0x2DA648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA644u;
            // 0x2da648: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA65Cu;
            goto label_2da65c;
        }
    }
    ctx->pc = 0x2DA64Cu;
    // 0x2da64c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2da64cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2da650: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2da650u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2da654: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DA654u;
    {
        const bool branch_taken_0x2da654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA654u;
        // 0x2da658: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da654) {
            ctx->pc = 0x2DA674u;
            goto label_2da674;
        }
    }
    ctx->pc = 0x2DA65Cu;
label_2da65c:
    // 0x2da65c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2da65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2da660: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2da660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2da664: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2da664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2da668: 0x0  nop
    ctx->pc = 0x2da668u;
    // NOP
    // 0x2da66c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2da66cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x2da670: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2da670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2da674:
    // 0x2da674: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2DA674u;
    SET_GPR_U32(ctx, 31, 0x2DA67Cu);
    ctx->pc = 0x2DA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA674u;
    // 0x2da678: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2DA674u, 0x2DA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA67Cu;
label_2da67c:
    // 0x2da67c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2da67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2da680: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2da680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2da684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2da684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2da688: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA688u;
        // 0x2da68c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA690u;
}
