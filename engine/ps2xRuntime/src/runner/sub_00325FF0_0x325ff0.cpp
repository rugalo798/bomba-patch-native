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

// Function: sub_00325FF0
// Address: 0x325ff0 - 0x3263d0
void sub_00325FF0_0x325ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325FF0_0x325ff0");
#endif

    switch (ctx->pc) {
        case 0x326018u: goto label_326018;
        case 0x326028u: goto label_326028;
        case 0x326030u: goto label_326030;
        case 0x32603cu: goto label_32603c;
        case 0x326044u: goto label_326044;
        case 0x32604cu: goto label_32604c;
        case 0x326054u: goto label_326054;
        case 0x32605cu: goto label_32605c;
        case 0x326068u: goto label_326068;
        case 0x326078u: goto label_326078;
        case 0x326080u: goto label_326080;
        case 0x32608cu: goto label_32608c;
        case 0x326098u: goto label_326098;
        case 0x3260a4u: goto label_3260a4;
        case 0x3260acu: goto label_3260ac;
        case 0x3260b8u: goto label_3260b8;
        case 0x3260c4u: goto label_3260c4;
        case 0x3260ccu: goto label_3260cc;
        case 0x3260d4u: goto label_3260d4;
        case 0x3260dcu: goto label_3260dc;
        case 0x3260e4u: goto label_3260e4;
        case 0x3260ecu: goto label_3260ec;
        case 0x3260f8u: goto label_3260f8;
        case 0x326100u: goto label_326100;
        case 0x32611cu: goto label_32611c;
        case 0x326124u: goto label_326124;
        case 0x326130u: goto label_326130;
        case 0x32614cu: goto label_32614c;
        case 0x326154u: goto label_326154;
        case 0x32615cu: goto label_32615c;
        case 0x326168u: goto label_326168;
        case 0x326194u: goto label_326194;
        case 0x3261a0u: goto label_3261a0;
        case 0x3261acu: goto label_3261ac;
        case 0x3261c8u: goto label_3261c8;
        case 0x3261e0u: goto label_3261e0;
        case 0x3261f4u: goto label_3261f4;
        case 0x326208u: goto label_326208;
        case 0x32621cu: goto label_32621c;
        case 0x326228u: goto label_326228;
        case 0x326234u: goto label_326234;
        case 0x326240u: goto label_326240;
        case 0x32624cu: goto label_32624c;
        case 0x326254u: goto label_326254;
        case 0x32625cu: goto label_32625c;
        case 0x3262b0u: goto label_3262b0;
        case 0x3262b8u: goto label_3262b8;
        case 0x3262dcu: goto label_3262dc;
        case 0x3262e4u: goto label_3262e4;
        case 0x3262f0u: goto label_3262f0;
        case 0x3262f8u: goto label_3262f8;
        case 0x326300u: goto label_326300;
        case 0x326308u: goto label_326308;
        case 0x326330u: goto label_326330;
        case 0x326338u: goto label_326338;
        case 0x326340u: goto label_326340;
        case 0x326348u: goto label_326348;
        case 0x326370u: goto label_326370;
        case 0x326378u: goto label_326378;
        case 0x3263b0u: goto label_3263b0;
        case 0x3263b8u: goto label_3263b8;
        case 0x3263c0u: goto label_3263c0;
        default: break;
    }

    ctx->pc = 0x325ff0u;

    // 0x325ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x325ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x325ff4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x325ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x325ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x325ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x325ffc: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x325ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x326000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x326004: 0x24845de0  addiu       $a0, $a0, 0x5DE0
    ctx->pc = 0x326004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24032));
    // 0x326008: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x326008u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x32600c: 0x24a55d20  addiu       $a1, $a1, 0x5D20
    ctx->pc = 0x32600cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23840));
    // 0x326010: 0xc0911b8  jal         func_2446E0
    ctx->pc = 0x326010u;
    SET_GPR_U32(ctx, 31, 0x326018u);
    ctx->pc = 0x326014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326010u;
    // 0x326014: 0x2610cdf0  addiu       $s0, $s0, -0x3210 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2446E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2446E0u, 0x326010u, 0x326018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326018u;
