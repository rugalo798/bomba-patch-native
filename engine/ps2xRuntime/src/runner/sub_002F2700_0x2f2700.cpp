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

// Function: sub_002F2700
// Address: 0x2f2700 - 0x2f2770
void sub_002F2700_0x2f2700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2700_0x2f2700");
#endif

    ctx->pc = 0x2f2700u;

    // 0x2f2700: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2f2700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f2704: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2708: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2708u;
    {
        const bool branch_taken_0x2f2708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2708) {
            ctx->pc = 0x2F270Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2708u;
            // 0x2f270c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F271Cu;
            goto label_2f271c;
        }
    }
    ctx->pc = 0x2F2710u;
    // 0x2f2710: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2714: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2714u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2718: 0x3010  mfhi        $a2
    ctx->pc = 0x2f2718u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f271c:
    // 0x2f271c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f271cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f2720: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2724: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2f2724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f2728: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f2728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f272c: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x2f272cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x2f2730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2734: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2f2734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f2738: 0x84c30014  lh          $v1, 0x14($a2)
    ctx->pc = 0x2f2738u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2f273c: 0xc4c000e0  lwc1        $f0, 0xE0($a2)
    ctx->pc = 0x2f273cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f2740: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2f2740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f2744: 0x0  nop
    ctx->pc = 0x2f2744u;
    // NOP
    // 0x2f2748: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2f2748u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f274c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2f274cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2f2750: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2f2750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2f2754: 0xc4c000e8  lwc1        $f0, 0xE8($a2)
    ctx->pc = 0x2f2754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f2758: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2f2758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2f275c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F275Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F275Cu;
        // 0x2f2760: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F275Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2764u;
    // 0x2f2764: 0x0  nop
    ctx->pc = 0x2f2764u;
    // NOP
    // 0x2f2768: 0x0  nop
    ctx->pc = 0x2f2768u;
    // NOP
    // 0x2f276c: 0x0  nop
    ctx->pc = 0x2f276cu;
    // NOP
    ctx->pc = 0x2f2770u;
}
