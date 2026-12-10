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

// Function: sub_002705F0
// Address: 0x2705f0 - 0x2706a0
void sub_002705F0_0x2705f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002705F0_0x2705f0");
#endif

    switch (ctx->pc) {
        case 0x270678u: goto label_270678;
        default: break;
    }

    ctx->pc = 0x2705f0u;

    // 0x2705f0: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x2705f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2705f4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2705f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2705f8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2705f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2705fc: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2705FCu;
    {
        const bool branch_taken_0x2705fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2705fc) {
            ctx->pc = 0x270698u;
            goto label_270698;
        }
    }
    ctx->pc = 0x270604u;
    // 0x270604: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x270604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x270608: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x270608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27060c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x27060cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x270610: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x270610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x270614: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x270614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270618: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x270618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27061c: 0x80c3001f  lb          $v1, 0x1F($a2)
    ctx->pc = 0x27061cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 31)));
    // 0x270620: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x270620u;
    {
        const bool branch_taken_0x270620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x270620) {
            ctx->pc = 0x270624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270620u;
            // 0x270624: 0xa0c0001d  sb          $zero, 0x1D($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 29), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x270640u;
            goto label_270640;
        }
    }
    ctx->pc = 0x270628u;
    // 0x270628: 0xa0c0001d  sb          $zero, 0x1D($a2)
    ctx->pc = 0x270628u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x27062c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x27062cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270630: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x270630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270634: 0x80c3001d  lb          $v1, 0x1D($a2)
    ctx->pc = 0x270634u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 29)));
    // 0x270638: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x270638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x27063c: 0xa0c3001d  sb          $v1, 0x1D($a2)
    ctx->pc = 0x27063cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 29), (uint8_t)GPR_U32(ctx, 3));
label_270640:
    // 0x270640: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x270640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270644: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x270644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270648: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x270648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x27064c: 0x14a3000a  bne         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27064Cu;
    {
        const bool branch_taken_0x27064c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x270650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27064Cu;
        // 0x270650: 0xa0c0001c  sb          $zero, 0x1C($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27064c) {
            ctx->pc = 0x270678u;
            goto label_270678;
        }
    }
    ctx->pc = 0x270654u;
    // 0x270654: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x270654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270658: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x270658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27065c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x27065cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x270660: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x270660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x270664: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x270664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x270668: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x270668u;
    {
        const bool branch_taken_0x270668 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x27066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270668u;
        // 0x27066c: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270668) {
            ctx->pc = 0x270698u;
            goto label_270698;
        }
    }
    ctx->pc = 0x270670u;
    // 0x270670: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x270670u;
    {
        const bool branch_taken_0x270670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270670u;
        // 0x270674: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270670) {
            ctx->pc = 0x270698u;
            goto label_270698;
        }
    }
    ctx->pc = 0x270678u;
label_270678:
    // 0x270678: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x270678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x27067c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x27067cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270680: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x270680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x270684: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x270684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x270688: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x270688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27068c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x27068Cu;
    {
        const bool branch_taken_0x27068c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x270690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27068Cu;
        // 0x270690: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27068c) {
            ctx->pc = 0x270698u;
            goto label_270698;
        }
    }
    ctx->pc = 0x270694u;
    // 0x270694: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x270694u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_270698:
    // 0x270698: 0x3e00008  jr          $ra
    ctx->pc = 0x270698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2706A0u;
}