label_326018:
    // 0x326018: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x326018u;
    {
        const bool branch_taken_0x326018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326018) {
            ctx->pc = 0x32601Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326018u;
            // 0x32601c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326028u;
            goto label_326028;
        }
    }
    ctx->pc = 0x326020u;
    // 0x326020: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x326020u;
    {
        const bool branch_taken_0x326020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326020u;
        // 0x326024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326020) {
            ctx->pc = 0x326308u;
            goto label_326308;
        }
    }
    ctx->pc = 0x326028u;
label_326028:
    // 0x326028: 0xc0c3164  jal         func_30C590
    ctx->pc = 0x326028u;
    SET_GPR_U32(ctx, 31, 0x326030u);
    ctx->pc = 0x32602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326028u;
    // 0x32602c: 0xa380a188  sb          $zero, -0x5E78($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943112), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30C590u, 0x326028u, 0x326030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326030u;
label_326030:
    // 0x326030: 0x26040aa8  addiu       $a0, $s0, 0xAA8
    ctx->pc = 0x326030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2728));
    // 0x326034: 0xc0c74d4  jal         func_31D350
    ctx->pc = 0x326034u;
    SET_GPR_U32(ctx, 31, 0x32603Cu);
    ctx->pc = 0x326038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326034u;
    // 0x326038: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D350u, 0x326034u, 0x32603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32603Cu;
label_32603c:
    // 0x32603c: 0xc0c5cb0  jal         func_3172C0
    ctx->pc = 0x32603Cu;
    SET_GPR_U32(ctx, 31, 0x326044u);
    ctx->pc = 0x3172C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3172C0u, 0x32603Cu, 0x326044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326044u;
label_326044:
    // 0x326044: 0xc0c95b4  jal         func_3256D0
    ctx->pc = 0x326044u;
    SET_GPR_U32(ctx, 31, 0x32604Cu);
    ctx->pc = 0x3256D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3256D0u, 0x326044u, 0x32604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32604Cu;
label_32604c:
    // 0x32604c: 0xc0c30a8  jal         func_30C2A0
    ctx->pc = 0x32604Cu;
    SET_GPR_U32(ctx, 31, 0x326054u);
    ctx->pc = 0x326050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32604Cu;
    // 0x326050: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30C2A0u, 0x32604Cu, 0x326054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326054u;
label_326054:
    // 0x326054: 0xc0bf818  jal         func_2FE060
    ctx->pc = 0x326054u;
    SET_GPR_U32(ctx, 31, 0x32605Cu);
    ctx->pc = 0x326058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326054u;
    // 0x326058: 0x26040c2c  addiu       $a0, $s0, 0xC2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE060u, 0x326054u, 0x32605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32605Cu;
label_32605c:
    // 0x32605c: 0x26041038  addiu       $a0, $s0, 0x1038
    ctx->pc = 0x32605cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4152));
    // 0x326060: 0xc0c6ff8  jal         func_31BFE0
    ctx->pc = 0x326060u;
    SET_GPR_U32(ctx, 31, 0x326068u);
    ctx->pc = 0x326064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326060u;
    // 0x326064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BFE0u, 0x326060u, 0x326068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326068u;
label_326068:
    // 0x326068: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x326068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32606c: 0x26040be4  addiu       $a0, $s0, 0xBE4
    ctx->pc = 0x32606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3044));
    // 0x326070: 0xc0c5fc4  jal         func_317F10
    ctx->pc = 0x326070u;
    SET_GPR_U32(ctx, 31, 0x326078u);
    ctx->pc = 0x326074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326070u;
    // 0x326074: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317F10u, 0x326070u, 0x326078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326078u;
