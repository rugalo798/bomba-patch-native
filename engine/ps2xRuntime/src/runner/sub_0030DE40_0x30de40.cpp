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

// Function: sub_0030DE40
// Address: 0x30de40 - 0x30e060
void sub_0030DE40_0x30de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030DE40_0x30de40");
#endif

    switch (ctx->pc) {
        case 0x30de6cu: goto label_30de6c;
        case 0x30de78u: goto label_30de78;
        case 0x30de84u: goto label_30de84;
        case 0x30de98u: goto label_30de98;
        case 0x30dec4u: goto label_30dec4;
        case 0x30ded8u: goto label_30ded8;
        case 0x30dee4u: goto label_30dee4;
        case 0x30def8u: goto label_30def8;
        case 0x30df04u: goto label_30df04;
        case 0x30df18u: goto label_30df18;
        case 0x30df50u: goto label_30df50;
        case 0x30df60u: goto label_30df60;
        case 0x30df84u: goto label_30df84;
        case 0x30df94u: goto label_30df94;
        case 0x30dfbcu: goto label_30dfbc;
        case 0x30dfc8u: goto label_30dfc8;
        case 0x30dfd0u: goto label_30dfd0;
        case 0x30dfd8u: goto label_30dfd8;
        case 0x30dfe0u: goto label_30dfe0;
        case 0x30dfe8u: goto label_30dfe8;
        case 0x30dff0u: goto label_30dff0;
        case 0x30e01cu: goto label_30e01c;
        case 0x30e024u: goto label_30e024;
        case 0x30e038u: goto label_30e038;
        default: break;
    }

    ctx->pc = 0x30de40u;

    // 0x30de40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x30de44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30de44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30de48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30de48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30de4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30de4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30de50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30de50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30de54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30de54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30de58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30de58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30de5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30de5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30de60: 0x8c93003c  lw          $s3, 0x3C($a0)
    ctx->pc = 0x30de60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30de64: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30DE64u;
    SET_GPR_U32(ctx, 31, 0x30DE6Cu);
    ctx->pc = 0x30DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE64u;
    // 0x30de68: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30DE64u, 0x30DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE6Cu;
label_30de6c:
    // 0x30de6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x30de6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30de70: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30DE70u;
    SET_GPR_U32(ctx, 31, 0x30DE78u);
    ctx->pc = 0x30DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE70u;
    // 0x30de74: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30DE70u, 0x30DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE78u;
label_30de78:
    // 0x30de78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30de78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30de7c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30DE7Cu;
    SET_GPR_U32(ctx, 31, 0x30DE84u);
    ctx->pc = 0x30DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE7Cu;
    // 0x30de80: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30DE7Cu, 0x30DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE84u;
label_30de84:
    // 0x30de84: 0x92630094  lbu         $v1, 0x94($s3)
    ctx->pc = 0x30de84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x30de88: 0x2028825  or          $s1, $s0, $v0
    ctx->pc = 0x30de88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30de8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30de90: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30DE90u;
    {
        const bool branch_taken_0x30de90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30de90) {
            ctx->pc = 0x30DE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DE90u;
            // 0x30de94: 0x8e82002c  lw          $v0, 0x2C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DED8u;
            goto label_30ded8;
        }
    }
    ctx->pc = 0x30DE98u;
label_30de98:
    // 0x30de98: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x30DE98u;
    {
        const bool branch_taken_0x30de98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x30de98) {
            ctx->pc = 0x30DEE4u;
            goto label_30dee4;
        }
    }
    ctx->pc = 0x30DEA0u;
    // 0x30dea0: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x30DEA0u;
    {
        const bool branch_taken_0x30dea0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x30dea0) {
            ctx->pc = 0x30DEE4u;
            goto label_30dee4;
        }
    }
    ctx->pc = 0x30DEA8u;
    // 0x30dea8: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x30dea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x30deac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x30DEACu;
    {
        const bool branch_taken_0x30deac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30deac) {
            ctx->pc = 0x30DEE4u;
            goto label_30dee4;
        }
    }
    ctx->pc = 0x30DEB4u;
    // 0x30deb4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x30deb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x30deb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x30deb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x30debc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x30DEBCu;
    SET_GPR_U32(ctx, 31, 0x30DEC4u);
    ctx->pc = 0x30DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DEBCu;
    // 0x30dec0: 0x8e90002c  lw          $s0, 0x2C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x30DEBCu, 0x30DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DEC4u;
