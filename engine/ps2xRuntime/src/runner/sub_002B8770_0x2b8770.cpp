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

// Function: sub_002B8770
// Address: 0x2b8770 - 0x2b8870
void sub_002B8770_0x2b8770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8770_0x2b8770");
#endif

    switch (ctx->pc) {
        case 0x2b877cu: goto label_2b877c;
        default: break;
    }

    ctx->pc = 0x2b8770u;

    // 0x2b8770: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b8774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8778: 0x2463e1f0  addiu       $v1, $v1, -0x1E10
    ctx->pc = 0x2b8778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959600));
label_2b877c:
    // 0x2b877c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2b877cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b8780: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x2b8780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x2b8784: 0x2885000f  slti        $a1, $a0, 0xF
    ctx->pc = 0x2b8784u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2b8788: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b878c: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b878cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8790: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2b8790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b8794: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8798: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b8798u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b879c: 0xa0600234  sb          $zero, 0x234($v1)
    ctx->pc = 0x2b879cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 564), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87a0: 0x8c660244  lw          $a2, 0x244($v1)
    ctx->pc = 0x2b87a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
    // 0x2b87a4: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87a8: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b87a8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87ac: 0x8c660244  lw          $a2, 0x244($v1)
    ctx->pc = 0x2b87acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
    // 0x2b87b0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87b4: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b87b4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87b8: 0xa0600474  sb          $zero, 0x474($v1)
    ctx->pc = 0x2b87b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1140), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87bc: 0x8c660484  lw          $a2, 0x484($v1)
    ctx->pc = 0x2b87bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1156)));
    // 0x2b87c0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87c4: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b87c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87c8: 0x8c660484  lw          $a2, 0x484($v1)
    ctx->pc = 0x2b87c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1156)));
    // 0x2b87cc: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87d0: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b87d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87d4: 0xa06006b4  sb          $zero, 0x6B4($v1)
    ctx->pc = 0x2b87d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1716), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87d8: 0x8c6606c4  lw          $a2, 0x6C4($v1)
    ctx->pc = 0x2b87d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1732)));
    // 0x2b87dc: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87e0: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b87e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87e4: 0x8c6606c4  lw          $a2, 0x6C4($v1)
    ctx->pc = 0x2b87e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1732)));
    // 0x2b87e8: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87ec: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b87ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87f0: 0xa06008f4  sb          $zero, 0x8F4($v1)
    ctx->pc = 0x2b87f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2292), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b87f4: 0x8c660904  lw          $a2, 0x904($v1)
    ctx->pc = 0x2b87f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2308)));
    // 0x2b87f8: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b87f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b87fc: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b87fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8800: 0x8c660904  lw          $a2, 0x904($v1)
    ctx->pc = 0x2b8800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2308)));
    // 0x2b8804: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8808: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b8808u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b880c: 0xa0600b34  sb          $zero, 0xB34($v1)
    ctx->pc = 0x2b880cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2868), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8810: 0x8c660b44  lw          $a2, 0xB44($v1)
    ctx->pc = 0x2b8810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2884)));
    // 0x2b8814: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8818: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b8818u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b881c: 0x8c660b44  lw          $a2, 0xB44($v1)
    ctx->pc = 0x2b881cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2884)));
    // 0x2b8820: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8824: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b8824u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8828: 0xa0600d74  sb          $zero, 0xD74($v1)
    ctx->pc = 0x2b8828u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3444), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b882c: 0x8c660d84  lw          $a2, 0xD84($v1)
    ctx->pc = 0x2b882cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3460)));
    // 0x2b8830: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b8830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8834: 0xa0c00209  sb          $zero, 0x209($a2)
    ctx->pc = 0x2b8834u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8838: 0x8c660d84  lw          $a2, 0xD84($v1)
    ctx->pc = 0x2b8838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3460)));
    // 0x2b883c: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2b883cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8840: 0xa0c0020b  sb          $zero, 0x20B($a2)
    ctx->pc = 0x2b8840u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8844: 0xa0600fb4  sb          $zero, 0xFB4($v1)
    ctx->pc = 0x2b8844u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4020), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8848: 0x14a0ffcc  bnez        $a1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2B8848u;
    {
        const bool branch_taken_0x2b8848 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8848u;
        // 0x2b884c: 0x24630fc0  addiu       $v1, $v1, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8848) {
            ctx->pc = 0x2B877Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b877c;
        }
    }
    ctx->pc = 0x2B8850u;
    // 0x2b8850: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2b8850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b8854: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b8854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8858: 0xa0800209  sb          $zero, 0x209($a0)
    ctx->pc = 0x2b8858u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b885c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2b885cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b8860: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b8860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8864: 0xa080020b  sb          $zero, 0x20B($a0)
    ctx->pc = 0x2b8864u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8868: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8868u;
        // 0x2b886c: 0xa0600234  sb          $zero, 0x234($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 564), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8870u;
}