label_326078:
    // 0x326078: 0xc0bfdd4  jal         func_2FF750
    ctx->pc = 0x326078u;
    SET_GPR_U32(ctx, 31, 0x326080u);
    ctx->pc = 0x32607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326078u;
    // 0x32607c: 0x26041104  addiu       $a0, $s0, 0x1104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FF750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FF750u, 0x326078u, 0x326080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326080u;
label_326080:
    // 0x326080: 0x2604111c  addiu       $a0, $s0, 0x111C
    ctx->pc = 0x326080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    // 0x326084: 0xc0c4908  jal         func_312420
    ctx->pc = 0x326084u;
    SET_GPR_U32(ctx, 31, 0x32608Cu);
    ctx->pc = 0x326088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326084u;
    // 0x326088: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312420u, 0x326084u, 0x32608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32608Cu;
label_32608c:
    // 0x32608c: 0x26041198  addiu       $a0, $s0, 0x1198
    ctx->pc = 0x32608cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4504));
    // 0x326090: 0xc0cb488  jal         func_32D220
    ctx->pc = 0x326090u;
    SET_GPR_U32(ctx, 31, 0x326098u);
    ctx->pc = 0x326094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326090u;
    // 0x326094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D220u, 0x326090u, 0x326098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326098u;
label_326098:
    // 0x326098: 0x260411c0  addiu       $a0, $s0, 0x11C0
    ctx->pc = 0x326098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4544));
    // 0x32609c: 0xc0cb0a8  jal         func_32C2A0
    ctx->pc = 0x32609Cu;
    SET_GPR_U32(ctx, 31, 0x3260A4u);
    ctx->pc = 0x3260A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32609Cu;
    // 0x3260a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C2A0u, 0x32609Cu, 0x3260A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260A4u;
label_3260a4:
    // 0x3260a4: 0xc0ce544  jal         func_339510
    ctx->pc = 0x3260A4u;
    SET_GPR_U32(ctx, 31, 0x3260ACu);
    ctx->pc = 0x3260A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260A4u;
    // 0x3260a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339510u, 0x3260A4u, 0x3260ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260ACu;
label_3260ac:
    // 0x3260ac: 0x26041094  addiu       $a0, $s0, 0x1094
    ctx->pc = 0x3260acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4244));
    // 0x3260b0: 0xc0be08c  jal         func_2F8230
    ctx->pc = 0x3260B0u;
    SET_GPR_U32(ctx, 31, 0x3260B8u);
    ctx->pc = 0x3260B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260B0u;
    // 0x3260b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8230u, 0x3260B0u, 0x3260B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260B8u;
label_3260b8:
    // 0x3260b8: 0x260411a4  addiu       $a0, $s0, 0x11A4
    ctx->pc = 0x3260b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4516));
    // 0x3260bc: 0xc0ccaa4  jal         func_332A90
    ctx->pc = 0x3260BCu;
    SET_GPR_U32(ctx, 31, 0x3260C4u);
    ctx->pc = 0x3260C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260BCu;
    // 0x3260c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332A90u, 0x3260BCu, 0x3260C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260C4u;
label_3260c4:
    // 0x3260c4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x3260C4u;
    SET_GPR_U32(ctx, 31, 0x3260CCu);
    ctx->pc = 0x3260C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260C4u;
    // 0x3260c8: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x3260C4u, 0x3260CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260CCu;
label_3260cc:
    // 0x3260cc: 0xc0c4a0c  jal         func_312830
    ctx->pc = 0x3260CCu;
    SET_GPR_U32(ctx, 31, 0x3260D4u);
    ctx->pc = 0x3260D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260CCu;
    // 0x3260d0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x312830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312830u, 0x3260CCu, 0x3260D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260D4u;
label_3260d4:
    // 0x3260d4: 0xc0c5af0  jal         func_316BC0
    ctx->pc = 0x3260D4u;
    SET_GPR_U32(ctx, 31, 0x3260DCu);
    ctx->pc = 0x316BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BC0u, 0x3260D4u, 0x3260DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260DCu;