label_30dec4:
    // 0x30dec4: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x30dec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x30dec8: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x30DEC8u;
    {
        const bool branch_taken_0x30dec8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x30dec8) {
            ctx->pc = 0x30DEE4u;
            goto label_30dee4;
        }
    }
    ctx->pc = 0x30DED0u;
    // 0x30ded0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x30DED0u;
    {
        const bool branch_taken_0x30ded0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DED0u;
        // 0x30ded4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ded0) {
            ctx->pc = 0x30E038u;
            goto label_30e038;
        }
    }
    ctx->pc = 0x30DED8u;
label_30ded8:
    // 0x30ded8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ded8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30dedc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x30DEDCu;
    {
        const bool branch_taken_0x30dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEDCu;
        // 0x30dee0: 0xae82002c  sw          $v0, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dedc) {
            ctx->pc = 0x30DE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30de98;
        }
    }
    ctx->pc = 0x30DEE4u;
label_30dee4:
    // 0x30dee4: 0x2511025  or          $v0, $s2, $s1
    ctx->pc = 0x30dee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 17));
    // 0x30dee8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30DEE8u;
    {
        const bool branch_taken_0x30dee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEE8u;
        // 0x30deec: 0xae600050  sw          $zero, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dee8) {
            ctx->pc = 0x30DEF8u;
            goto label_30def8;
        }
    }
    ctx->pc = 0x30DEF0u;
    // 0x30def0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30DEF0u;
    {
        const bool branch_taken_0x30def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEF0u;
        // 0x30def4: 0x26700074  addiu       $s0, $s3, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30def0) {
            ctx->pc = 0x30DEFCu;
            goto label_30defc;
        }
    }
    ctx->pc = 0x30DEF8u;
label_30def8:
    // 0x30def8: 0x267000b4  addiu       $s0, $s3, 0xB4
    ctx->pc = 0x30def8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
label_30defc:
    // 0x30defc: 0xc0c92c0  jal         func_324B00
    ctx->pc = 0x30DEFCu;
    SET_GPR_U32(ctx, 31, 0x30DF04u);
    ctx->pc = 0x30DF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DEFCu;
    // 0x30df00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B00u, 0x30DEFCu, 0x30DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF04u;
label_30df04:
    // 0x30df04: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30DF04u;
    {
        const bool branch_taken_0x30df04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30df04) {
            ctx->pc = 0x30DF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DF04u;
            // 0x30df08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DF18u;
            goto label_30df18;
        }
    }
    ctx->pc = 0x30DF0Cu;
    // 0x30df0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30df10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30DF10u;
    {
        const bool branch_taken_0x30df10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF10u;
        // 0x30df14: 0xae62004c  sw          $v0, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30df10) {
            ctx->pc = 0x30DF1Cu;
            goto label_30df1c;
        }
    }
    ctx->pc = 0x30DF18u;
label_30df18:
    // 0x30df18: 0xae62004c  sw          $v0, 0x4C($s3)
    ctx->pc = 0x30df18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
