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

// Function: sub_001D5190
// Address: 0x1d5190 - 0x1d5240
void sub_001D5190_0x1d5190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5190_0x1d5190");
#endif

    switch (ctx->pc) {
        case 0x1d51c0u: goto label_1d51c0;
        case 0x1d5208u: goto label_1d5208;
        default: break;
    }

    ctx->pc = 0x1d5190u;

    // 0x1d5190: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D5190u;
    {
        const bool branch_taken_0x1d5190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5190) {
            ctx->pc = 0x1D5238u;
            goto label_1d5238;
        }
    }
    ctx->pc = 0x1D5198u;
    // 0x1d5198: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D5198u;
    {
        const bool branch_taken_0x1d5198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5198) {
            ctx->pc = 0x1D5238u;
            goto label_1d5238;
        }
    }
    ctx->pc = 0x1D51A0u;
    // 0x1d51a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d51a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d51a4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1d51a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d51a8: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x1d51a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1d51ac: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D51ACu;
    {
        const bool branch_taken_0x1d51ac = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d51ac) {
            ctx->pc = 0x1D51B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D51ACu;
            // 0x1d51b0: 0x33042  srl         $a2, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D51C0u;
            goto label_1d51c0;
        }
    }
    ctx->pc = 0x1D51B4u;
    // 0x1d51b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d51b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d51b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D51B8u;
    {
        const bool branch_taken_0x1d51b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51B8u;
        // 0x1d51bc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51b8) {
            ctx->pc = 0x1D51D8u;
            goto label_1d51d8;
        }
    }
    ctx->pc = 0x1D51C0u;
label_1d51c0:
    // 0x1d51c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d51c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d51c4: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1d51c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1d51c8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1d51c8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d51cc: 0x0  nop
    ctx->pc = 0x1d51ccu;
    // NOP
    // 0x1d51d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d51d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d51d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d51d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d51d8:
    // 0x1d51d8: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x1d51d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d51dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d51dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d51e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d51e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d51e4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1d51e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1d51e8: 0x0  nop
    ctx->pc = 0x1d51e8u;
    // NOP
    // 0x1d51ec: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1d51ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d51f0: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x1d51f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1d51f4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D51F4u;
    {
        const bool branch_taken_0x1d51f4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d51f4) {
            ctx->pc = 0x1D51F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D51F4u;
            // 0x1d51f8: 0x33042  srl         $a2, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5208u;
            goto label_1d5208;
        }
    }
    ctx->pc = 0x1D51FCu;
    // 0x1d51fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d51fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5200: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5200u;
    {
        const bool branch_taken_0x1d5200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5200u;
        // 0x1d5204: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5200) {
            ctx->pc = 0x1D5220u;
            goto label_1d5220;
        }
    }
    ctx->pc = 0x1D5208u;
label_1d5208:
    // 0x1d5208: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d5208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d520c: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1d520cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1d5210: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1d5210u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5214: 0x0  nop
    ctx->pc = 0x1d5214u;
    // NOP
    // 0x1d5218: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d521c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d521cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d5220:
    // 0x1d5220: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1d5220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5224: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d5224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d5228: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d5228u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d522c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1d522cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1d5230: 0x0  nop
    ctx->pc = 0x1d5230u;
    // NOP
    // 0x1d5234: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x1d5234u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_1d5238:
    // 0x1d5238: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5240u;
}