label_3260dc:
    // 0x3260dc: 0xc0c5c14  jal         func_317050
    ctx->pc = 0x3260DCu;
    SET_GPR_U32(ctx, 31, 0x3260E4u);
    ctx->pc = 0x317050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317050u, 0x3260DCu, 0x3260E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260E4u;
label_3260e4:
    // 0x3260e4: 0xc0c6428  jal         func_3190A0
    ctx->pc = 0x3260E4u;
    SET_GPR_U32(ctx, 31, 0x3260ECu);
    ctx->pc = 0x3260E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260E4u;
    // 0x3260e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3190A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190A0u, 0x3260E4u, 0x3260ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260ECu;
label_3260ec:
    // 0x3260ec: 0x26041224  addiu       $a0, $s0, 0x1224
    ctx->pc = 0x3260ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4644));
    // 0x3260f0: 0xc0c72cc  jal         func_31CB30
    ctx->pc = 0x3260F0u;
    SET_GPR_U32(ctx, 31, 0x3260F8u);
    ctx->pc = 0x3260F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260F0u;
    // 0x3260f4: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CB30u, 0x3260F0u, 0x3260F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3260F8u;
label_3260f8:
    // 0x3260f8: 0xc0c6270  jal         func_3189C0
    ctx->pc = 0x3260F8u;
    SET_GPR_U32(ctx, 31, 0x326100u);
    ctx->pc = 0x3260FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3260F8u;
    // 0x3260fc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3189C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3189C0u, 0x3260F8u, 0x326100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326100u;
label_326100:
    // 0x326100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x326100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326104: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x326104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326108: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x326108u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32610c: 0x24a55960  addiu       $a1, $a1, 0x5960
    ctx->pc = 0x32610cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22880));
    // 0x326110: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x326110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326114: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x326114u;
    SET_GPR_U32(ctx, 31, 0x32611Cu);
    ctx->pc = 0x326118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326114u;
    // 0x326118: 0x24e76988  addiu       $a3, $a3, 0x6988 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x326114u, 0x32611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32611Cu;
label_32611c:
    // 0x32611c: 0xc0c74c0  jal         func_31D300
    ctx->pc = 0x32611Cu;
    SET_GPR_U32(ctx, 31, 0x326124u);
    ctx->pc = 0x326120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32611Cu;
    // 0x326120: 0x27848288  addiu       $a0, $gp, -0x7D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D300u, 0x32611Cu, 0x326124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326124u;
label_326124:
    // 0x326124: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x326128: 0xc0c8f8c  jal         func_323E30
    ctx->pc = 0x326128u;
    SET_GPR_U32(ctx, 31, 0x326130u);
    ctx->pc = 0x32612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326128u;
    // 0x32612c: 0x2484a520  addiu       $a0, $a0, -0x5AE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E30u, 0x326128u, 0x326130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326130u;
label_326130:
    // 0x326130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x326130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x326134: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x326134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x326138: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x326138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x32613c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x32613Cu;
    {
        const bool branch_taken_0x32613c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32613c) {
            ctx->pc = 0x326140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32613Cu;
            // 0x326140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326154u;
            goto label_326154;
        }
    }
    ctx->pc = 0x326144u;
    // 0x326144: 0xc0c70c8  jal         func_31C320
    ctx->pc = 0x326144u;
    SET_GPR_U32(ctx, 31, 0x32614Cu);
    ctx->pc = 0x326148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326144u;
    // 0x326148: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C320u, 0x326144u, 0x32614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32614Cu;
label_32614c:
    // 0x32614c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32614Cu;
    {
        const bool branch_taken_0x32614c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32614Cu;
        // 0x326150: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32614c) {
            ctx->pc = 0x326160u;
            goto label_326160;
        }
    }
    ctx->pc = 0x326154u;
