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

// Function: sub_0019DE90
// Address: 0x19de90 - 0x19df40
void sub_0019DE90_0x19de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DE90_0x19de90");
#endif

    switch (ctx->pc) {
        case 0x19ded4u: goto label_19ded4;
        case 0x19dedcu: goto label_19dedc;
        case 0x19dee4u: goto label_19dee4;
        case 0x19deecu: goto label_19deec;
        case 0x19def4u: goto label_19def4;
        case 0x19def8u: goto label_19def8;
        case 0x19df18u: goto label_19df18;
        default: break;
    }

    ctx->pc = 0x19de90u;

    // 0x19de90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19de94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19de94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19de98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19de98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19de9c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19de9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19dea0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19dea4: 0xac60fa08  sw          $zero, -0x5F8($v1)
    ctx->pc = 0x19dea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA08u, _value); } while (0);
    // 0x19dea8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19deac: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x19deacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x19deb0: 0x8c66fe24  lw          $a2, -0x1DC($v1)
    ctx->pc = 0x19deb0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFE24u));
    // 0x19deb4: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x19DEB4u;
    {
        const bool branch_taken_0x19deb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEB4u;
        // 0x19deb8: 0xaca0fa0c  sw          $zero, -0x5F4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294965772), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19deb4) {
            ctx->pc = 0x19DEECu;
            goto label_19deec;
        }
    }
    ctx->pc = 0x19DEBCu;
    // 0x19debc: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19debcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19dec0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dec4: 0xaca6fe04  sw          $a2, -0x1FC($a1)
    ctx->pc = 0x19dec4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE04u, _value); } while (0);
    // 0x19dec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19dec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19decc: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DECCu;
    {
        const bool branch_taken_0x19decc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x19DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DECCu;
        // 0x19ded0: 0xac60fe24  sw          $zero, -0x1DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966820), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19decc) {
            ctx->pc = 0x19DEDCu;
            goto label_19dedc;
        }
    }
    ctx->pc = 0x19DED4u;
label_19ded4:
    // 0x19ded4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19DED4u;
    {
        const bool branch_taken_0x19ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DED4u;
        // 0x19ded8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ded4) {
            ctx->pc = 0x19DF28u;
            goto label_19df28;
        }
    }
    ctx->pc = 0x19DEDCu;
label_19dedc:
    // 0x19dedc: 0xc0677e0  jal         func_19DF80
    ctx->pc = 0x19DEDCu;
    SET_GPR_U32(ctx, 31, 0x19DEE4u);
    ctx->pc = 0x19DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DF80u, 0x19DEDCu, 0x19DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEE4u;
label_19dee4:
    // 0x19dee4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19DEE4u;
    {
        const bool branch_taken_0x19dee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dee4) {
            ctx->pc = 0x19DED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ded4;
        }
    }
    ctx->pc = 0x19DEECu;
label_19deec:
    // 0x19deec: 0xc0712e8  jal         func_1C4BA0
    ctx->pc = 0x19DEECu;
    SET_GPR_U32(ctx, 31, 0x19DEF4u);
    ctx->pc = 0x1C4BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BA0u, 0x19DEECu, 0x19DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEF4u;
label_19def4:
    // 0x19def4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19def4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19def8:
    // 0x19def8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19def8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19defc: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19defcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19df00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19df00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df04: 0x24a5df40  addiu       $a1, $a1, -0x20C0
    ctx->pc = 0x19df04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958912));
    // 0x19df08: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x19df08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x19df0c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19df0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19df10: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19DF10u;
    SET_GPR_U32(ctx, 31, 0x19DF18u);
    ctx->pc = 0x19DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DF10u;
    // 0x19df14: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19DF10u, 0x19DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF18u;
label_19df18:
    // 0x19df18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19df18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19df1c: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DF1Cu;
    {
        const bool branch_taken_0x19df1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19df1c) {
            ctx->pc = 0x19DEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19def8;
        }
    }
    ctx->pc = 0x19DF24u;
    // 0x19df24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19df24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19df28:
    // 0x19df28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19df28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19df2c: 0x3e00008  jr          $ra
    ctx->pc = 0x19DF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF2Cu;
        // 0x19df30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DF34u;
    // 0x19df34: 0x0  nop
    ctx->pc = 0x19df34u;
    // NOP
    // 0x19df38: 0x0  nop
    ctx->pc = 0x19df38u;
    // NOP
    // 0x19df3c: 0x0  nop
    ctx->pc = 0x19df3cu;
    // NOP
    ctx->pc = 0x19df40u;
}
