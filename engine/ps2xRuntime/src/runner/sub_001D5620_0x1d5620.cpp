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

// Function: sub_001D5620
// Address: 0x1d5620 - 0x1d5740
void sub_001D5620_0x1d5620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5620_0x1d5620");
#endif

    switch (ctx->pc) {
        case 0x1d5670u: goto label_1d5670;
        case 0x1d56c0u: goto label_1d56c0;
        case 0x1d56f4u: goto label_1d56f4;
        case 0x1d56fcu: goto label_1d56fc;
        case 0x1d5714u: goto label_1d5714;
        case 0x1d5738u: goto label_1d5738;
        default: break;
    }

    ctx->pc = 0x1d5620u;

    // 0x1d5620: 0x10800045  beqz        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D5620u;
    {
        const bool branch_taken_0x1d5620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5620) {
            ctx->pc = 0x1D5738u;
            goto label_1d5738;
        }
    }
    ctx->pc = 0x1D5628u;
    // 0x1d5628: 0x94830044  lhu         $v1, 0x44($a0)
    ctx->pc = 0x1d5628u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d562c: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D562Cu;
    {
        const bool branch_taken_0x1d562c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d562c) {
            ctx->pc = 0x1D5738u;
            goto label_1d5738;
        }
    }
    ctx->pc = 0x1D5634u;
    // 0x1d5634: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D5634u;
    {
        const bool branch_taken_0x1d5634 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5634u;
        // 0x1d5638: 0xa085006c  sb          $a1, 0x6C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5634) {
            ctx->pc = 0x1D56FCu;
            goto label_1d56fc;
        }
    }
    ctx->pc = 0x1D563Cu;
    // 0x1d563c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1d563cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d5640: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5640u;
    {
        const bool branch_taken_0x1d5640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5640) {
            ctx->pc = 0x1D564Cu;
            goto label_1d564c;
        }
    }
    ctx->pc = 0x1D5648u;
    // 0x1d5648: 0x64060001  daddiu      $a2, $zero, 0x1
    ctx->pc = 0x1d5648u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1d564c:
    // 0x1d564c: 0xa086006d  sb          $a2, 0x6D($a0)
    ctx->pc = 0x1d564cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 109), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d5650: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1d5650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x1d5654: 0xa080006e  sb          $zero, 0x6E($a0)
    ctx->pc = 0x1d5654u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 110), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d5658: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d5658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d565c: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D565Cu;
    {
        const bool branch_taken_0x1d565c = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1D5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D565Cu;
        // 0x1d5660: 0xa080006f  sb          $zero, 0x6F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 111), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d565c) {
            ctx->pc = 0x1D5670u;
            goto label_1d5670;
        }
    }
    ctx->pc = 0x1D5664u;
    // 0x1d5664: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1d5664u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5668: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5668u;
    {
        const bool branch_taken_0x1d5668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5668u;
        // 0x1d566c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5668) {
            ctx->pc = 0x1D568Cu;
            goto label_1d568c;
        }
    }
    ctx->pc = 0x1D5670u;
label_1d5670:
    // 0x1d5670: 0x62842  srl         $a1, $a2, 1
    ctx->pc = 0x1d5670u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1d5674: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x1d5674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1d5678: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1d5678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1d567c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1d567cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5680: 0x0  nop
    ctx->pc = 0x1d5680u;
    // NOP
    // 0x1d5684: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5688: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d5688u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d568c:
    // 0x1d568c: 0x0  nop
    ctx->pc = 0x1d568cu;
    // NOP
    // 0x1d5690: 0x0  nop
    ctx->pc = 0x1d5690u;
    // NOP
    // 0x1d5694: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d5694u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d5698: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1d5698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1d569c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d569cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d56a0: 0x0  nop
    ctx->pc = 0x1d56a0u;
    // NOP
    // 0x1d56a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d56a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d56a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D56A8u;
    {
        const bool branch_taken_0x1d56a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d56a8) {
            ctx->pc = 0x1D56C0u;
            goto label_1d56c0;
        }
    }
    ctx->pc = 0x1D56B0u;
    // 0x1d56b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d56b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d56b4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1d56b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1d56b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D56B8u;
    {
        const bool branch_taken_0x1d56b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56B8u;
        // 0x1d56bc: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56b8) {
            ctx->pc = 0x1D56DCu;
            goto label_1d56dc;
        }
    }
    ctx->pc = 0x1D56C0u;
label_1d56c0:
    // 0x1d56c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d56c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d56c4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1d56c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1d56c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d56c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d56cc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1d56ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1d56d0: 0x0  nop
    ctx->pc = 0x1d56d0u;
    // NOP
    // 0x1d56d4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1d56d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1d56d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1d56d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1d56dc:
    // 0x1d56dc: 0xa0850070  sb          $a1, 0x70($a0)
    ctx->pc = 0x1d56dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 112), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d56e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d56e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d56e4: 0xa4830072  sh          $v1, 0x72($a0)
    ctx->pc = 0x1d56e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 114), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d56e8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1d56e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d56ec: 0xac830068  sw          $v1, 0x68($a0)
    ctx->pc = 0x1d56ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 3));
    // 0x1d56f0: 0xa0800071  sb          $zero, 0x71($a0)
    ctx->pc = 0x1d56f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 113), (uint8_t)GPR_U32(ctx, 0));
label_1d56f4:
    // 0x1d56f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D56F4u;
    {
        const bool branch_taken_0x1d56f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d56f4) {
            ctx->pc = 0x1D5738u;
            goto label_1d5738;
        }
    }
    ctx->pc = 0x1D56FCu;
label_1d56fc:
    // 0x1d56fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d56fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5700: 0xa0830079  sb          $v1, 0x79($a0)
    ctx->pc = 0x1d5700u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 121), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5704: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1d5704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d5708: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5708u;
    {
        const bool branch_taken_0x1d5708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5708) {
            ctx->pc = 0x1D5738u;
            goto label_1d5738;
        }
    }
    ctx->pc = 0x1D5710u;
    // 0x1d5710: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d5710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1d5714:
    // 0x1d5714: 0xa0830093  sb          $v1, 0x93($a0)
    ctx->pc = 0x1d5714u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 147), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5718: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1d5718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d571c: 0x0  nop
    ctx->pc = 0x1d571cu;
    // NOP
    // 0x1d5720: 0x0  nop
    ctx->pc = 0x1d5720u;
    // NOP
    // 0x1d5724: 0x0  nop
    ctx->pc = 0x1d5724u;
    // NOP
    // 0x1d5728: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D5728u;
    {
        const bool branch_taken_0x1d5728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5728) {
            ctx->pc = 0x1D5714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5714;
        }
    }
    ctx->pc = 0x1D5730u;
    // 0x1d5730: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D5730u;
    {
        const bool branch_taken_0x1d5730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5730) {
            ctx->pc = 0x1D56F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d56f4;
        }
    }
    ctx->pc = 0x1D5738u;
label_1d5738:
    // 0x1d5738: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5740u;
}