label_326154:
    // 0x326154: 0xc0c70c8  jal         func_31C320
    ctx->pc = 0x326154u;
    SET_GPR_U32(ctx, 31, 0x32615Cu);
    ctx->pc = 0x31C320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C320u, 0x326154u, 0x32615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32615Cu;
label_32615c:
    // 0x32615c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326160:
    // 0x326160: 0xc05d698  jal         func_175A60
    ctx->pc = 0x326160u;
    SET_GPR_U32(ctx, 31, 0x326168u);
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x326160u, 0x326168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326168u;
label_326168:
    // 0x326168: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x326168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32616c: 0x10430052  beq         $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x32616Cu;
    {
        const bool branch_taken_0x32616c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32616c) {
            ctx->pc = 0x3262B8u;
            goto label_3262b8;
        }
    }
    ctx->pc = 0x326174u;
    // 0x326174: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x326174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x326178: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x326178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32617c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x32617cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x326180: 0x50430034  beql        $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x326180u;
    {
        const bool branch_taken_0x326180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x326180) {
            ctx->pc = 0x326184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326180u;
            // 0x326184: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326254u;
            goto label_326254;
        }
    }
    ctx->pc = 0x326188u;
    // 0x326188: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x32618c: 0xc0bf838  jal         func_2FE0E0
    ctx->pc = 0x32618Cu;
    SET_GPR_U32(ctx, 31, 0x326194u);
    ctx->pc = 0x326190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32618Cu;
    // 0x326190: 0x2484a3f0  addiu       $a0, $a0, -0x5C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE0E0u, 0x32618Cu, 0x326194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326194u;
label_326194:
    // 0x326194: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x326198: 0xc0cb094  jal         func_32C250
    ctx->pc = 0x326198u;
    SET_GPR_U32(ctx, 31, 0x3261A0u);
    ctx->pc = 0x32619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326198u;
    // 0x32619c: 0x2484a4e0  addiu       $a0, $a0, -0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C250u, 0x326198u, 0x3261A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3261A0u;
label_3261a0:
    // 0x3261a0: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x3261a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x3261a4: 0xc0c1268  jal         func_3049A0
    ctx->pc = 0x3261A4u;
    SET_GPR_U32(ctx, 31, 0x3261ACu);
    ctx->pc = 0x3261A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3261A4u;
    // 0x3261a8: 0x2484a500  addiu       $a0, $a0, -0x5B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3049A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3049A0u, 0x3261A4u, 0x3261ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3261ACu;
label_3261ac:
    // 0x3261ac: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3261acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3261b0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3261b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3261b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3261b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3261b8: 0x24a5fb20  addiu       $a1, $a1, -0x4E0
    ctx->pc = 0x3261b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966048));
    // 0x3261bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3261bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3261c0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3261C0u;
    SET_GPR_U32(ctx, 31, 0x3261C8u);
    ctx->pc = 0x3261C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3261C0u;
    // 0x3261c4: 0x24e76988  addiu       $a3, $a3, 0x6988 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3261C0u, 0x3261C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3261C8u;
label_3261c8:
    // 0x3261c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3261c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3261cc: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x3261ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x3261d0: 0x24a5da60  addiu       $a1, $a1, -0x25A0
    ctx->pc = 0x3261d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957664));
    // 0x3261d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3261d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3261d8: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x3261D8u;
    SET_GPR_U32(ctx, 31, 0x3261E0u);
    ctx->pc = 0x3261DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3261D8u;
    // 0x3261dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x3261D8u, 0x3261E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3261E0u;
label_3261e0:
    // 0x3261e0: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x3261e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x3261e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3261e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3261e8: 0x24a5cdf4  addiu       $a1, $a1, -0x320C
    ctx->pc = 0x3261e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954484));
    // 0x3261ec: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x3261ECu;
    SET_GPR_U32(ctx, 31, 0x3261F4u);
    ctx->pc = 0x3261F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3261ECu;
    // 0x3261f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x3261ECu, 0x3261F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3261F4u;
