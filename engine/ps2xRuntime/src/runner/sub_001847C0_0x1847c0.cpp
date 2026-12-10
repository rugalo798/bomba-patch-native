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

// Function: sub_001847C0
// Address: 0x1847c0 - 0x1848b0
void sub_001847C0_0x1847c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001847C0_0x1847c0");
#endif

    switch (ctx->pc) {
        case 0x1847f8u: goto label_1847f8;
        case 0x184860u: goto label_184860;
        default: break;
    }

    ctx->pc = 0x1847c0u;

    // 0x1847c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1847c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1847c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1847c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1847c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1847c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1847cc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1847ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1847d0: 0xa060fb30  sb          $zero, -0x4D0($v1)
    ctx->pc = 0x1847d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB30u, _value); } while (0);
    // 0x1847d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1847d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1847d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1847d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1847dc: 0xa060fb31  sb          $zero, -0x4CF($v1)
    ctx->pc = 0x1847dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB31u, _value); } while (0);
    // 0x1847e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1847e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1847e4: 0xa060fb32  sb          $zero, -0x4CE($v1)
    ctx->pc = 0x1847e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB32u, _value); } while (0);
    // 0x1847e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1847e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1847ec: 0xa060fb33  sb          $zero, -0x4CD($v1)
    ctx->pc = 0x1847ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB33u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB33u, _value); } while (0);
    // 0x1847f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1847f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1847f4: 0xac64fb10  sw          $a0, -0x4F0($v1)
    ctx->pc = 0x1847f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB10u, _value); } while (0);
label_1847f8:
    // 0x1847f8: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1847f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1847fc: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x1847fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x184800: 0x28c30007  slti        $v1, $a2, 0x7
    ctx->pc = 0x184800u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x184804: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x184804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x184808: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x184808u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x18480c: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x18480cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x184810: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x184810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x184814: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x184814u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x184818: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x184818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x18481c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x18481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x184820: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x184820u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x184824: 0x8ce5000c  lw          $a1, 0xC($a3)
    ctx->pc = 0x184824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x184828: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x184828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x18482c: 0xace5000c  sw          $a1, 0xC($a3)
    ctx->pc = 0x18482cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
    // 0x184830: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x184830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x184834: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x184834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x184838: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x184838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x18483c: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x18483cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x184840: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x184840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x184844: 0xace50014  sw          $a1, 0x14($a3)
    ctx->pc = 0x184844u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
    // 0x184848: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x184848u;
    {
        const bool branch_taken_0x184848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184848u;
        // 0x18484c: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184848) {
            ctx->pc = 0x1847F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1847f8;
        }
    }
    ctx->pc = 0x184850u;
    // 0x184850: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x184850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x184854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184858: 0xc061178  jal         func_1845E0
    ctx->pc = 0x184858u;
    SET_GPR_U32(ctx, 31, 0x184860u);
    ctx->pc = 0x18485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184858u;
    // 0x18485c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1845E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1845E0u, 0x184858u, 0x184860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184860u;
label_184860:
    // 0x184860: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184864: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x184864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x184868: 0x8c68fb10  lw          $t0, -0x4F0($v1)
    ctx->pc = 0x184868u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x18486c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18486cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x184870: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184874: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x184874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x184878: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18487c: 0xacc7fb20  sw          $a3, -0x4E0($a2)
    ctx->pc = 0x18487cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4FFB20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB20u, _value); } while (0);
    // 0x184880: 0x8d060014  lw          $a2, 0x14($t0)
    ctx->pc = 0x184880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x184884: 0xaca6fb24  sw          $a2, -0x4DC($a1)
    ctx->pc = 0x184884u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFB24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB24u, _value); } while (0);
    // 0x184888: 0x8d050018  lw          $a1, 0x18($t0)
    ctx->pc = 0x184888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x18488c: 0xac85fb28  sw          $a1, -0x4D8($a0)
    ctx->pc = 0x18488cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB28u, _value); } while (0);
    // 0x184890: 0x8d04001c  lw          $a0, 0x1C($t0)
    ctx->pc = 0x184890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x184894: 0xac64fb2c  sw          $a0, -0x4D4($v1)
    ctx->pc = 0x184894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB2Cu, _value); } while (0);
    // 0x184898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x184898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18489c: 0x3e00008  jr          $ra
    ctx->pc = 0x18489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1848A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18489Cu;
        // 0x1848a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1848A4u;
    // 0x1848a4: 0x0  nop
    ctx->pc = 0x1848a4u;
    // NOP
    // 0x1848a8: 0x0  nop
    ctx->pc = 0x1848a8u;
    // NOP
    // 0x1848ac: 0x0  nop
    ctx->pc = 0x1848acu;
    // NOP
    ctx->pc = 0x1848b0u;
}
