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

// Function: sub_008CDF90
// Address: 0x8cdf90 - 0x8ce0a0
void sub_008CDF90_0x8cdf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDF90_0x8cdf90");
#endif

    switch (ctx->pc) {
        case 0x8cdff8u: goto label_8cdff8;
        case 0x8ce060u: goto label_8ce060;
        default: break;
    }

    ctx->pc = 0x8cdf90u;

    // 0x8cdf90: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdf94: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdf94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdf98: 0x8c6ae860  lw          $t2, -0x17A0($v1)
    ctx->pc = 0x8cdf98u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x8CE860u));
    // 0x8cdf9c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfa0: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cdfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfa4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8cdfa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdfa8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x8cdfa8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdfac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfb0: 0xaccaf9c0  sw          $t2, -0x640($a2)
    ctx->pc = 0x8cdfb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x8CF9C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF9C0u, _value); } while (0);
    // 0x8cdfb4: 0x8c69e864  lw          $t1, -0x179C($v1)
    ctx->pc = 0x8cdfb4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x8CE864u));
    // 0x8cdfb8: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfbc: 0x3c0a008d  lui         $t2, 0x8D
    ctx->pc = 0x8cdfbcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfc0: 0x24c6fab0  addiu       $a2, $a2, -0x550
    ctx->pc = 0x8cdfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965936));
    // 0x8cdfc4: 0x254af8d0  addiu       $t2, $t2, -0x730
    ctx->pc = 0x8cdfc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294965456));
    // 0x8cdfc8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfcc: 0xaca9f9c4  sw          $t1, -0x63C($a1)
    ctx->pc = 0x8cdfccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x8CF9C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF9C4u, _value); } while (0);
    // 0x8cdfd0: 0x8c68e868  lw          $t0, -0x1798($v1)
    ctx->pc = 0x8cdfd0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x8CE868u));
    // 0x8cdfd4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfd8: 0xac88f9c8  sw          $t0, -0x638($a0)
    ctx->pc = 0x8cdfd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x8CF9C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF9C8u, _value); } while (0);
    // 0x8cdfdc: 0xa067fb4d  sb          $a3, -0x4B3($v1)
    ctx->pc = 0x8cdfdcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x8CFB4Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x8CFB4Du, _value); } while (0);
    // 0x8cdfe0: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfe4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cdfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cdfe8: 0xc462e86c  lwc1        $f2, -0x1794($v1)
    ctx->pc = 0x8cdfe8u;
    { uint32_t bits = FAST_READ32(0x8CE86Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8cdfec: 0xc481e870  lwc1        $f1, -0x1790($a0)
    ctx->pc = 0x8cdfecu;
    { uint32_t bits = FAST_READ32(0x8CE870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8cdff0: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdff4: 0xc460e874  lwc1        $f0, -0x178C($v1)
    ctx->pc = 0x8cdff4u;
    { uint32_t bits = FAST_READ32(0x8CE874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_8cdff8:
    // 0x8cdff8: 0x160082a  slt         $at, $t3, $zero
    ctx->pc = 0x8cdff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8cdffc: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CDFFCu;
    {
        const bool branch_taken_0x8cdffc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cdffc) {
            ctx->pc = 0x8CE020u;
            goto label_8ce020;
        }
    }
    ctx->pc = 0x8CE004u;
    // 0x8ce004: 0x29610008  slti        $at, $t3, 0x8
    ctx->pc = 0x8ce004u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8ce008: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CE008u;
    {
        const bool branch_taken_0x8ce008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce008) {
            ctx->pc = 0x8CE020u;
            goto label_8ce020;
        }
    }
    ctx->pc = 0x8CE010u;
    // 0x8ce010: 0xe54200fc  swc1        $f2, 0xFC($t2)
    ctx->pc = 0x8ce010u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 252), bits); }
    // 0x8ce014: 0xa0c7009d  sb          $a3, 0x9D($a2)
    ctx->pc = 0x8ce014u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 157), (uint8_t)GPR_U32(ctx, 7));
    // 0x8ce018: 0xe5410100  swc1        $f1, 0x100($t2)
    ctx->pc = 0x8ce018u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 256), bits); }
    // 0x8ce01c: 0xe5400104  swc1        $f0, 0x104($t2)
    ctx->pc = 0x8ce01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 260), bits); }
label_8ce020:
    // 0x8ce020: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x8ce020u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x8ce024: 0x29630008  slti        $v1, $t3, 0x8
    ctx->pc = 0x8ce024u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8ce028: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x8CE028u;
    {
        const bool branch_taken_0x8ce028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE028u;
        // 0x8ce02c: 0x254a000c  addiu       $t2, $t2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce028) {
            ctx->pc = 0x8CDFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdff8;
        }
    }
    ctx->pc = 0x8CE030u;
    // 0x8ce030: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ce030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ce034: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8ce034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8ce038: 0xc462e8cc  lwc1        $f2, -0x1734($v1)
    ctx->pc = 0x8ce038u;
    { uint32_t bits = FAST_READ32(0x8CE8CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8ce03c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8ce03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8ce040: 0xc481e8d0  lwc1        $f1, -0x1730($a0)
    ctx->pc = 0x8ce040u;
    { uint32_t bits = FAST_READ32(0x8CE8D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8ce044: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8ce044u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8ce048: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8ce048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce04c: 0x24a5fab0  addiu       $a1, $a1, -0x550
    ctx->pc = 0x8ce04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965936));
    // 0x8ce050: 0x24c6f8d0  addiu       $a2, $a2, -0x730
    ctx->pc = 0x8ce050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965456));
    // 0x8ce054: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ce054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ce058: 0xc460e8d4  lwc1        $f0, -0x172C($v1)
    ctx->pc = 0x8ce058u;
    { uint32_t bits = FAST_READ32(0x8CE8D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8ce05c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8ce05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce060:
    // 0x8ce060: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x8ce060u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8ce064: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CE064u;
    {
        const bool branch_taken_0x8ce064 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x8ce064) {
            ctx->pc = 0x8CE088u;
            goto label_8ce088;
        }
    }
    ctx->pc = 0x8CE06Cu;
    // 0x8ce06c: 0x28e1000a  slti        $at, $a3, 0xA
    ctx->pc = 0x8ce06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x8ce070: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CE070u;
    {
        const bool branch_taken_0x8ce070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce070) {
            ctx->pc = 0x8CE088u;
            goto label_8ce088;
        }
    }
    ctx->pc = 0x8CE078u;
    // 0x8ce078: 0xe4c2015c  swc1        $f2, 0x15C($a2)
    ctx->pc = 0x8ce078u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 348), bits); }
    // 0x8ce07c: 0xa0a4009d  sb          $a0, 0x9D($a1)
    ctx->pc = 0x8ce07cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 157), (uint8_t)GPR_U32(ctx, 4));
    // 0x8ce080: 0xe4c10160  swc1        $f1, 0x160($a2)
    ctx->pc = 0x8ce080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 352), bits); }
    // 0x8ce084: 0xe4c00164  swc1        $f0, 0x164($a2)
    ctx->pc = 0x8ce084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 356), bits); }
label_8ce088:
    // 0x8ce088: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8ce088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8ce08c: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x8ce08cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x8ce090: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x8CE090u;
    {
        const bool branch_taken_0x8ce090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE090u;
        // 0x8ce094: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce090) {
            ctx->pc = 0x8CE060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce060;
        }
    }
    ctx->pc = 0x8CE098u;
    // 0x8ce098: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE0A0u;
}