label_3261f4:
    // 0x3261f4: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x3261f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x3261f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3261f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3261fc: 0x24a5d9d4  addiu       $a1, $a1, -0x262C
    ctx->pc = 0x3261fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957524));
    // 0x326200: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x326200u;
    SET_GPR_U32(ctx, 31, 0x326208u);
    ctx->pc = 0x326204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326200u;
    // 0x326204: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x326200u, 0x326208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326208u;
label_326208:
    // 0x326208: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x326208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x32620c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32620cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326210: 0x24a5d898  addiu       $a1, $a1, -0x2768
    ctx->pc = 0x326210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957208));
    // 0x326214: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x326214u;
    SET_GPR_U32(ctx, 31, 0x32621Cu);
    ctx->pc = 0x326218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326214u;
    // 0x326218: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x326214u, 0x32621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32621Cu;
label_32621c:
    // 0x32621c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x32621cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x326220: 0xc0ca570  jal         func_3295C0
    ctx->pc = 0x326220u;
    SET_GPR_U32(ctx, 31, 0x326228u);
    ctx->pc = 0x326224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326220u;
    // 0x326224: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3295C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3295C0u, 0x326220u, 0x326228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326228u;
label_326228:
    // 0x326228: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x32622c: 0xc0c0ab4  jal         func_302AD0
    ctx->pc = 0x32622Cu;
    SET_GPR_U32(ctx, 31, 0x326234u);
    ctx->pc = 0x326230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32622Cu;
    // 0x326230: 0x2484a3d0  addiu       $a0, $a0, -0x5C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302AD0u, 0x32622Cu, 0x326234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326234u;
label_326234:
    // 0x326234: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x326238: 0xc0cf0b0  jal         func_33C2C0
    ctx->pc = 0x326238u;
    SET_GPR_U32(ctx, 31, 0x326240u);
    ctx->pc = 0x32623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326238u;
    // 0x32623c: 0x2484a580  addiu       $a0, $a0, -0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C2C0u, 0x326238u, 0x326240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326240u;
label_326240:
    // 0x326240: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x326240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x326244: 0xc0cd11c  jal         func_334470
    ctx->pc = 0x326244u;
    SET_GPR_U32(ctx, 31, 0x32624Cu);
    ctx->pc = 0x326248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326244u;
    // 0x326248: 0x2484a540  addiu       $a0, $a0, -0x5AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334470u, 0x326244u, 0x32624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32624Cu;
label_32624c:
    // 0x32624c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32624Cu;
    {
        const bool branch_taken_0x32624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32624c) {
            ctx->pc = 0x32625Cu;
            goto label_32625c;
        }
    }
    ctx->pc = 0x326254u;
label_326254:
    // 0x326254: 0xc0ce9ac  jal         func_33A6B0
    ctx->pc = 0x326254u;
    SET_GPR_U32(ctx, 31, 0x32625Cu);
    ctx->pc = 0x33A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A6B0u, 0x326254u, 0x32625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32625Cu;
