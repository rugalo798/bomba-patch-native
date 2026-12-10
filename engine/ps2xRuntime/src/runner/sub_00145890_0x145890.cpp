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

// Function: sub_00145890
// Address: 0x145890 - 0x1459c0
void sub_00145890_0x145890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145890_0x145890");
#endif

    switch (ctx->pc) {
        case 0x1458b4u: goto label_1458b4;
        case 0x1458d8u: goto label_1458d8;
        case 0x145938u: goto label_145938;
        case 0x145970u: goto label_145970;
        case 0x145994u: goto label_145994;
        case 0x1459a0u: goto label_1459a0;
        case 0x1459acu: goto label_1459ac;
        default: break;
    }

    ctx->pc = 0x145890u;

    // 0x145890: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x145890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x145894: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x145894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x145898: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x145898u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x14589c: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x14589cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1458a0: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1458a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1458a4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1458a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1458a8: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x1458a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1458ac: 0x11000030  beqz        $t0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1458ACu;
    {
        const bool branch_taken_0x1458ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1458ac) {
            ctx->pc = 0x145970u;
            goto label_145970;
        }
    }
    ctx->pc = 0x1458B4u;
label_1458b4:
    // 0x1458b4: 0x11000016  beqz        $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1458B4u;
    {
        const bool branch_taken_0x1458b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1458b4) {
            ctx->pc = 0x145910u;
            goto label_145910;
        }
    }
    ctx->pc = 0x1458BCu;
    // 0x1458bc: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x1458bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1458c0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1458C0u;
    {
        const bool branch_taken_0x1458c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1458c0) {
            ctx->pc = 0x145910u;
            goto label_145910;
        }
    }
    ctx->pc = 0x1458C8u;
    // 0x1458c8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1458c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1458cc: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1458CCu;
    {
        const bool branch_taken_0x1458cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1458cc) {
            ctx->pc = 0x145994u;
            goto label_145994;
        }
    }
    ctx->pc = 0x1458D4u;
    // 0x1458d4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1458d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_1458d8:
    // 0x1458d8: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x1458d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1458dc: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x1458dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x1458e0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1458e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1458e4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1458e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1458e8: 0x85060014  lh          $a2, 0x14($t0)
    ctx->pc = 0x1458e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x1458ec: 0xa4860014  sh          $a2, 0x14($a0)
    ctx->pc = 0x1458ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x1458f0: 0x84870016  lh          $a3, 0x16($a0)
    ctx->pc = 0x1458f0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1458f4: 0x85060016  lh          $a2, 0x16($t0)
    ctx->pc = 0x1458f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x1458f8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1458f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1458fc: 0xa4860016  sh          $a2, 0x16($a0)
    ctx->pc = 0x1458fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x145900: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x145900u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x145904: 0x8ca5cc08  lw          $a1, -0x33F8($a1)
    ctx->pc = 0x145904u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4ECC08u));
    // 0x145908: 0xad050004  sw          $a1, 0x4($t0)
    ctx->pc = 0x145908u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 5));
    // 0x14590c: 0xac68cc08  sw          $t0, -0x33F8($v1)
    ctx->pc = 0x14590cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4ECC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC08u, _value); } while (0);
label_145910:
    // 0x145910: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x145910u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x145914: 0x11000025  beqz        $t0, . + 4 + (0x25 << 2)
    ctx->pc = 0x145914u;
    {
        const bool branch_taken_0x145914 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x145914) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x14591Cu;
    // 0x14591c: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x14591cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x145920: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x145920u;
    {
        const bool branch_taken_0x145920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x145920) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x145928u;
    // 0x145928: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x145928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x14592c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14592Cu;
    {
        const bool branch_taken_0x14592c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14592c) {
            ctx->pc = 0x1459A0u;
            goto label_1459a0;
        }
    }
    ctx->pc = 0x145934u;
    // 0x145934: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x145934u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_145938:
    // 0x145938: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x145938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x14593c: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x14593cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145940: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145944: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x145944u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x145948: 0x84870016  lh          $a3, 0x16($a0)
    ctx->pc = 0x145948u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x14594c: 0x85060016  lh          $a2, 0x16($t0)
    ctx->pc = 0x14594cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x145950: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x145950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x145954: 0xa4860016  sh          $a2, 0x16($a0)
    ctx->pc = 0x145954u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x145958: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x145958u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x14595c: 0x8ca4cc08  lw          $a0, -0x33F8($a1)
    ctx->pc = 0x14595cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4ECC08u));
    // 0x145960: 0xad040004  sw          $a0, 0x4($t0)
    ctx->pc = 0x145960u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 4));
    // 0x145964: 0xac68cc08  sw          $t0, -0x33F8($v1)
    ctx->pc = 0x145964u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4ECC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC08u, _value); } while (0);
    // 0x145968: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x145968u;
    {
        const bool branch_taken_0x145968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145968) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x145970u;
label_145970:
    // 0x145970: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x145970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x145974: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x145974u;
    {
        const bool branch_taken_0x145974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x145974) {
            ctx->pc = 0x1458B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1458b4;
        }
    }
    ctx->pc = 0x14597Cu;
    // 0x14597c: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x14597cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145980: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145984: 0x8ca5cc08  lw          $a1, -0x33F8($a1)
    ctx->pc = 0x145984u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4ECC08u));
    // 0x145988: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x145988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x14598c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14598Cu;
    {
        const bool branch_taken_0x14598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14598Cu;
        // 0x145990: 0xac64cc08  sw          $a0, -0x33F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953992), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14598c) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x145994u;
label_145994:
    // 0x145994: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145998: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x145998u;
    {
        const bool branch_taken_0x145998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145998u;
        // 0x14599c: 0xac64cc00  sw          $a0, -0x3400($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953984), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145998) {
            ctx->pc = 0x1458D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1458d8;
        }
    }
    ctx->pc = 0x1459A0u;
label_1459a0:
    // 0x1459a0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1459a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1459a4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1459A4u;
    {
        const bool branch_taken_0x1459a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1459A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459A4u;
        // 0x1459a8: 0xac64cc04  sw          $a0, -0x33FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953988), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459a4) {
            ctx->pc = 0x145938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145938;
        }
    }
    ctx->pc = 0x1459ACu;
label_1459ac:
    // 0x1459ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1459ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1459ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1459B4u;
    // 0x1459b4: 0x0  nop
    ctx->pc = 0x1459b4u;
    // NOP
    // 0x1459b8: 0x0  nop
    ctx->pc = 0x1459b8u;
    // NOP
    // 0x1459bc: 0x0  nop
    ctx->pc = 0x1459bcu;
    // NOP
    ctx->pc = 0x1459c0u;
}