label_30df1c:
    // 0x30df1c: 0x5640002e  bnel        $s2, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x30DF1Cu;
    {
        const bool branch_taken_0x30df1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x30df1c) {
            ctx->pc = 0x30DF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DF1Cu;
            // 0x30df20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DFD8u;
            goto label_30dfd8;
        }
    }
    ctx->pc = 0x30DF24u;
    // 0x30df24: 0x5620002e  bnel        $s1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x30DF24u;
    {
        const bool branch_taken_0x30df24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x30df24) {
            ctx->pc = 0x30DF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DF24u;
            // 0x30df28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DFE0u;
            goto label_30dfe0;
        }
    }
    ctx->pc = 0x30DF2Cu;
    // 0x30df2c: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x30df2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x30df30: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x30DF30u;
    {
        const bool branch_taken_0x30df30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30df30) {
            ctx->pc = 0x30DF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DF30u;
            // 0x30df34: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DF50u;
            goto label_30df50;
        }
    }
    ctx->pc = 0x30DF38u;
    // 0x30df38: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x30df38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x30df3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30df40: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x30DF40u;
    {
        const bool branch_taken_0x30df40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30df40) {
            ctx->pc = 0x30DF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DF40u;
            // 0x30df44: 0x92640078  lbu         $a0, 0x78($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DFE8u;
            goto label_30dfe8;
        }
    }
    ctx->pc = 0x30DF48u;
    // 0x30df48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30DF48u;
    {
        const bool branch_taken_0x30df48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF48u;
        // 0x30df4c: 0xae600050  sw          $zero, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30df48) {
            ctx->pc = 0x30DF60u;
            goto label_30df60;
        }
    }
    ctx->pc = 0x30DF50u;
label_30df50:
    // 0x30df50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30df50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30df54: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30DF54u;
    {
        const bool branch_taken_0x30df54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30df54) {
            ctx->pc = 0x30DF60u;
            goto label_30df60;
        }
    }
    ctx->pc = 0x30DF5Cu;
    // 0x30df5c: 0xae620050  sw          $v0, 0x50($s3)
    ctx->pc = 0x30df5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
label_30df60:
    // 0x30df60: 0x8e620050  lw          $v0, 0x50($s3)
    ctx->pc = 0x30df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x30df64: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30DF64u;
    {
        const bool branch_taken_0x30df64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30df64) {
            ctx->pc = 0x30DFC8u;
            goto label_30dfc8;
        }
    }
    ctx->pc = 0x30DF6Cu;
    // 0x30df6c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30df70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30df70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30df74: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x30DF74u;
    {
        const bool branch_taken_0x30df74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30df74) {
            ctx->pc = 0x30DFC8u;
            goto label_30dfc8;
        }
    }
    ctx->pc = 0x30DF7Cu;
    // 0x30df7c: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x30DF7Cu;
    SET_GPR_U32(ctx, 31, 0x30DF84u);
    ctx->pc = 0x30DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF7Cu;
    // 0x30df80: 0x266400b4  addiu       $a0, $s3, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x30DF7Cu, 0x30DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF84u;
label_30df84:
    // 0x30df84: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x30DF84u;
    {
        const bool branch_taken_0x30df84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30df84) {
            ctx->pc = 0x30DFC8u;
            goto label_30dfc8;
        }
    }
    ctx->pc = 0x30DF8Cu;
    // 0x30df8c: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x30DF8Cu;
    SET_GPR_U32(ctx, 31, 0x30DF94u);
    ctx->pc = 0x30DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF8Cu;
    // 0x30df90: 0x26640074  addiu       $a0, $s3, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x30DF8Cu, 0x30DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF94u;
label_30df94:
    // 0x30df94: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x30DF94u;
    {
        const bool branch_taken_0x30df94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30df94) {
            ctx->pc = 0x30DFC8u;
            goto label_30dfc8;
        }
    }
    ctx->pc = 0x30DF9Cu;
    // 0x30df9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30dfa0: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30dfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30dfa4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30dfa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30dfa8: 0x24a5dc70  addiu       $a1, $a1, -0x2390
    ctx->pc = 0x30dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    // 0x30dfac: 0x34440013  ori         $a0, $v0, 0x13
    ctx->pc = 0x30dfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x30dfb0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x30dfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x30dfb4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30DFB4u;
    SET_GPR_U32(ctx, 31, 0x30DFBCu);
    ctx->pc = 0x30DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DFB4u;
    // 0x30dfb8: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30DFB4u, 0x30DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFBCu;