label_32625c:
    // 0x32625c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x32625cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x326260: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x326260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x326264: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x326264u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x326268: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x326268u;
    {
        const bool branch_taken_0x326268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x326268) {
            ctx->pc = 0x3262E4u;
            goto label_3262e4;
        }
    }
    ctx->pc = 0x326270u;
    // 0x326270: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x326270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x326274: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x326274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x326278: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x326278u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x32627c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x32627Cu;
    {
        const bool branch_taken_0x32627c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x32627c) {
            ctx->pc = 0x3262F8u;
            goto label_3262f8;
        }
    }
    ctx->pc = 0x326284u;
    // 0x326284: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x326284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x326288: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x326288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x32628c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x32628cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x326290: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x326290u;
    {
        const bool branch_taken_0x326290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x326290) {
            ctx->pc = 0x3262F8u;
            goto label_3262f8;
        }
    }
    ctx->pc = 0x326298u;
    // 0x326298: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x326298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x32629c: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x32629Cu;
    {
        const bool branch_taken_0x32629c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32629c) {
            ctx->pc = 0x3262F8u;
            goto label_3262f8;
        }
    }
    ctx->pc = 0x3262A4u;
    // 0x3262a4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x3262a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x3262a8: 0xc0c70cc  jal         func_31C330
    ctx->pc = 0x3262A8u;
    SET_GPR_U32(ctx, 31, 0x3262B0u);
    ctx->pc = 0x3262ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3262A8u;
    // 0x3262ac: 0x248459c0  addiu       $a0, $a0, 0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C330u, 0x3262A8u, 0x3262B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3262B0u;
label_3262b0:
    // 0x3262b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3262B0u;
    {
        const bool branch_taken_0x3262b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3262B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3262B0u;
        // 0x3262b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3262b0) {
            ctx->pc = 0x326308u;
            goto label_326308;
        }
    }
    ctx->pc = 0x3262B8u;
