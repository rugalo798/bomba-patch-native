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

// Function: sub_001CDB80
// Address: 0x1cdb80 - 0x1cdc10
void sub_001CDB80_0x1cdb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDB80_0x1cdb80");
#endif

    switch (ctx->pc) {
        case 0x1cdba4u: goto label_1cdba4;
        case 0x1cdba8u: goto label_1cdba8;
        case 0x1cdbd0u: goto label_1cdbd0;
        case 0x1cdc00u: goto label_1cdc00;
        default: break;
    }

    ctx->pc = 0x1cdb80u;

    // 0x1cdb80: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CDB80u;
    {
        const bool branch_taken_0x1cdb80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb80) {
            ctx->pc = 0x1CDC00u;
            goto label_1cdc00;
        }
    }
    ctx->pc = 0x1CDB88u;
    // 0x1cdb88: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CDB88u;
    {
        const bool branch_taken_0x1cdb88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb88) {
            ctx->pc = 0x1CDC00u;
            goto label_1cdc00;
        }
    }
    ctx->pc = 0x1CDB90u;
    // 0x1cdb90: 0xc4810090  lwc1        $f1, 0x90($a0)
    ctx->pc = 0x1cdb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdb94: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1cdb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdb98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cdb98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdb9c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x1CDB9Cu;
    {
        const bool branch_taken_0x1cdb9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdb9c) {
            ctx->pc = 0x1CDBD0u;
            goto label_1cdbd0;
        }
    }
    ctx->pc = 0x1CDBA4u;
label_1cdba4:
    // 0x1cdba4: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1cdba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1cdba8:
    // 0x1cdba8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1cdba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdbac: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1cdbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdbb0: 0xe4820090  swc1        $f2, 0x90($a0)
    ctx->pc = 0x1cdbb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x1cdbb4: 0xe4810094  swc1        $f1, 0x94($a0)
    ctx->pc = 0x1cdbb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x1cdbb8: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x1cdbb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x1cdbbc: 0x908300a6  lbu         $v1, 0xA6($a0)
    ctx->pc = 0x1cdbbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x1cdbc0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1cdbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1cdbc4: 0xa08300a6  sb          $v1, 0xA6($a0)
    ctx->pc = 0x1cdbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdbc8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CDBC8u;
    {
        const bool branch_taken_0x1cdbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdbc8) {
            ctx->pc = 0x1CDC00u;
            goto label_1cdc00;
        }
    }
    ctx->pc = 0x1CDBD0u;
label_1cdbd0:
    // 0x1cdbd0: 0xc4810094  lwc1        $f1, 0x94($a0)
    ctx->pc = 0x1cdbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdbd4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1cdbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdbd8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cdbd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdbdc: 0x4500fff1  bc1f        . + 4 + (-0xF << 2)
    ctx->pc = 0x1CDBDCu;
    {
        const bool branch_taken_0x1cdbdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdbdc) {
            ctx->pc = 0x1CDBA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdba4;
        }
    }
    ctx->pc = 0x1CDBE4u;
    // 0x1cdbe4: 0xc4810098  lwc1        $f1, 0x98($a0)
    ctx->pc = 0x1cdbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdbe8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1cdbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdbec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cdbecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdbf0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDBF0u;
    {
        const bool branch_taken_0x1cdbf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdbf0) {
            ctx->pc = 0x1CDC00u;
            goto label_1cdc00;
        }
    }
    ctx->pc = 0x1CDBF8u;
    // 0x1cdbf8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CDBF8u;
    {
        const bool branch_taken_0x1cdbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDBF8u;
        // 0x1cdbfc: 0xc4a20000  lwc1        $f2, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdbf8) {
            ctx->pc = 0x1CDBA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdba8;
        }
    }
    ctx->pc = 0x1CDC00u;
label_1cdc00:
    // 0x1cdc00: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDC08u;
    // 0x1cdc08: 0x0  nop
    ctx->pc = 0x1cdc08u;
    // NOP
    // 0x1cdc0c: 0x0  nop
    ctx->pc = 0x1cdc0cu;
    // NOP
    ctx->pc = 0x1cdc10u;
}