label_30dfbc:
    // 0x30dfbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30dfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dfc0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30DFC0u;
    SET_GPR_U32(ctx, 31, 0x30DFC8u);
    ctx->pc = 0x30DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DFC0u;
    // 0x30dfc4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30DFC0u, 0x30DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFC8u;
label_30dfc8:
    // 0x30dfc8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30DFC8u;
    SET_GPR_U32(ctx, 31, 0x30DFD0u);
    ctx->pc = 0x30DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DFC8u;
    // 0x30dfcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30DFC8u, 0x30DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFD0u;
label_30dfd0:
    // 0x30dfd0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x30DFD0u;
    {
        const bool branch_taken_0x30dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD0u;
        // 0x30dfd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dfd0) {
            ctx->pc = 0x30E038u;
            goto label_30e038;
        }
    }
    ctx->pc = 0x30DFD8u;
label_30dfd8:
    // 0x30dfd8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x30DFD8u;
    {
        const bool branch_taken_0x30dfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD8u;
        // 0x30dfdc: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dfd8) {
            ctx->pc = 0x30DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30df60;
        }
    }
    ctx->pc = 0x30DFE0u;
label_30dfe0:
    // 0x30dfe0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x30DFE0u;
    {
        const bool branch_taken_0x30dfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFE0u;
        // 0x30dfe4: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dfe0) {
            ctx->pc = 0x30DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30df60;
        }
    }
    ctx->pc = 0x30DFE8u;
label_30dfe8:
    // 0x30dfe8: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x30DFE8u;
    SET_GPR_U32(ctx, 31, 0x30DFF0u);
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x30DFE8u, 0x30DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFF0u;
label_30dff0:
    // 0x30dff0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30dff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30dff4: 0x0  nop
    ctx->pc = 0x30dff4u;
    // NOP
    // 0x30dff8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30dff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30dffc: 0x3c024ac8  lui         $v0, 0x4AC8
    ctx->pc = 0x30dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19144 << 16));
    // 0x30e000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e004: 0x0  nop
    ctx->pc = 0x30e004u;
    // NOP
    // 0x30e008: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30e008u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e00c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x30E00Cu;
    {
        const bool branch_taken_0x30e00c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30e00c) {
            ctx->pc = 0x30E010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E00Cu;
            // 0x30e010: 0x92640078  lbu         $a0, 0x78($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E01Cu;
            goto label_30e01c;
        }
    }
    ctx->pc = 0x30E014u;
    // 0x30e014: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x30E014u;
    {
        const bool branch_taken_0x30e014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E014u;
        // 0x30e018: 0xae600050  sw          $zero, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e014) {
            ctx->pc = 0x30DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30df60;
        }
    }
    ctx->pc = 0x30E01Cu;
label_30e01c:
    // 0x30e01c: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x30E01Cu;
    SET_GPR_U32(ctx, 31, 0x30E024u);
    ctx->pc = 0x30E020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E01Cu;
    // 0x30e020: 0x926500b8  lbu         $a1, 0xB8($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x30E01Cu, 0x30E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E024u;
label_30e024:
    // 0x30e024: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x30E024u;
    {
        const bool branch_taken_0x30e024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e024) {
            ctx->pc = 0x30DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30df60;
        }
    }
    ctx->pc = 0x30E02Cu;
    // 0x30e02c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e030: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x30E030u;
    {
        const bool branch_taken_0x30e030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E030u;
        // 0x30e034: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e030) {
            ctx->pc = 0x30DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30df60;
        }
    }
    ctx->pc = 0x30E038u;
label_30e038:
    // 0x30e038: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30e038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30e03c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30e03cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30e040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30e040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30e044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30e044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30e048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30e048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e04c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e050: 0x3e00008  jr          $ra
    ctx->pc = 0x30E050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E050u;
        // 0x30e054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E058u;
    // 0x30e058: 0x0  nop
    ctx->pc = 0x30e058u;
    // NOP
    // 0x30e05c: 0x0  nop
    ctx->pc = 0x30e05cu;
    // NOP
    ctx->pc = 0x30e060u;
}