label_3262b8:
    // 0x3262b8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3262b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3262bc: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x3262bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x3262c0: 0xc441a5a8  lwc1        $f1, -0x5A58($v0)
    ctx->pc = 0x3262c0u;
    { uint32_t bits = FAST_READ32(0x39A5A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3262c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3262c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3262c8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3262c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3262cc: 0xc440a5ac  lwc1        $f0, -0x5A54($v0)
    ctx->pc = 0x3262ccu;
    { uint32_t bits = FAST_READ32(0x39A5ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3262d0: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x3262d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x3262d4: 0xc0d49f4  jal         func_3527D0
    ctx->pc = 0x3262D4u;
    SET_GPR_U32(ctx, 31, 0x3262DCu);
    ctx->pc = 0x3262D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3262D4u;
    // 0x3262d8: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3527D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3527D0u, 0x3262D4u, 0x3262DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3262DCu;
label_3262dc:
    // 0x3262dc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x3262DCu;
    {
        const bool branch_taken_0x3262dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3262dc) {
            ctx->pc = 0x32625Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32625c;
        }
    }
    ctx->pc = 0x3262E4u;
label_3262e4:
    // 0x3262e4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x3262e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x3262e8: 0xc0c70cc  jal         func_31C330
    ctx->pc = 0x3262E8u;
    SET_GPR_U32(ctx, 31, 0x3262F0u);
    ctx->pc = 0x3262ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3262E8u;
    // 0x3262ec: 0x248459c0  addiu       $a0, $a0, 0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C330u, 0x3262E8u, 0x3262F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3262F0u;
label_3262f0:
    // 0x3262f0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x3262F0u;
    {
        const bool branch_taken_0x3262f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3262f0) {
            ctx->pc = 0x3262B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3262b0;
        }
    }
    ctx->pc = 0x3262F8u;
label_3262f8:
    // 0x3262f8: 0xc0c70c8  jal         func_31C320
    ctx->pc = 0x3262F8u;
    SET_GPR_U32(ctx, 31, 0x326300u);
    ctx->pc = 0x3262FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3262F8u;
    // 0x3262fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C320u, 0x3262F8u, 0x326300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326300u;
label_326300:
    // 0x326300: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x326300u;
    {
        const bool branch_taken_0x326300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x326300) {
            ctx->pc = 0x3262B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3262b0;
        }
    }
    ctx->pc = 0x326308u;
label_326308:
    // 0x326308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x326308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32630c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32630cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326310: 0x3e00008  jr          $ra
    ctx->pc = 0x326310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326310u;
        // 0x326314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326318u;
    // 0x326318: 0x0  nop
    ctx->pc = 0x326318u;
    // NOP
    // 0x32631c: 0x0  nop
    ctx->pc = 0x32631cu;
    // NOP
    // 0x326320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326328: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x326328u;
    SET_GPR_U32(ctx, 31, 0x326330u);
    ctx->pc = 0x32632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326328u;
    // 0x32632c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x326328u, 0x326330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326330u;
label_326330:
    // 0x326330: 0xc0c7144  jal         func_31C510
    ctx->pc = 0x326330u;
    SET_GPR_U32(ctx, 31, 0x326338u);
    ctx->pc = 0x326334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326330u;
    // 0x326334: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C510u, 0x326330u, 0x326338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326338u;
label_326338:
    // 0x326338: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x326338u;
    SET_GPR_U32(ctx, 31, 0x326340u);
    ctx->pc = 0x32633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326338u;
    // 0x32633c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x326338u, 0x326340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326340u;
label_326340:
    // 0x326340: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x326340u;
    SET_GPR_U32(ctx, 31, 0x326348u);
    ctx->pc = 0x326344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326340u;
    // 0x326344: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x326340u, 0x326348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326348u;
label_326348:
    // 0x326348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32634c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326350: 0x3e00008  jr          $ra
    ctx->pc = 0x326350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326350u;
        // 0x326354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326358u;
    // 0x326358: 0x0  nop
    ctx->pc = 0x326358u;
    // NOP
    // 0x32635c: 0x0  nop
    ctx->pc = 0x32635cu;
    // NOP
    // 0x326360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326368: 0xc0c724c  jal         func_31C930
    ctx->pc = 0x326368u;
    SET_GPR_U32(ctx, 31, 0x326370u);
    ctx->pc = 0x31C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C930u, 0x326368u, 0x326370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326370u;
label_326370:
    // 0x326370: 0xc0c5ab4  jal         func_316AD0
    ctx->pc = 0x326370u;
    SET_GPR_U32(ctx, 31, 0x326378u);
    ctx->pc = 0x316AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316AD0u, 0x326370u, 0x326378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326378u;
label_326378:
    // 0x326378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32637c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326380: 0x3e00008  jr          $ra
    ctx->pc = 0x326380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326380u;
        // 0x326384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326388u;
    // 0x326388: 0x0  nop
    ctx->pc = 0x326388u;
    // NOP
    // 0x32638c: 0x0  nop
    ctx->pc = 0x32638cu;
    // NOP
    // 0x326390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x326390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x326394: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x326394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x326398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32639c: 0x2484e014  addiu       $a0, $a0, -0x1FEC
    ctx->pc = 0x32639cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959124));
    // 0x3263a0: 0xc780828c  lwc1        $f0, -0x7D74($gp)
    ctx->pc = 0x3263a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3263a4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x3263a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3263a8: 0xc0c72cc  jal         func_31CB30
    ctx->pc = 0x3263A8u;
    SET_GPR_U32(ctx, 31, 0x3263B0u);
    ctx->pc = 0x3263ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3263A8u;
    // 0x3263ac: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x31CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CB30u, 0x3263A8u, 0x3263B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3263B0u;
label_3263b0:
    // 0x3263b0: 0xc234968  jal         func_8D25A0
    ctx->pc = 0x3263B0u;
    SET_GPR_U32(ctx, 31, 0x3263B8u);
    ctx->pc = 0x3263B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3263B0u;
    // 0x3263b4: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D25A0u, 0x3263B0u, 0x3263B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3263B8u;
label_3263b8:
    // 0x3263b8: 0xc0c7154  jal         func_31C550
    ctx->pc = 0x3263B8u;
    SET_GPR_U32(ctx, 31, 0x3263C0u);
    ctx->pc = 0x3263BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3263B8u;
    // 0x3263bc: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C550u, 0x3263B8u, 0x3263C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3263C0u;
label_3263c0:
    // 0x3263c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3263c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3263c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3263c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3263c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3263C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263C8u;
        // 0x3263cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3263C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3263D0u;
}
