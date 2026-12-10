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

// Function: sub_00117040
// Address: 0x117040 - 0x118260
void sub_00117040_0x117040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117040_0x117040");
#endif

    switch (ctx->pc) {
        case 0x117078u: goto label_117078;
        case 0x117094u: goto label_117094;
        case 0x11709cu: goto label_11709c;
        case 0x1170a4u: goto label_1170a4;
        case 0x1170b4u: goto label_1170b4;
        case 0x1170ccu: goto label_1170cc;
        case 0x117100u: goto label_117100;
        case 0x117144u: goto label_117144;
        case 0x117150u: goto label_117150;
        case 0x117160u: goto label_117160;
        case 0x117198u: goto label_117198;
        case 0x1171c8u: goto label_1171c8;
        case 0x1171e0u: goto label_1171e0;
        case 0x1171e8u: goto label_1171e8;
        case 0x117210u: goto label_117210;
        case 0x117254u: goto label_117254;
        case 0x117260u: goto label_117260;
        case 0x117270u: goto label_117270;
        case 0x117298u: goto label_117298;
        case 0x1172c8u: goto label_1172c8;
        case 0x1172e0u: goto label_1172e0;
        case 0x1172e8u: goto label_1172e8;
        case 0x117310u: goto label_117310;
        case 0x1173ccu: goto label_1173cc;
        case 0x11749cu: goto label_11749c;
        case 0x1174c4u: goto label_1174c4;
        case 0x1174f8u: goto label_1174f8;
        case 0x117500u: goto label_117500;
        case 0x117524u: goto label_117524;
        case 0x117558u: goto label_117558;
        case 0x117560u: goto label_117560;
        case 0x1175a0u: goto label_1175a0;
        case 0x1175acu: goto label_1175ac;
        case 0x1175f4u: goto label_1175f4;
        case 0x117624u: goto label_117624;
        case 0x117634u: goto label_117634;
        case 0x11765cu: goto label_11765c;
        case 0x117694u: goto label_117694;
        case 0x1176a4u: goto label_1176a4;
        case 0x1176f0u: goto label_1176f0;
        case 0x117710u: goto label_117710;
        case 0x11774cu: goto label_11774c;
        case 0x117760u: goto label_117760;
        case 0x117778u: goto label_117778;
        case 0x11778cu: goto label_11778c;
        case 0x11779cu: goto label_11779c;
        case 0x1177b0u: goto label_1177b0;
        case 0x1177c0u: goto label_1177c0;
        case 0x1177d8u: goto label_1177d8;
        case 0x1177f0u: goto label_1177f0;
        case 0x117808u: goto label_117808;
        case 0x117818u: goto label_117818;
        case 0x11782cu: goto label_11782c;
        case 0x117848u: goto label_117848;
        case 0x117880u: goto label_117880;
        case 0x11791cu: goto label_11791c;
        case 0x117930u: goto label_117930;
        case 0x117944u: goto label_117944;
        case 0x117958u: goto label_117958;
        case 0x1179a4u: goto label_1179a4;
        case 0x1179b4u: goto label_1179b4;
        case 0x1179c8u: goto label_1179c8;
        case 0x1179d8u: goto label_1179d8;
        case 0x1179ecu: goto label_1179ec;
        case 0x1179fcu: goto label_1179fc;
        case 0x117a0cu: goto label_117a0c;
        case 0x117a20u: goto label_117a20;
        case 0x117a34u: goto label_117a34;
        case 0x117a4cu: goto label_117a4c;
        case 0x117a60u: goto label_117a60;
        case 0x117a70u: goto label_117a70;
        case 0x117a84u: goto label_117a84;
        case 0x117a94u: goto label_117a94;
        case 0x117aa8u: goto label_117aa8;
        case 0x117ab8u: goto label_117ab8;
        case 0x117accu: goto label_117acc;
        case 0x117adcu: goto label_117adc;
        case 0x117af0u: goto label_117af0;
        case 0x117b00u: goto label_117b00;
        case 0x117b14u: goto label_117b14;
        case 0x117b24u: goto label_117b24;
        case 0x117b34u: goto label_117b34;
        case 0x117b48u: goto label_117b48;
        case 0x117b5cu: goto label_117b5c;
        case 0x117b6cu: goto label_117b6c;
        case 0x117b80u: goto label_117b80;
        case 0x117b90u: goto label_117b90;
        case 0x117ba0u: goto label_117ba0;
        case 0x117bb4u: goto label_117bb4;
        case 0x117bc8u: goto label_117bc8;
        case 0x117bdcu: goto label_117bdc;
        case 0x117becu: goto label_117bec;
        case 0x117c00u: goto label_117c00;
        case 0x117c14u: goto label_117c14;
        case 0x117c24u: goto label_117c24;
        case 0x117c3cu: goto label_117c3c;
        case 0x117c54u: goto label_117c54;
        case 0x117c6cu: goto label_117c6c;
        case 0x117c7cu: goto label_117c7c;
        case 0x117c98u: goto label_117c98;
        case 0x117ca4u: goto label_117ca4;
        case 0x117cb8u: goto label_117cb8;
        case 0x117cd8u: goto label_117cd8;
        case 0x117ce8u: goto label_117ce8;
        case 0x117cfcu: goto label_117cfc;
        case 0x117d0cu: goto label_117d0c;
        case 0x117d1cu: goto label_117d1c;
        case 0x117d2cu: goto label_117d2c;
        case 0x117d84u: goto label_117d84;
        case 0x117d94u: goto label_117d94;
        case 0x117da8u: goto label_117da8;
        case 0x117db8u: goto label_117db8;
        case 0x117dccu: goto label_117dcc;
        case 0x117de0u: goto label_117de0;
        case 0x117e44u: goto label_117e44;
        case 0x117e58u: goto label_117e58;
        case 0x117e68u: goto label_117e68;
        case 0x117eccu: goto label_117ecc;
        case 0x117edcu: goto label_117edc;
        case 0x117efcu: goto label_117efc;
        case 0x117f0cu: goto label_117f0c;
        case 0x117fa0u: goto label_117fa0;
        case 0x117fb4u: goto label_117fb4;
        case 0x117fd4u: goto label_117fd4;
        case 0x117fe8u: goto label_117fe8;
        case 0x117ff8u: goto label_117ff8;
        case 0x11800cu: goto label_11800c;
        case 0x118024u: goto label_118024;
        case 0x118034u: goto label_118034;
        case 0x118048u: goto label_118048;
        case 0x11805cu: goto label_11805c;
        case 0x11806cu: goto label_11806c;
        case 0x118080u: goto label_118080;
        case 0x118098u: goto label_118098;
        case 0x1180acu: goto label_1180ac;
        case 0x1180bcu: goto label_1180bc;
        case 0x1180d0u: goto label_1180d0;
        case 0x1180e0u: goto label_1180e0;
        case 0x1180f4u: goto label_1180f4;
        case 0x118104u: goto label_118104;
        case 0x118118u: goto label_118118;
        case 0x118128u: goto label_118128;
        case 0x118138u: goto label_118138;
        case 0x11814cu: goto label_11814c;
        case 0x118164u: goto label_118164;
        case 0x118174u: goto label_118174;
        case 0x118188u: goto label_118188;
        case 0x118198u: goto label_118198;
        case 0x1181a8u: goto label_1181a8;
        case 0x1181b8u: goto label_1181b8;
        case 0x1181ccu: goto label_1181cc;
        case 0x1181f8u: goto label_1181f8;
        case 0x11822cu: goto label_11822c;
        default: break;
    }

    ctx->pc = 0x117040u;

    // 0x117040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x117044: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x117044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x117048: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x117048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11704c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11704cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117050: 0x24524a80  addiu       $s2, $v0, 0x4A80
    ctx->pc = 0x117050u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19072));
    // 0x117054: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117058: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x117058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11705c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11705cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117060: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x117060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x117064: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x117068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11706c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x11706cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x117070: 0xc04221c  jal         func_108870
    ctx->pc = 0x117070u;
    SET_GPR_U32(ctx, 31, 0x117078u);
    ctx->pc = 0x117074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117070u;
    // 0x117074: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x117070u, 0x117078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117078u;
label_117078:
    // 0x117078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x117078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11707c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11707Cu;
    {
        const bool branch_taken_0x11707c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x117080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11707Cu;
        // 0x117080: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11707c) {
            ctx->pc = 0x117094u;
            goto label_117094;
        }
    }
    ctx->pc = 0x117084u;
    // 0x117084: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x117084u;
    {
        const bool branch_taken_0x117084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x117088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117084u;
        // 0x117088: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117084) {
            ctx->pc = 0x1170A4u;
            goto label_1170a4;
        }
    }
    ctx->pc = 0x11708Cu;
    // 0x11708c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x11708Cu;
    {
        const bool branch_taken_0x11708c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11708Cu;
        // 0x117090: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11708c) {
            ctx->pc = 0x1170E0u;
            goto label_1170e0;
        }
    }
    ctx->pc = 0x117094u;
label_117094:
    // 0x117094: 0xc045bc4  jal         func_116F10
    ctx->pc = 0x117094u;
    SET_GPR_U32(ctx, 31, 0x11709Cu);
    ctx->pc = 0x117098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117094u;
    // 0x117098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F10u, 0x117094u, 0x11709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11709Cu;
label_11709c:
    // 0x11709c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11709Cu;
    {
        const bool branch_taken_0x11709c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1170A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11709Cu;
        // 0x1170a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11709c) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170A4u;
label_1170a4:
    // 0x1170a4: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x1170a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1170a8: 0x8e046a80  lw          $a0, 0x6A80($s0)
    ctx->pc = 0x1170a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 27264)));
    // 0x1170ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1170ACu;
    SET_GPR_U32(ctx, 31, 0x1170B4u);
    ctx->pc = 0x1170B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1170ACu;
    // 0x1170b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1170ACu, 0x1170B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1170B4u;
label_1170b4:
    // 0x1170b4: 0x8e036a80  lw          $v1, 0x6A80($s0)
    ctx->pc = 0x1170b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 27264)));
    // 0x1170b8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x1170b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x1170bc: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x1170bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1170c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1170c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170c4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1170C4u;
    SET_GPR_U32(ctx, 31, 0x1170CCu);
    ctx->pc = 0x1170C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1170C4u;
    // 0x1170c8: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1170C4u, 0x1170CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1170CCu;
label_1170cc:
    // 0x1170cc: 0x8e036a80  lw          $v1, 0x6A80($s0)
    ctx->pc = 0x1170ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 27264)));
    // 0x1170d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1170d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1170d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1170d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1170d8: 0xae036a80  sw          $v1, 0x6A80($s0)
    ctx->pc = 0x1170d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 27264), GPR_U32(ctx, 3));
label_1170dc:
    // 0x1170dc: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x1170dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_1170e0:
    // 0x1170e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1170e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1170e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1170e8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1170e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1170ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1170ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1170f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1170f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1170f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1170f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1170f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1170F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1170FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170F8u;
        // 0x1170fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1170F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117100u;
label_117100:
    // 0x117100: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x117100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x117104: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x117104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x117108: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x117108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x11710c: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x11710cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x117110: 0x24543380  addiu       $s4, $v0, 0x3380
    ctx->pc = 0x117110u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x117114: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117118: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x117118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11711c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x11711cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x117120: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x117120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117124: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x117124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x117128: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x117128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x11712c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11712cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117130: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x117130u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D33A4u));
    // 0x117134: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x117134u;
    {
        const bool branch_taken_0x117134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117134u;
        // 0x117138: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117134) {
            ctx->pc = 0x117144u;
            goto label_117144;
        }
    }
    ctx->pc = 0x11713Cu;
    // 0x11713c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x11713Cu;
    {
        const bool branch_taken_0x11713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11713Cu;
        // 0x117140: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11713c) {
            ctx->pc = 0x1171ECu;
            goto label_1171ec;
        }
    }
    ctx->pc = 0x117144u;
label_117144:
    // 0x117144: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x117144u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
    // 0x117148: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x117148u;
    SET_GPR_U32(ctx, 31, 0x117150u);
    ctx->pc = 0x11714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117148u;
    // 0x11714c: 0x8ea46ed4  lw          $a0, 0x6ED4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x117148u, 0x117150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117150u;
label_117150:
    // 0x117150: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x117150u;
    {
        const bool branch_taken_0x117150 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x117150) {
            ctx->pc = 0x117154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117150u;
            // 0x117154: 0x3c04003d  lui         $a0, 0x3D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117160u;
            goto label_117160;
        }
    }
    ctx->pc = 0x117158u;
    // 0x117158: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x117158u;
    {
        const bool branch_taken_0x117158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117158u;
        // 0x11715c: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117158) {
            ctx->pc = 0x1171ECu;
            goto label_1171ec;
        }
    }
    ctx->pc = 0x117160u;
label_117160:
    // 0x117160: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x117160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x117164: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x117164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
    // 0x117168: 0x24903400  addiu       $s0, $a0, 0x3400
    ctx->pc = 0x117168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 13312));
    // 0x11716c: 0x24634a80  addiu       $v1, $v1, 0x4A80
    ctx->pc = 0x11716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19072));
    // 0x117170: 0xac933400  sw          $s3, 0x3400($a0)
    ctx->pc = 0x117170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13312), GPR_U32(ctx, 19));
    // 0x117174: 0x24c63880  addiu       $a2, $a2, 0x3880
    ctx->pc = 0x117174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14464));
    // 0x117178: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x117178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x11717c: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x11717cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x117180: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x117180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117184: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x117184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
    // 0x117188: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x117188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11718c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x11718cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x117190: 0xc04221c  jal         func_108870
    ctx->pc = 0x117190u;
    SET_GPR_U32(ctx, 31, 0x117198u);
    ctx->pc = 0x117194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117190u;
    // 0x117194: 0xac516a80  sw          $s1, 0x6A80($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 27264), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x117190u, 0x117198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117198u;
label_117198:
    // 0x117198: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x117198u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
    // 0x11719c: 0x3c0b0011  lui         $t3, 0x11
    ctx->pc = 0x11719cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17 << 16));
    // 0x1171a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1171a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1171a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171a8: 0x25294940  addiu       $t1, $t1, 0x4940
    ctx->pc = 0x1171a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18752));
    // 0x1171ac: 0x256b5648  addiu       $t3, $t3, 0x5648
    ctx->pc = 0x1171acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 22088));
    // 0x1171b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1171b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1171b4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1171b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1171b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1171b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1171bc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1171bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1171c0: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1171C0u;
    SET_GPR_U32(ctx, 31, 0x1171C8u);
    ctx->pc = 0x1171C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171C0u;
    // 0x1171c4: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1171C0u, 0x1171C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171C8u;
label_1171c8:
    // 0x1171c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1171c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171cc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1171CCu;
    {
        const bool branch_taken_0x1171cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1171D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171CCu;
        // 0x1171d0: 0x3c030035  lui         $v1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171cc) {
            ctx->pc = 0x1171E0u;
            goto label_1171e0;
        }
    }
    ctx->pc = 0x1171D4u;
    // 0x1171d4: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1171d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1171d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1171D8u;
    {
        const bool branch_taken_0x1171d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171D8u;
        // 0x1171dc: 0xac626ed0  sw          $v0, 0x6ED0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171d8) {
            ctx->pc = 0x1171E8u;
            goto label_1171e8;
        }
    }
    ctx->pc = 0x1171E0u;
label_1171e0:
    // 0x1171e0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1171E0u;
    SET_GPR_U32(ctx, 31, 0x1171E8u);
    ctx->pc = 0x1171E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171E0u;
    // 0x1171e4: 0x8ea46ed4  lw          $a0, 0x6ED4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1171E0u, 0x1171E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171E8u;
label_1171e8:
    // 0x1171e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1171e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1171ec:
    // 0x1171ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1171ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1171f0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1171f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1171f4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1171f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1171f8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1171f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1171fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1171fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117200: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x117200u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117204: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117208: 0x3e00008  jr          $ra
    ctx->pc = 0x117208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117208u;
        // 0x11720c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117210u;
label_117210:
    // 0x117210: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x117210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x117214: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x117214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x117218: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x117218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x11721c: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x11721cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x117220: 0x24543380  addiu       $s4, $v0, 0x3380
    ctx->pc = 0x117220u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x117224: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117228: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x117228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11722c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x11722cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x117230: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x117230u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117234: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x117234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x117238: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x117238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x11723c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11723cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117240: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x117240u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D33A4u));
    // 0x117244: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x117244u;
    {
        const bool branch_taken_0x117244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117244u;
        // 0x117248: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117244) {
            ctx->pc = 0x117254u;
            goto label_117254;
        }
    }
    ctx->pc = 0x11724Cu;
    // 0x11724c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x11724Cu;
    {
        const bool branch_taken_0x11724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11724Cu;
        // 0x117250: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11724c) {
            ctx->pc = 0x1172ECu;
            goto label_1172ec;
        }
    }
    ctx->pc = 0x117254u;
label_117254:
    // 0x117254: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x117254u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
    // 0x117258: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x117258u;
    SET_GPR_U32(ctx, 31, 0x117260u);
    ctx->pc = 0x11725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117258u;
    // 0x11725c: 0x8ea46ed4  lw          $a0, 0x6ED4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x117258u, 0x117260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117260u;
label_117260:
    // 0x117260: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x117260u;
    {
        const bool branch_taken_0x117260 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x117264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117260u;
        // 0x117264: 0x3c03003d  lui         $v1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117260) {
            ctx->pc = 0x117270u;
            goto label_117270;
        }
    }
    ctx->pc = 0x117268u;
    // 0x117268: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x117268u;
    {
        const bool branch_taken_0x117268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117268u;
        // 0x11726c: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117268) {
            ctx->pc = 0x1172ECu;
            goto label_1172ec;
        }
    }
    ctx->pc = 0x117270u;
label_117270:
    // 0x117270: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x117270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x117274: 0x24703400  addiu       $s0, $v1, 0x3400
    ctx->pc = 0x117274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13312));
    // 0x117278: 0x24423880  addiu       $v0, $v0, 0x3880
    ctx->pc = 0x117278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14464));
    // 0x11727c: 0xac733400  sw          $s3, 0x3400($v1)
    ctx->pc = 0x11727cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 13312), GPR_U32(ctx, 19));
    // 0x117280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117284: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x117284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x117288: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11728c: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x11728cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x117290: 0xc04221c  jal         func_108870
    ctx->pc = 0x117290u;
    SET_GPR_U32(ctx, 31, 0x117298u);
    ctx->pc = 0x117294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117290u;
    // 0x117294: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x117290u, 0x117298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117298u;
label_117298:
    // 0x117298: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x117298u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
    // 0x11729c: 0x3c0b0011  lui         $t3, 0x11
    ctx->pc = 0x11729cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17 << 16));
    // 0x1172a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1172a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1172a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172a8: 0x25294940  addiu       $t1, $t1, 0x4940
    ctx->pc = 0x1172a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18752));
    // 0x1172ac: 0x256b5648  addiu       $t3, $t3, 0x5648
    ctx->pc = 0x1172acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 22088));
    // 0x1172b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1172b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1172b4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1172b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1172b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1172b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1172bc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1172bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1172c0: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1172C0u;
    SET_GPR_U32(ctx, 31, 0x1172C8u);
    ctx->pc = 0x1172C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1172C0u;
    // 0x1172c4: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1172C0u, 0x1172C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1172C8u;
label_1172c8:
    // 0x1172c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1172c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172cc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1172CCu;
    {
        const bool branch_taken_0x1172cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1172D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172CCu;
        // 0x1172d0: 0x3c030035  lui         $v1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172cc) {
            ctx->pc = 0x1172E0u;
            goto label_1172e0;
        }
    }
    ctx->pc = 0x1172D4u;
    // 0x1172d4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1172d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1172d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1172D8u;
    {
        const bool branch_taken_0x1172d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1172DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172D8u;
        // 0x1172dc: 0xac626ed0  sw          $v0, 0x6ED0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172d8) {
            ctx->pc = 0x1172E8u;
            goto label_1172e8;
        }
    }
    ctx->pc = 0x1172E0u;
label_1172e0:
    // 0x1172e0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1172E0u;
    SET_GPR_U32(ctx, 31, 0x1172E8u);
    ctx->pc = 0x1172E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1172E0u;
    // 0x1172e4: 0x8ea46ed4  lw          $a0, 0x6ED4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1172E0u, 0x1172E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1172E8u;
label_1172e8:
    // 0x1172e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1172e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1172ec:
    // 0x1172ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1172ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1172f0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1172f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1172f4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1172f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1172f8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1172f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1172fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1172fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117300: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x117300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117304: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117308: 0x3e00008  jr          $ra
    ctx->pc = 0x117308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117308u;
        // 0x11730c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117310u;
label_117310:
    // 0x117310: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x117310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x117314: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x117314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x117318: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x117318u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11731c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x11731cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x117320: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x117320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x117324: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117328: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x117328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x11732c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x11732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x117330: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x117330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x117334: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x117334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x117338: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x117338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x11733c: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x11733cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x117340: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x117340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x117344: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x117344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117348: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x117348u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11734c: 0x17b83f  dsra32      $s7, $s7, 0
    ctx->pc = 0x11734cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x117350: 0x2b03f  dsra32      $s6, $v0, 0
    ctx->pc = 0x117350u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x117354: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x117354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117358: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x117358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11735c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11735cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x117360: 0x4983f  dsra32      $s3, $a0, 0
    ctx->pc = 0x117360u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x117364: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x117364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x117368: 0x3402ffc0  ori         $v0, $zero, 0xFFC0
    ctx->pc = 0x117368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11736c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x11736cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x117370: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x117370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x117374: 0x2638024  and         $s0, $s3, $v1
    ctx->pc = 0x117374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x117378: 0x2052025  or          $a0, $s0, $a1
    ctx->pc = 0x117378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x11737c: 0x108003ab  beqz        $a0, . + 4 + (0x3AB << 2)
    ctx->pc = 0x11737Cu;
    {
        const bool branch_taken_0x11737c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x117380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11737Cu;
        // 0x117380: 0x2c3a824  and         $s5, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11737c) {
            ctx->pc = 0x11822Cu;
            goto label_11822c;
        }
    }
    ctx->pc = 0x117384u;
    // 0x117384: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x117384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x117388: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x117388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x11738c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11738Cu;
    {
        const bool branch_taken_0x11738c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11738c) {
            ctx->pc = 0x1173BCu;
            goto label_1173bc;
        }
    }
    ctx->pc = 0x117394u;
    // 0x117394: 0x16a30003  bne         $s5, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x117394u;
    {
        const bool branch_taken_0x117394 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x117398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117394u;
        // 0x117398: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117394) {
            ctx->pc = 0x1173A4u;
            goto label_1173a4;
        }
    }
    ctx->pc = 0x11739Cu;
    // 0x11739c: 0x16e00007  bnez        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x11739Cu;
    {
        const bool branch_taken_0x11739c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x11739c) {
            ctx->pc = 0x1173BCu;
            goto label_1173bc;
        }
    }
    ctx->pc = 0x1173A4u;
label_1173a4:
    // 0x1173a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1173A4u;
    {
        const bool branch_taken_0x1173a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1173a4) {
            ctx->pc = 0x1173BCu;
            goto label_1173bc;
        }
    }
    ctx->pc = 0x1173ACu;
    // 0x1173ac: 0x1603000a  bne         $s0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1173ACu;
    {
        const bool branch_taken_0x1173ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1173ac) {
            ctx->pc = 0x1173D8u;
            goto label_1173d8;
        }
    }
    ctx->pc = 0x1173B4u;
    // 0x1173b4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1173B4u;
    {
        const bool branch_taken_0x1173b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1173b4) {
            ctx->pc = 0x1173D8u;
            goto label_1173d8;
        }
    }
    ctx->pc = 0x1173BCu;
label_1173bc:
    // 0x1173bc: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x1173bcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1173c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1173c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1173c4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1173C4u;
    SET_GPR_U32(ctx, 31, 0x1173CCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1173C4u, 0x1173CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1173CCu;
label_1173cc:
    // 0x1173cc: 0x10000398  b           . + 4 + (0x398 << 2)
    ctx->pc = 0x1173CCu;
    {
        const bool branch_taken_0x1173cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1173D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173CCu;
        // 0x1173d0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173cc) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x1173D4u;
    // 0x1173d4: 0x0  nop
    ctx->pc = 0x1173d4u;
    // NOP
label_1173d8:
    // 0x1173d8: 0x6c10023  bgez        $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x1173D8u;
    {
        const bool branch_taken_0x1173d8 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1173DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173D8u;
        // 0x1173dc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173d8) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    ctx->pc = 0x1173E0u;
    // 0x1173e0: 0x3c02433f  lui         $v0, 0x433F
    ctx->pc = 0x1173e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17215 << 16));
    // 0x1173e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1173e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1173e8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1173e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1173ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1173ECu;
    {
        const bool branch_taken_0x1173ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1173ec) {
            ctx->pc = 0x1173F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1173ECu;
            // 0x1173f0: 0x3c023fef  lui         $v0, 0x3FEF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117400u;
            goto label_117400;
        }
    }
    ctx->pc = 0x1173F4u;
    // 0x1173f4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1173F4u;
    {
        const bool branch_taken_0x1173f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1173F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173F4u;
        // 0x1173f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173f4) {
            ctx->pc = 0x117464u;
            goto label_117464;
        }
    }
    ctx->pc = 0x1173FCu;
    // 0x1173fc: 0x0  nop
    ctx->pc = 0x1173fcu;
    // NOP
label_117400:
    // 0x117400: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x117400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x117404: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x117404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x117408: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x117408u;
    {
        const bool branch_taken_0x117408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117408u;
        // 0x11740c: 0x101503  sra         $v0, $s0, 20 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117408) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    ctx->pc = 0x117410u;
    // 0x117410: 0x2452fc01  addiu       $s2, $v0, -0x3FF
    ctx->pc = 0x117410u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
    // 0x117414: 0x2a430015  slti        $v1, $s2, 0x15
    ctx->pc = 0x117414u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x117418: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x117418u;
    {
        const bool branch_taken_0x117418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117418u;
        // 0x11741c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117418) {
            ctx->pc = 0x117440u;
            goto label_117440;
        }
    }
    ctx->pc = 0x117420u;
    // 0x117420: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x117420u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x117424: 0x458806  srlv        $s1, $a1, $v0
    ctx->pc = 0x117424u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x117428: 0x511004  sllv        $v0, $s1, $v0
    ctx->pc = 0x117428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 2) & 0x1F));
    // 0x11742c: 0x1445000e  bne         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x11742Cu;
    {
        const bool branch_taken_0x11742c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x117430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11742Cu;
        // 0x117430: 0x32230001  andi        $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11742c) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    ctx->pc = 0x117434u;
    // 0x117434: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x117434u;
    {
        const bool branch_taken_0x117434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117434u;
        // 0x117438: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117434) {
            ctx->pc = 0x117460u;
            goto label_117460;
        }
    }
    ctx->pc = 0x11743Cu;
    // 0x11743c: 0x0  nop
    ctx->pc = 0x11743cu;
    // NOP
label_117440:
    // 0x117440: 0x14a00057  bnez        $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x117440u;
    {
        const bool branch_taken_0x117440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x117444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117440u;
        // 0x117444: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117440) {
            ctx->pc = 0x1175A0u;
            goto label_1175a0;
        }
    }
    ctx->pc = 0x117448u;
    // 0x117448: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x117448u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11744c: 0x508807  srav        $s1, $s0, $v0
    ctx->pc = 0x11744cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 2) & 0x1F));
    // 0x117450: 0x511004  sllv        $v0, $s1, $v0
    ctx->pc = 0x117450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 2) & 0x1F));
    // 0x117454: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x117454u;
    {
        const bool branch_taken_0x117454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x117458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117454u;
        // 0x117458: 0x32230001  andi        $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117454) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    ctx->pc = 0x11745Cu;
    // 0x11745c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11745cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_117460:
    // 0x117460: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x117460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_117464:
    // 0x117464: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x117464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_117468:
    // 0x117468: 0x14a0004d  bnez        $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x117468u;
    {
        const bool branch_taken_0x117468 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117468u;
        // 0x11746c: 0x3c027ff0  lui         $v0, 0x7FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117468) {
            ctx->pc = 0x1175A0u;
            goto label_1175a0;
        }
    }
    ctx->pc = 0x117470u;
    // 0x117470: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x117470u;
    {
        const bool branch_taken_0x117470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x117474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117470u;
        // 0x117474: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117470) {
            ctx->pc = 0x117500u;
            goto label_117500;
        }
    }
    ctx->pc = 0x117478u;
    // 0x117478: 0x3c02c010  lui         $v0, 0xC010
    ctx->pc = 0x117478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49168 << 16));
    // 0x11747c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x11747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x117480: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x117480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x117484: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x117484u;
    {
        const bool branch_taken_0x117484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117484) {
            ctx->pc = 0x117488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117484u;
            // 0x117488: 0x3c023fef  lui         $v0, 0x3FEF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1174A8u;
            goto label_1174a8;
        }
    }
    ctx->pc = 0x11748Cu;
    // 0x11748c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x11748cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117490: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117494: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117494u;
    SET_GPR_U32(ctx, 31, 0x11749Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117494u, 0x11749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11749Cu;
label_11749c:
    // 0x11749c: 0x10000364  b           . + 4 + (0x364 << 2)
    ctx->pc = 0x11749Cu;
    {
        const bool branch_taken_0x11749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11749Cu;
        // 0x1174a0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11749c) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x1174A4u;
    // 0x1174a4: 0x0  nop
    ctx->pc = 0x1174a4u;
    // NOP
label_1174a8:
    // 0x1174a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1174a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1174ac: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x1174acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1174b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1174B0u;
    {
        const bool branch_taken_0x1174b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1174b0) {
            ctx->pc = 0x1174D0u;
            goto label_1174d0;
        }
    }
    ctx->pc = 0x1174B8u;
    // 0x1174b8: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x1174b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1174bc: 0x663035c  bgezl       $s3, . + 4 + (0x35C << 2)
    ctx->pc = 0x1174BCu;
    {
        const bool branch_taken_0x1174bc = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1174bc) {
            ctx->pc = 0x1174C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1174BCu;
            // 0x1174c0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x1174C4u;
label_1174c4:
    // 0x1174c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1174c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1174c8: 0x10000359  b           . + 4 + (0x359 << 2)
    ctx->pc = 0x1174C8u;
    {
        const bool branch_taken_0x1174c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174C8u;
        // 0x1174cc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174c8) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x1174D0u;
label_1174d0:
    // 0x1174d0: 0x0  nop
    ctx->pc = 0x1174d0u;
    // NOP
    // 0x1174d4: 0x0  nop
    ctx->pc = 0x1174d4u;
    // NOP
    // 0x1174d8: 0x0  nop
    ctx->pc = 0x1174d8u;
    // NOP
    // 0x1174dc: 0x0  nop
    ctx->pc = 0x1174dcu;
    // NOP
    // 0x1174e0: 0x661fff8  bgez        $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1174E0u;
    {
        const bool branch_taken_0x1174e0 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1174e0) {
            ctx->pc = 0x1174C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1174c4;
        }
    }
    ctx->pc = 0x1174E8u;
    // 0x1174e8: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x1174e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1174ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1174ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1174f0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1174F0u;
    SET_GPR_U32(ctx, 31, 0x1174F8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1174F0u, 0x1174F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1174F8u;
label_1174f8:
    // 0x1174f8: 0x1000034d  b           . + 4 + (0x34D << 2)
    ctx->pc = 0x1174F8u;
    {
        const bool branch_taken_0x1174f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174F8u;
        // 0x1174fc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174f8) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x117500u;
label_117500:
    // 0x117500: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x117500u;
    {
        const bool branch_taken_0x117500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x117504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117500u;
        // 0x117504: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117500) {
            ctx->pc = 0x117540u;
            goto label_117540;
        }
    }
    ctx->pc = 0x117508u;
    // 0x117508: 0x6610009  bgez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x117508u;
    {
        const bool branch_taken_0x117508 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x117508) {
            ctx->pc = 0x117530u;
            goto label_117530;
        }
    }
    ctx->pc = 0x117510u;
    // 0x117510: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x117510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x117514: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x117514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x117518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x117518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11751c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x11751Cu;
    SET_GPR_U32(ctx, 31, 0x117524u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x11751Cu, 0x117524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117524u;
label_117524:
    // 0x117524: 0x10000342  b           . + 4 + (0x342 << 2)
    ctx->pc = 0x117524u;
    {
        const bool branch_taken_0x117524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117524u;
        // 0x117528: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117524) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x11752Cu;
    // 0x11752c: 0x0  nop
    ctx->pc = 0x11752cu;
    // NOP
label_117530:
    // 0x117530: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x117530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117534: 0x1000033e  b           . + 4 + (0x33E << 2)
    ctx->pc = 0x117534u;
    {
        const bool branch_taken_0x117534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117534u;
        // 0x117538: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117534) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x11753Cu;
    // 0x11753c: 0x0  nop
    ctx->pc = 0x11753cu;
    // NOP
label_117540:
    // 0x117540: 0x56620007  bnel        $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x117540u;
    {
        const bool branch_taken_0x117540 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x117540) {
            ctx->pc = 0x117544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117540u;
            // 0x117544: 0x3c023fe0  lui         $v0, 0x3FE0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117560u;
            goto label_117560;
        }
    }
    ctx->pc = 0x117548u;
    // 0x117548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11754c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11754cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117550: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117550u;
    SET_GPR_U32(ctx, 31, 0x117558u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117550u, 0x117558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117558u;
label_117558:
    // 0x117558: 0x10000335  b           . + 4 + (0x335 << 2)
    ctx->pc = 0x117558u;
    {
        const bool branch_taken_0x117558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117558u;
        // 0x11755c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117558) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x117560u;
label_117560:
    // 0x117560: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x117560u;
    {
        const bool branch_taken_0x117560 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x117560) {
            ctx->pc = 0x1175A0u;
            goto label_1175a0;
        }
    }
    ctx->pc = 0x117568u;
    // 0x117568: 0x6c0000d  bltz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x117568u;
    {
        const bool branch_taken_0x117568 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x11756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117568u;
        // 0x11756c: 0xdfb10028  ld          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117568) {
            ctx->pc = 0x1175A0u;
            goto label_1175a0;
        }
    }
    ctx->pc = 0x117570u;
    // 0x117570: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117574: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x117574u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117578: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x117578u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11757c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11757cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117580: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x117580u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x117584: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x117584u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x117588: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x117588u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11758c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x11758cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x117590: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x117590u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x117594: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x117594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x117598: 0x8046206  j           func_118818
    ctx->pc = 0x117598u;
    ctx->pc = 0x11759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117598u;
    // 0x11759c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118818u, 0x117598u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1175A0u;
label_1175a0:
    // 0x1175a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1175a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175a4: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x1175A4u;
    SET_GPR_U32(ctx, 31, 0x1175ACu);
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x1175A4u, 0x1175ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1175ACu;
label_1175ac:
    // 0x1175ac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1175acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175b0: 0x56e0002f  bnel        $s7, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x1175B0u;
    {
        const bool branch_taken_0x1175b0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1175b0) {
            ctx->pc = 0x1175B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1175B0u;
            // 0x1175b4: 0x16b7c2  srl         $s6, $s6, 31 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 22), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117670u;
            goto label_117670;
        }
    }
    ctx->pc = 0x1175B8u;
    // 0x1175b8: 0x3c027ff0  lui         $v0, 0x7FF0
    ctx->pc = 0x1175b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
    // 0x1175bc: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1175BCu;
    {
        const bool branch_taken_0x1175bc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1175bc) {
            ctx->pc = 0x1175D4u;
            goto label_1175d4;
        }
    }
    ctx->pc = 0x1175C4u;
    // 0x1175c4: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1175C4u;
    {
        const bool branch_taken_0x1175c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175C4u;
        // 0x1175c8: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175c4) {
            ctx->pc = 0x1175D4u;
            goto label_1175d4;
        }
    }
    ctx->pc = 0x1175CCu;
    // 0x1175cc: 0x56a20028  bnel        $s5, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1175CCu;
    {
        const bool branch_taken_0x1175cc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x1175cc) {
            ctx->pc = 0x1175D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1175CCu;
            // 0x1175d0: 0x16b7c2  srl         $s6, $s6, 31 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 22), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117670u;
            goto label_117670;
        }
    }
    ctx->pc = 0x1175D4u;
label_1175d4:
    // 0x1175d4: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x1175d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175d8: 0x6610007  bgez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1175D8u;
    {
        const bool branch_taken_0x1175d8 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1175d8) {
            ctx->pc = 0x1175F8u;
            goto label_1175f8;
        }
    }
    ctx->pc = 0x1175E0u;
    // 0x1175e0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1175e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1175e4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1175e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1175e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1175e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175ec: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1175ECu;
    SET_GPR_U32(ctx, 31, 0x1175F4u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1175ECu, 0x1175F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1175F4u;
label_1175f4:
    // 0x1175f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1175f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1175f8:
    // 0x1175f8: 0x6c10019  bgez        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1175F8u;
    {
        const bool branch_taken_0x1175f8 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1175FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175F8u;
        // 0x1175fc: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175f8) {
            ctx->pc = 0x117660u;
            goto label_117660;
        }
    }
    ctx->pc = 0x117600u;
    // 0x117600: 0x3c02c010  lui         $v0, 0xC010
    ctx->pc = 0x117600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49168 << 16));
    // 0x117604: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x117604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x117608: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x117608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11760c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11760Cu;
    {
        const bool branch_taken_0x11760c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11760Cu;
        // 0x117610: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11760c) {
            ctx->pc = 0x117640u;
            goto label_117640;
        }
    }
    ctx->pc = 0x117614u;
    // 0x117614: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117618: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11761c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11761Cu;
    SET_GPR_U32(ctx, 31, 0x117624u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11761Cu, 0x117624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117624u;
label_117624:
    // 0x117624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117628: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11762c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x11762Cu;
    SET_GPR_U32(ctx, 31, 0x117634u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x11762Cu, 0x117634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117634u;
label_117634:
    // 0x117634: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x117634u;
    {
        const bool branch_taken_0x117634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x117634) {
            ctx->pc = 0x11765Cu;
            goto label_11765c;
        }
    }
    ctx->pc = 0x11763Cu;
    // 0x11763c: 0x0  nop
    ctx->pc = 0x11763cu;
    // NOP
label_117640:
    // 0x117640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x117640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117644: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x117644u;
    {
        const bool branch_taken_0x117644 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x117644) {
            ctx->pc = 0x117660u;
            goto label_117660;
        }
    }
    ctx->pc = 0x11764Cu;
    // 0x11764c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11764cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x117650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117654: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117654u;
    SET_GPR_U32(ctx, 31, 0x11765Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117654u, 0x11765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11765Cu;
label_11765c:
    // 0x11765c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11765cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_117660:
    // 0x117660: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x117660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117664: 0x100002f2  b           . + 4 + (0x2F2 << 2)
    ctx->pc = 0x117664u;
    {
        const bool branch_taken_0x117664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117664u;
        // 0x117668: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117664) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x11766Cu;
    // 0x11766c: 0x0  nop
    ctx->pc = 0x11766cu;
    // NOP
label_117670:
    // 0x117670: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x117670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117674: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x117674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x117678: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x117678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11767c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11767Cu;
    {
        const bool branch_taken_0x11767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11767Cu;
        // 0x117680: 0xafb60018  sw          $s6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11767c) {
            ctx->pc = 0x1176B0u;
            goto label_1176b0;
        }
    }
    ctx->pc = 0x117684u;
    // 0x117684: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117688: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11768c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11768Cu;
    SET_GPR_U32(ctx, 31, 0x117694u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11768Cu, 0x117694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117694u;
label_117694:
    // 0x117694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117698: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11769c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x11769Cu;
    SET_GPR_U32(ctx, 31, 0x1176A4u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x11769Cu, 0x1176A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1176A4u;
label_1176a4:
    // 0x1176a4: 0x100002e2  b           . + 4 + (0x2E2 << 2)
    ctx->pc = 0x1176A4u;
    {
        const bool branch_taken_0x1176a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176A4u;
        // 0x1176a8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176a4) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x1176ACu;
    // 0x1176ac: 0x0  nop
    ctx->pc = 0x1176acu;
    // NOP
label_1176b0:
    // 0x1176b0: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1176b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1176b4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1176b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1176b8: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x1176B8u;
    {
        const bool branch_taken_0x1176b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1176b8) {
            ctx->pc = 0x1176BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1176B8u;
            // 0x1176bc: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117858u;
            goto label_117858;
        }
    }
    ctx->pc = 0x1176C0u;
    // 0x1176c0: 0x3c0243f0  lui         $v0, 0x43F0
    ctx->pc = 0x1176c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17392 << 16));
    // 0x1176c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1176c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1176c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1176C8u;
    {
        const bool branch_taken_0x1176c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176C8u;
        // 0x1176cc: 0x3c023fef  lui         $v0, 0x3FEF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176c8) {
            ctx->pc = 0x1176F0u;
            goto label_1176f0;
        }
    }
    ctx->pc = 0x1176D0u;
    // 0x1176d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1176d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1176d4: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x1176d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1176d8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1176D8u;
    {
        const bool branch_taken_0x1176d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1176d8) {
            ctx->pc = 0x11771Cu;
            goto label_11771c;
        }
    }
    ctx->pc = 0x1176E0u;
    // 0x1176e0: 0x661ff78  bgez        $s3, . + 4 + (-0x88 << 2)
    ctx->pc = 0x1176E0u;
    {
        const bool branch_taken_0x1176e0 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1176e0) {
            ctx->pc = 0x1174C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1174c4;
        }
    }
    ctx->pc = 0x1176E8u;
    // 0x1176e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1176E8u;
    {
        const bool branch_taken_0x1176e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176E8u;
        // 0x1176ec: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176e8) {
            ctx->pc = 0x117728u;
            goto label_117728;
        }
    }
    ctx->pc = 0x1176F0u;
label_1176f0:
    // 0x1176f0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x1176f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x1176f4: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x1176f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1176f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1176F8u;
    {
        const bool branch_taken_0x1176f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1176FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176F8u;
        // 0x1176fc: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176f8) {
            ctx->pc = 0x117710u;
            goto label_117710;
        }
    }
    ctx->pc = 0x117700u;
    // 0x117700: 0x661ff70  bgez        $s3, . + 4 + (-0x90 << 2)
    ctx->pc = 0x117700u;
    {
        const bool branch_taken_0x117700 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x117700) {
            ctx->pc = 0x1174C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1174c4;
        }
    }
    ctx->pc = 0x117708u;
    // 0x117708: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x117708u;
    {
        const bool branch_taken_0x117708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117708u;
        // 0x11770c: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117708) {
            ctx->pc = 0x117728u;
            goto label_117728;
        }
    }
    ctx->pc = 0x117710u;
label_117710:
    // 0x117710: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x117710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x117714: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x117714u;
    {
        const bool branch_taken_0x117714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x117714) {
            ctx->pc = 0x117738u;
            goto label_117738;
        }
    }
    ctx->pc = 0x11771Cu;
label_11771c:
    // 0x11771c: 0x1a60ff69  blez        $s3, . + 4 + (-0x97 << 2)
    ctx->pc = 0x11771Cu;
    {
        const bool branch_taken_0x11771c = (GPR_S64(ctx, 19) <= 0);
        if (branch_taken_0x11771c) {
            ctx->pc = 0x1174C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1174c4;
        }
    }
    ctx->pc = 0x117724u;
    // 0x117724: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x117724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_117728:
    // 0x117728: 0xdc427460  ld          $v0, 0x7460($v0)
    ctx->pc = 0x117728u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 29792)));
    // 0x11772c: 0x100002c0  b           . + 4 + (0x2C0 << 2)
    ctx->pc = 0x11772Cu;
    {
        const bool branch_taken_0x11772c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11772Cu;
        // 0x117730: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11772c) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x117734u;
    // 0x117734: 0x0  nop
    ctx->pc = 0x117734u;
    // NOP
label_117738:
    // 0x117738: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x117738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x11773c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11773cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x117740: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117744: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117744u;
    SET_GPR_U32(ctx, 31, 0x11774Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117744u, 0x11774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11774Cu;
label_11774c:
    // 0x11774c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11774cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117754: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117758: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117758u;
    SET_GPR_U32(ctx, 31, 0x117760u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117758u, 0x117760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117760u;
label_117760:
    // 0x117760: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x117760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117764: 0x3405ff40  ori         $a1, $zero, 0xFF40
    ctx->pc = 0x117764u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65344);
    // 0x117768: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x117768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11776c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11776cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117770: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117770u;
    SET_GPR_U32(ctx, 31, 0x117778u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117770u, 0x117778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117778u;
label_117778:
    // 0x117778: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11777c: 0xdc247478  ld          $a0, 0x7478($at)
    ctx->pc = 0x11777cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x3A7478u));
    // 0x117780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117784: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117784u;
    SET_GPR_U32(ctx, 31, 0x11778Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117784u, 0x11778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11778Cu;
label_11778c:
    // 0x11778c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11778cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117794: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117794u;
    SET_GPR_U32(ctx, 31, 0x11779Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117794u, 0x11779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11779Cu;
label_11779c:
    // 0x11779c: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x11779cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1177a0: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1177a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1177a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1177a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177a8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1177A8u;
    SET_GPR_U32(ctx, 31, 0x1177B0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1177A8u, 0x1177B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1177B0u;
label_1177b0:
    // 0x1177b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1177b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1177b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177b8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1177B8u;
    SET_GPR_U32(ctx, 31, 0x1177C0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1177B8u, 0x1177C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1177C0u;
label_1177c0:
    // 0x1177c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1177c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177c4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1177c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1177c8: 0xdc257480  ld          $a1, 0x7480($at)
    ctx->pc = 0x1177c8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7480u));
    // 0x1177cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1177ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177d0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1177D0u;
    SET_GPR_U32(ctx, 31, 0x1177D8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1177D0u, 0x1177D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1177D8u;
label_1177d8:
    // 0x1177d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1177d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177dc: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1177dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1177e0: 0xdc257488  ld          $a1, 0x7488($at)
    ctx->pc = 0x1177e0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7488u));
    // 0x1177e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1177e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177e8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1177E8u;
    SET_GPR_U32(ctx, 31, 0x1177F0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1177E8u, 0x1177F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1177F0u;
label_1177f0:
    // 0x1177f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1177f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177f4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1177f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1177f8: 0xdc257490  ld          $a1, 0x7490($at)
    ctx->pc = 0x1177f8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7490u));
    // 0x1177fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1177fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117800: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117800u;
    SET_GPR_U32(ctx, 31, 0x117808u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117800u, 0x117808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117808u;
label_117808:
    // 0x117808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11780c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11780cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117810: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117810u;
    SET_GPR_U32(ctx, 31, 0x117818u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117810u, 0x117818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117818u;
label_117818:
    // 0x117818: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11781c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x11781cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117820: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117824: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117824u;
    SET_GPR_U32(ctx, 31, 0x11782Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117824u, 0x11782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11782Cu;
label_11782c:
    // 0x11782c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117830: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x117830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x117834: 0x439824  and         $s3, $v0, $v1
    ctx->pc = 0x117834u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x117838: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x117838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11783c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11783cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117840: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117840u;
    SET_GPR_U32(ctx, 31, 0x117848u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117840u, 0x117848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117848u;
label_117848:
    // 0x117848: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11784c: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x11784Cu;
    {
        const bool branch_taken_0x11784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11784c) {
            ctx->pc = 0x117D20u;
            goto label_117d20;
        }
    }
    ctx->pc = 0x117854u;
    // 0x117854: 0x0  nop
    ctx->pc = 0x117854u;
    // NOP
label_117858:
    // 0x117858: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x117858u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x11785c: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x11785cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x117860: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x117860u;
    {
        const bool branch_taken_0x117860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117860u;
        // 0x117864: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117860) {
            ctx->pc = 0x117888u;
            goto label_117888;
        }
    }
    ctx->pc = 0x117868u;
    // 0x117868: 0x34058680  ori         $a1, $zero, 0x8680
    ctx->pc = 0x117868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34432);
    // 0x11786c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11786cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x117870: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x117870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117874: 0x2402ffcb  addiu       $v0, $zero, -0x35
    ctx->pc = 0x117874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967243));
    // 0x117878: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117878u;
    SET_GPR_U32(ctx, 31, 0x117880u);
    ctx->pc = 0x11787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117878u;
    // 0x11787c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117878u, 0x117880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117880u;
label_117880:
    // 0x117880: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x117880u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117884: 0x2a83f  dsra32      $s5, $v0, 0
    ctx->pc = 0x117884u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 2) >> (32 + 0));
label_117888:
    // 0x117888: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x117888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11788c: 0x151d03  sra         $v1, $s5, 20
    ctx->pc = 0x11788cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 21), 20));
    // 0x117890: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x117890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x117894: 0x2b08824  and         $s1, $s5, $s0
    ctx->pc = 0x117894u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & GPR_U64(ctx, 16));
    // 0x117898: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x117898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11789c: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x11789cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x1178a0: 0x3442988e  ori         $v0, $v0, 0x988E
    ctx->pc = 0x1178a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39054);
    // 0x1178a4: 0x2485fc01  addiu       $a1, $a0, -0x3FF
    ctx->pc = 0x1178a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966273));
    // 0x1178a8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1178a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1178ac: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x1178acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x1178b0: 0x223a825  or          $s5, $s1, $v1
    ctx->pc = 0x1178b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x1178b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1178B4u;
    {
        const bool branch_taken_0x1178b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1178B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1178B4u;
        // 0x1178b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1178b4) {
            ctx->pc = 0x1178E4u;
            goto label_1178e4;
        }
    }
    ctx->pc = 0x1178BCu;
    // 0x1178bc: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1178bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1178c0: 0x3442b679  ori         $v0, $v0, 0xB679
    ctx->pc = 0x1178c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46713);
    // 0x1178c4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1178c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1178c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1178C8u;
    {
        const bool branch_taken_0x1178c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1178CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1178C8u;
        // 0x1178cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1178c8) {
            ctx->pc = 0x1178E4u;
            goto label_1178e4;
        }
    }
    ctx->pc = 0x1178D0u;
    // 0x1178d0: 0x2484fc02  addiu       $a0, $a0, -0x3FE
    ctx->pc = 0x1178d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966274));
    // 0x1178d4: 0x3c02fff0  lui         $v0, 0xFFF0
    ctx->pc = 0x1178d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65520 << 16));
    // 0x1178d8: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x1178d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x1178dc: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1178dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1178e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1178e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1178e4:
    // 0x1178e4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x1178e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1178e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1178ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1178ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1178f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1178f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1178f4: 0x15203c  dsll32      $a0, $s5, 0
    ctx->pc = 0x1178f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 0));
    // 0x1178f8: 0x44f025  or          $fp, $v0, $a0
    ctx->pc = 0x1178f8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1178fc: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1178fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x117900: 0x3c10003a  lui         $s0, 0x3A
    ctx->pc = 0x117900u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)58 << 16));
    // 0x117904: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x117904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x117908: 0xde107358  ld          $s0, 0x7358($s0)
    ctx->pc = 0x117908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 16), 29528)));
    // 0x11790c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117910: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117914: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117914u;
    SET_GPR_U32(ctx, 31, 0x11791Cu);
    ctx->pc = 0x117918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117914u;
    // 0x117918: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117914u, 0x11791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11791Cu;
label_11791c:
    // 0x11791c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11791cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117924: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x117924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117928: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117928u;
    SET_GPR_U32(ctx, 31, 0x117930u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117928u, 0x117930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117930u;
label_117930:
    // 0x117930: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x117930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x117934: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x117934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x117938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11793c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x11793Cu;
    SET_GPR_U32(ctx, 31, 0x117944u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x11793Cu, 0x117944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117944u;
label_117944:
    // 0x117944: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117948: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117948u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11794c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11794cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117950: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117950u;
    SET_GPR_U32(ctx, 31, 0x117958u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117950u, 0x117958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117958u;
label_117958:
    // 0x117958: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x117958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x11795c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x11795cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117960: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x117960u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117964: 0x13983c  dsll32      $s3, $s3, 0
    ctx->pc = 0x117964u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 0));
    // 0x117968: 0x738824  and         $s1, $v1, $s3
    ctx->pc = 0x117968u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x11796c: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x11796cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x117970: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x117970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x117974: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x117974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x117978: 0x122480  sll         $a0, $s2, 18
    ctx->pc = 0x117978u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 18));
    // 0x11797c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x117980: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x117980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x117984: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x117984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x117988: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x117988u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11798c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11798cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117990: 0x34158010  ori         $s5, $zero, 0x8010
    ctx->pc = 0x117990u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x117994: 0x15abfc  dsll32      $s5, $s5, 15
    ctx->pc = 0x117994u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 15));
    // 0x117998: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11799c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11799Cu;
    SET_GPR_U32(ctx, 31, 0x1179A4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11799Cu, 0x1179A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179A4u;
label_1179a4:
    // 0x1179a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1179a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1179a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179ac: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1179ACu;
    SET_GPR_U32(ctx, 31, 0x1179B4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1179ACu, 0x1179B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179B4u;
label_1179b4:
    // 0x1179b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1179b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179b8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1179b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179bc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1179bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179c0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1179C0u;
    SET_GPR_U32(ctx, 31, 0x1179C8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1179C0u, 0x1179C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179C8u;
label_1179c8:
    // 0x1179c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1179c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1179ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179d0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1179D0u;
    SET_GPR_U32(ctx, 31, 0x1179D8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1179D0u, 0x1179D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179D8u;
label_1179d8:
    // 0x1179d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1179d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179dc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1179dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1179e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179e4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1179E4u;
    SET_GPR_U32(ctx, 31, 0x1179ECu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1179E4u, 0x1179ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179ECu;
label_1179ec:
    // 0x1179ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1179ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1179f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179f4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1179F4u;
    SET_GPR_U32(ctx, 31, 0x1179FCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1179F4u, 0x1179FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179FCu;
label_1179fc:
    // 0x1179fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1179fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a04: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A04u;
    SET_GPR_U32(ctx, 31, 0x117A0Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A04u, 0x117A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A0Cu;
label_117a0c:
    // 0x117a0c: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x117a0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117a10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x117a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x117a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a18: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A18u;
    SET_GPR_U32(ctx, 31, 0x117A20u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A18u, 0x117A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A20u;
label_117a20:
    // 0x117a20: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117a20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a28: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x117a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a2c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A2Cu;
    SET_GPR_U32(ctx, 31, 0x117A34u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A2Cu, 0x117A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A34u;
label_117a34:
    // 0x117a34: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a38: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117a3c: 0xdc257498  ld          $a1, 0x7498($at)
    ctx->pc = 0x117a3cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7498u));
    // 0x117a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a44: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A44u;
    SET_GPR_U32(ctx, 31, 0x117A4Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A44u, 0x117A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A4Cu;
label_117a4c:
    // 0x117a4c: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117a50: 0xdc2574a0  ld          $a1, 0x74A0($at)
    ctx->pc = 0x117a50u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74A0u));
    // 0x117a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a58: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117A58u;
    SET_GPR_U32(ctx, 31, 0x117A60u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117A58u, 0x117A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A60u;
label_117a60:
    // 0x117a60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a68: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A68u;
    SET_GPR_U32(ctx, 31, 0x117A70u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A68u, 0x117A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A70u;
label_117a70:
    // 0x117a70: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117a74: 0xdc2574a8  ld          $a1, 0x74A8($at)
    ctx->pc = 0x117a74u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74A8u));
    // 0x117a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a7c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117A7Cu;
    SET_GPR_U32(ctx, 31, 0x117A84u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117A7Cu, 0x117A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A84u;
label_117a84:
    // 0x117a84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a8c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117A8Cu;
    SET_GPR_U32(ctx, 31, 0x117A94u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117A8Cu, 0x117A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A94u;
label_117a94:
    // 0x117a94: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117a98: 0xdc2574b0  ld          $a1, 0x74B0($at)
    ctx->pc = 0x117a98u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74B0u));
    // 0x117a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117aa0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117AA0u;
    SET_GPR_U32(ctx, 31, 0x117AA8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117AA0u, 0x117AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117AA8u;
label_117aa8:
    // 0x117aa8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117aac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ab0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117AB0u;
    SET_GPR_U32(ctx, 31, 0x117AB8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117AB0u, 0x117AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117AB8u;
label_117ab8:
    // 0x117ab8: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117abc: 0xdc2574b8  ld          $a1, 0x74B8($at)
    ctx->pc = 0x117abcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74B8u));
    // 0x117ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ac4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117AC4u;
    SET_GPR_U32(ctx, 31, 0x117ACCu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117AC4u, 0x117ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117ACCu;
label_117acc:
    // 0x117acc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ad4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117AD4u;
    SET_GPR_U32(ctx, 31, 0x117ADCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117AD4u, 0x117ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117ADCu;
label_117adc:
    // 0x117adc: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117ae0: 0xdc2574c0  ld          $a1, 0x74C0($at)
    ctx->pc = 0x117ae0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74C0u));
    // 0x117ae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ae8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117AE8u;
    SET_GPR_U32(ctx, 31, 0x117AF0u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117AE8u, 0x117AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117AF0u;
label_117af0:
    // 0x117af0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117af4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117af8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117AF8u;
    SET_GPR_U32(ctx, 31, 0x117B00u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117AF8u, 0x117B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B00u;
label_117b00:
    // 0x117b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b04: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x117b04u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117b08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b0c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117B0Cu;
    SET_GPR_U32(ctx, 31, 0x117B14u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117B0Cu, 0x117B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B14u;
label_117b14:
    // 0x117b14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b1c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117B1Cu;
    SET_GPR_U32(ctx, 31, 0x117B24u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117B1Cu, 0x117B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B24u;
label_117b24:
    // 0x117b24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b2c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117B2Cu;
    SET_GPR_U32(ctx, 31, 0x117B34u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117B2Cu, 0x117B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B34u;
label_117b34:
    // 0x117b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b40: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117B40u;
    SET_GPR_U32(ctx, 31, 0x117B48u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117B40u, 0x117B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B48u;
label_117b48:
    // 0x117b48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b4c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117b4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b54: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117B54u;
    SET_GPR_U32(ctx, 31, 0x117B5Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117B54u, 0x117B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B5Cu;
label_117b5c:
    // 0x117b5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b64: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117B64u;
    SET_GPR_U32(ctx, 31, 0x117B6Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117B64u, 0x117B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B6Cu;
label_117b6c:
    // 0x117b6c: 0x53b824  and         $s7, $v0, $s3
    ctx->pc = 0x117b6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x117b70: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x117b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b74: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b78: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117B78u;
    SET_GPR_U32(ctx, 31, 0x117B80u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117B78u, 0x117B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B80u;
label_117b80:
    // 0x117b80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x117b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b88: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117B88u;
    SET_GPR_U32(ctx, 31, 0x117B90u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117B88u, 0x117B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B90u;
label_117b90:
    // 0x117b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b98: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117B98u;
    SET_GPR_U32(ctx, 31, 0x117BA0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117B98u, 0x117BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BA0u;
label_117ba0:
    // 0x117ba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ba4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ba8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x117ba8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bac: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117BACu;
    SET_GPR_U32(ctx, 31, 0x117BB4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117BACu, 0x117BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BB4u;
label_117bb4:
    // 0x117bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bb8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bbc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x117bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bc0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117BC0u;
    SET_GPR_U32(ctx, 31, 0x117BC8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117BC0u, 0x117BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BC8u;
label_117bc8:
    // 0x117bc8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x117bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bcc: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x117bccu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bd4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117BD4u;
    SET_GPR_U32(ctx, 31, 0x117BDCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117BD4u, 0x117BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BDCu;
label_117bdc:
    // 0x117bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117be0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117be4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117BE4u;
    SET_GPR_U32(ctx, 31, 0x117BECu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117BE4u, 0x117BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BECu;
label_117bec:
    // 0x117bec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bf0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117bf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bf4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x117bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bf8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117BF8u;
    SET_GPR_U32(ctx, 31, 0x117C00u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117BF8u, 0x117C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C00u;
label_117c00:
    // 0x117c00: 0x53b824  and         $s7, $v0, $s3
    ctx->pc = 0x117c00u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x117c04: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x117c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x117c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c0c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117C0Cu;
    SET_GPR_U32(ctx, 31, 0x117C14u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117C0Cu, 0x117C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C14u;
label_117c14:
    // 0x117c14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c1c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117C1Cu;
    SET_GPR_U32(ctx, 31, 0x117C24u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117C1Cu, 0x117C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C24u;
label_117c24:
    // 0x117c24: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x117c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c28: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117c2c: 0xdc2574c8  ld          $a1, 0x74C8($at)
    ctx->pc = 0x117c2cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74C8u));
    // 0x117c30: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117c30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c34: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117C34u;
    SET_GPR_U32(ctx, 31, 0x117C3Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117C34u, 0x117C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C3Cu;
label_117c3c:
    // 0x117c3c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x117c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c40: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117c44: 0xdc2574d0  ld          $a1, 0x74D0($at)
    ctx->pc = 0x117c44u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74D0u));
    // 0x117c48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x117c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c4c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117C4Cu;
    SET_GPR_U32(ctx, 31, 0x117C54u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117C4Cu, 0x117C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C54u;
label_117c54:
    // 0x117c54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c58: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117c58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117c5c: 0xdc2574d8  ld          $a1, 0x74D8($at)
    ctx->pc = 0x117c5cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74D8u));
    // 0x117c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c64: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117C64u;
    SET_GPR_U32(ctx, 31, 0x117C6Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117C64u, 0x117C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C6Cu;
label_117c6c:
    // 0x117c6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c74: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117C74u;
    SET_GPR_U32(ctx, 31, 0x117C7Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117C74u, 0x117C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C7Cu;
label_117c7c:
    // 0x117c7c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x117c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x117c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c84: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x117c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x117c88: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x117c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x117c8c: 0xdca57378  ld          $a1, 0x7378($a1)
    ctx->pc = 0x117c8cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 29560)));
    // 0x117c90: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117C90u;
    SET_GPR_U32(ctx, 31, 0x117C98u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117C90u, 0x117C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C98u;
label_117c98:
    // 0x117c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x117c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c9c: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x117C9Cu;
    SET_GPR_U32(ctx, 31, 0x117CA4u);
    ctx->pc = 0x117CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C9Cu;
    // 0x117ca0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x117C9Cu, 0x117CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CA4u;
label_117ca4:
    // 0x117ca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x117cacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cb0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117CB0u;
    SET_GPR_U32(ctx, 31, 0x117CB8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117CB0u, 0x117CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CB8u;
label_117cb8:
    // 0x117cb8: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x117cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x117cbc: 0x3c10003a  lui         $s0, 0x3A
    ctx->pc = 0x117cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)58 << 16));
    // 0x117cc0: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x117cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x117cc4: 0xde107368  ld          $s0, 0x7368($s0)
    ctx->pc = 0x117cc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 16), 29544)));
    // 0x117cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ccc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cd0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117CD0u;
    SET_GPR_U32(ctx, 31, 0x117CD8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117CD0u, 0x117CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CD8u;
label_117cd8:
    // 0x117cd8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ce0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117CE0u;
    SET_GPR_U32(ctx, 31, 0x117CE8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117CE0u, 0x117CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CE8u;
label_117ce8:
    // 0x117ce8: 0x539824  and         $s3, $v0, $s3
    ctx->pc = 0x117ce8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x117cec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x117cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cf0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cf4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117CF4u;
    SET_GPR_U32(ctx, 31, 0x117CFCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117CF4u, 0x117CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CFCu;
label_117cfc:
    // 0x117cfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d04: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117D04u;
    SET_GPR_U32(ctx, 31, 0x117D0Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117D04u, 0x117D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D0Cu;
label_117d0c:
    // 0x117d0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d14: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117D14u;
    SET_GPR_U32(ctx, 31, 0x117D1Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117D14u, 0x117D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D1Cu;
label_117d1c:
    // 0x117d1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_117d20:
    // 0x117d20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d24: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117D24u;
    SET_GPR_U32(ctx, 31, 0x117D2Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117D24u, 0x117D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D2Cu;
label_117d2c:
    // 0x117d2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x117d2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d30: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x117d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117d34: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x117d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117d38: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x117d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x117d3c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x117d3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x117d40: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x117d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x117d44: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x117d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x117d48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x117d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x117d4c: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x117d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x117d50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x117D50u;
    {
        const bool branch_taken_0x117d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117d50) {
            ctx->pc = 0x117D64u;
            goto label_117d64;
        }
    }
    ctx->pc = 0x117D58u;
    // 0x117d58: 0x3402bff0  ori         $v0, $zero, 0xBFF0
    ctx->pc = 0x117d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49136);
    // 0x117d5c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x117d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x117d60: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x117d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_117d64:
    // 0x117d64: 0xdfa30000  ld          $v1, 0x0($sp)
    ctx->pc = 0x117d64u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117d68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x117d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117d6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x117d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117d70: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x117d70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x117d74: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x117d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d7c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117D7Cu;
    SET_GPR_U32(ctx, 31, 0x117D84u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117D7Cu, 0x117D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D84u;
label_117d84:
    // 0x117d84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x117d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d8c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117D8Cu;
    SET_GPR_U32(ctx, 31, 0x117D94u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117D8Cu, 0x117D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D94u;
label_117d94:
    // 0x117d94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d98: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x117d98u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117d9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117da0: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117DA0u;
    SET_GPR_U32(ctx, 31, 0x117DA8u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117DA0u, 0x117DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DA8u;
label_117da8:
    // 0x117da8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117db0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117DB0u;
    SET_GPR_U32(ctx, 31, 0x117DB8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117DB0u, 0x117DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DB8u;
label_117db8:
    // 0x117db8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x117dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dc0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x117dc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dc4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117DC4u;
    SET_GPR_U32(ctx, 31, 0x117DCCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117DC4u, 0x117DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DCCu;
label_117dcc:
    // 0x117dcc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dd0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x117dd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dd4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dd8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117DD8u;
    SET_GPR_U32(ctx, 31, 0x117DE0u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117DD8u, 0x117DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DE0u;
label_117de0:
    // 0x117de0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x117de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117de4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x117de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117de8: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x117de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x117dec: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x117decu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x117df0: 0x3883f  dsra32      $s1, $v1, 0
    ctx->pc = 0x117df0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x117df4: 0x3c02408f  lui         $v0, 0x408F
    ctx->pc = 0x117df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16527 << 16));
    // 0x117df8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x117df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x117dfc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x117dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x117e00: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x117E00u;
    {
        const bool branch_taken_0x117e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E00u;
        // 0x117e04: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e00) {
            ctx->pc = 0x117E88u;
            goto label_117e88;
        }
    }
    ctx->pc = 0x117E08u;
    // 0x117e08: 0x3c02bf70  lui         $v0, 0xBF70
    ctx->pc = 0x117e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49008 << 16));
    // 0x117e0c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x117e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x117e10: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x117e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x117e14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x117E14u;
    {
        const bool branch_taken_0x117e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E14u;
        // 0x117e18: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e14) {
            ctx->pc = 0x117E30u;
            goto label_117e30;
        }
    }
    ctx->pc = 0x117E1Cu;
    // 0x117e1c: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x117e1cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117e20: 0xdc507468  ld          $s0, 0x7468($v0)
    ctx->pc = 0x117e20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 29800)));
    // 0x117e24: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x117E24u;
    {
        const bool branch_taken_0x117e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x117e24) {
            ctx->pc = 0x117EF0u;
            goto label_117ef0;
        }
    }
    ctx->pc = 0x117E2Cu;
    // 0x117e2c: 0x0  nop
    ctx->pc = 0x117e2cu;
    // NOP
label_117e30:
    // 0x117e30: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117e34: 0xdc2574e0  ld          $a1, 0x74E0($at)
    ctx->pc = 0x117e34u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74E0u));
    // 0x117e38: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e3c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117E3Cu;
    SET_GPR_U32(ctx, 31, 0x117E44u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117E3Cu, 0x117E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E44u;
label_117e44:
    // 0x117e44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e48: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e50: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117E50u;
    SET_GPR_U32(ctx, 31, 0x117E58u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117E50u, 0x117E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E58u;
label_117e58:
    // 0x117e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e60: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x117E60u;
    SET_GPR_U32(ctx, 31, 0x117E68u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x117E60u, 0x117E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E68u;
label_117e68:
    // 0x117e68: 0x1840002b  blez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x117E68u;
    {
        const bool branch_taken_0x117e68 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x117E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E68u;
        // 0x117e6c: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e68) {
            ctx->pc = 0x117F18u;
            goto label_117f18;
        }
    }
    ctx->pc = 0x117E70u;
    // 0x117e70: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x117e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x117e74: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x117e74u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117e78: 0xdc507468  ld          $s0, 0x7468($v0)
    ctx->pc = 0x117e78u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7468u));
    // 0x117e7c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x117E7Cu;
    {
        const bool branch_taken_0x117e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x117e7c) {
            ctx->pc = 0x117EF0u;
            goto label_117ef0;
        }
    }
    ctx->pc = 0x117E84u;
    // 0x117e84: 0x0  nop
    ctx->pc = 0x117e84u;
    // NOP
label_117e88:
    // 0x117e88: 0x3c034090  lui         $v1, 0x4090
    ctx->pc = 0x117e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16528 << 16));
    // 0x117e8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x117e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x117e90: 0x3463cbff  ori         $v1, $v1, 0xCBFF
    ctx->pc = 0x117e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52223);
    // 0x117e94: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x117e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x117e98: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x117e98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x117e9c: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x117E9Cu;
    {
        const bool branch_taken_0x117e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x117EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E9Cu;
        // 0x117ea0: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e9c) {
            ctx->pc = 0x117F18u;
            goto label_117f18;
        }
    }
    ctx->pc = 0x117EA4u;
    // 0x117ea4: 0x3c023f6f  lui         $v0, 0x3F6F
    ctx->pc = 0x117ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16239 << 16));
    // 0x117ea8: 0x34423400  ori         $v0, $v0, 0x3400
    ctx->pc = 0x117ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13312);
    // 0x117eac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x117eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x117eb0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x117eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x117eb4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x117EB4u;
    {
        const bool branch_taken_0x117eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117EB4u;
        // 0x117eb8: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117eb4) {
            ctx->pc = 0x117EE8u;
            goto label_117ee8;
        }
    }
    ctx->pc = 0x117EBCu;
    // 0x117ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ec0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ec4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117EC4u;
    SET_GPR_U32(ctx, 31, 0x117ECCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117EC4u, 0x117ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117ECCu;
label_117ecc:
    // 0x117ecc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ed0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ed4: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x117ED4u;
    SET_GPR_U32(ctx, 31, 0x117EDCu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x117ED4u, 0x117EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EDCu;
label_117edc:
    // 0x117edc: 0x1c40000e  bgtz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x117EDCu;
    {
        const bool branch_taken_0x117edc = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x117EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117EDCu;
        // 0x117ee0: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117edc) {
            ctx->pc = 0x117F18u;
            goto label_117f18;
        }
    }
    ctx->pc = 0x117EE4u;
    // 0x117ee4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x117ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_117ee8:
    // 0x117ee8: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x117ee8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117eec: 0xdc507470  ld          $s0, 0x7470($v0)
    ctx->pc = 0x117eecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 29808)));
label_117ef0:
    // 0x117ef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ef4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117EF4u;
    SET_GPR_U32(ctx, 31, 0x117EFCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117EF4u, 0x117EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EFCu;
label_117efc:
    // 0x117efc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f04: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117F04u;
    SET_GPR_U32(ctx, 31, 0x117F0Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117F04u, 0x117F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F0Cu;
label_117f0c:
    // 0x117f0c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x117F0Cu;
    {
        const bool branch_taken_0x117f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F0Cu;
        // 0x117f10: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f0c) {
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x117F14u;
    // 0x117f14: 0x0  nop
    ctx->pc = 0x117f14u;
    // NOP
label_117f18:
    // 0x117f18: 0x3c023fe0  lui         $v0, 0x3FE0
    ctx->pc = 0x117f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
    // 0x117f1c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x117f1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x117f20: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x117f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x117f24: 0x2262024  and         $a0, $s1, $a2
    ctx->pc = 0x117f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 6));
    // 0x117f28: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x117f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x117f2c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x117F2Cu;
    {
        const bool branch_taken_0x117f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F2Cu;
        // 0x117f30: 0x41d03  sra         $v1, $a0, 20 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f2c) {
            ctx->pc = 0x117FA4u;
            goto label_117fa4;
        }
    }
    ctx->pc = 0x117F34u;
    // 0x117f34: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x117f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x117f38: 0x2463fc02  addiu       $v1, $v1, -0x3FE
    ctx->pc = 0x117f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966274));
    // 0x117f3c: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x117f3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x117f40: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x117f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x117f44: 0x661024  and         $v0, $v1, $a2
    ctx->pc = 0x117f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x117f48: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x117f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x117f4c: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x117f4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x117f50: 0x2452fc01  addiu       $s2, $v0, -0x3FF
    ctx->pc = 0x117f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
    // 0x117f54: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x117f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x117f58: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x117f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x117f5c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x117f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x117f60: 0x2431007  srav        $v0, $v1, $s2
    ctx->pc = 0x117f60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 18) & 0x1F));
    // 0x117f64: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x117f64u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x117f68: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x117f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x117f6c: 0x2a83c  dsll32      $s5, $v0, 0
    ctx->pc = 0x117f6cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117f70: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x117f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x117f74: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x117f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x117f78: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x117f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x117f7c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x117f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f80: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x117f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x117f84: 0x2a260000  slti        $a2, $s1, 0x0
    ctx->pc = 0x117f84u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x117f88: 0x431807  srav        $v1, $v1, $v0
    ctx->pc = 0x117f88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x117f8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f90: 0x31023  negu        $v0, $v1
    ctx->pc = 0x117f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x117f94: 0x46180b  movn        $v1, $v0, $a2
    ctx->pc = 0x117f94u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x117f98: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117F98u;
    SET_GPR_U32(ctx, 31, 0x117FA0u);
    ctx->pc = 0x117F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F98u;
    // 0x117f9c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117F98u, 0x117FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117FA0u;
label_117fa0:
    // 0x117fa0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x117fa0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_117fa4:
    // 0x117fa4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fa8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fac: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x117FACu;
    SET_GPR_U32(ctx, 31, 0x117FB4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x117FACu, 0x117FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117FB4u;
label_117fb4:
    // 0x117fb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x117fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117fb8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x117fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x117fbc: 0x43a824  and         $s5, $v0, $v1
    ctx->pc = 0x117fbcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x117fc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x117fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fc4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117fc8: 0xdc2574e8  ld          $a1, 0x74E8($at)
    ctx->pc = 0x117fc8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74E8u));
    // 0x117fcc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x117FCCu;
    SET_GPR_U32(ctx, 31, 0x117FD4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x117FCCu, 0x117FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117FD4u;
label_117fd4:
    // 0x117fd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x117fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fd8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x117fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fdc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x117fdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fe0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117FE0u;
    SET_GPR_U32(ctx, 31, 0x117FE8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117FE0u, 0x117FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117FE8u;
label_117fe8:
    // 0x117fe8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117fec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ff0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x117FF0u;
    SET_GPR_U32(ctx, 31, 0x117FF8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x117FF0u, 0x117FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117FF8u;
label_117ff8:
    // 0x117ff8: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x117ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x117ffc: 0xdc2574f0  ld          $a1, 0x74F0($at)
    ctx->pc = 0x117ffcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74F0u));
    // 0x118000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118004: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118004u;
    SET_GPR_U32(ctx, 31, 0x11800Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118004u, 0x11800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11800Cu;
label_11800c:
    // 0x11800c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118010: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118014: 0xdc2574f8  ld          $a1, 0x74F8($at)
    ctx->pc = 0x118014u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A74F8u));
    // 0x118018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11801c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11801Cu;
    SET_GPR_U32(ctx, 31, 0x118024u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11801Cu, 0x118024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118024u;
label_118024:
    // 0x118024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118028: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11802c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11802Cu;
    SET_GPR_U32(ctx, 31, 0x118034u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11802Cu, 0x118034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118034u;
label_118034:
    // 0x118034: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x118034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118038: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x118038u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11803c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11803cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118040: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118040u;
    SET_GPR_U32(ctx, 31, 0x118048u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118040u, 0x118048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118048u;
label_118048:
    // 0x118048: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x118048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11804c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11804cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x118050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118054: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118054u;
    SET_GPR_U32(ctx, 31, 0x11805Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118054u, 0x11805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11805Cu;
label_11805c:
    // 0x11805c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11805cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118060: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118064: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118064u;
    SET_GPR_U32(ctx, 31, 0x11806Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118064u, 0x11806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11806Cu;
label_11806c:
    // 0x11806c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118074: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x118074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118078: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118078u;
    SET_GPR_U32(ctx, 31, 0x118080u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118078u, 0x118080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118080u;
label_118080:
    // 0x118080: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118084: 0xdc257500  ld          $a1, 0x7500($at)
    ctx->pc = 0x118084u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7500u));
    // 0x118088: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x118088u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11808c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11808cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118090: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118090u;
    SET_GPR_U32(ctx, 31, 0x118098u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118090u, 0x118098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118098u;
label_118098:
    // 0x118098: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11809c: 0xdc257508  ld          $a1, 0x7508($at)
    ctx->pc = 0x11809cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7508u));
    // 0x1180a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1180a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180a4: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1180A4u;
    SET_GPR_U32(ctx, 31, 0x1180ACu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1180A4u, 0x1180ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180ACu;
label_1180ac:
    // 0x1180ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1180acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1180b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180b4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1180B4u;
    SET_GPR_U32(ctx, 31, 0x1180BCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1180B4u, 0x1180BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180BCu;
label_1180bc:
    // 0x1180bc: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1180bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1180c0: 0xdc257510  ld          $a1, 0x7510($at)
    ctx->pc = 0x1180c0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7510u));
    // 0x1180c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1180c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180c8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1180C8u;
    SET_GPR_U32(ctx, 31, 0x1180D0u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1180C8u, 0x1180D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180D0u;
label_1180d0:
    // 0x1180d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1180d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1180d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180d8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1180D8u;
    SET_GPR_U32(ctx, 31, 0x1180E0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1180D8u, 0x1180E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180E0u;
label_1180e0:
    // 0x1180e0: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1180e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1180e4: 0xdc257518  ld          $a1, 0x7518($at)
    ctx->pc = 0x1180e4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7518u));
    // 0x1180e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1180e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180ec: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1180ECu;
    SET_GPR_U32(ctx, 31, 0x1180F4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1180ECu, 0x1180F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180F4u;
label_1180f4:
    // 0x1180f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1180f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1180f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1180fc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1180FCu;
    SET_GPR_U32(ctx, 31, 0x118104u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1180FCu, 0x118104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118104u;
label_118104:
    // 0x118104: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118108: 0xdc257520  ld          $a1, 0x7520($at)
    ctx->pc = 0x118108u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7520u));
    // 0x11810c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11810cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118110: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118110u;
    SET_GPR_U32(ctx, 31, 0x118118u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118110u, 0x118118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118118u;
label_118118:
    // 0x118118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x118118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11811c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11811cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118120: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118120u;
    SET_GPR_U32(ctx, 31, 0x118128u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118120u, 0x118128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118128u;
label_118128:
    // 0x118128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x118128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11812c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11812cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118130: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118130u;
    SET_GPR_U32(ctx, 31, 0x118138u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118130u, 0x118138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118138u;
label_118138:
    // 0x118138: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x118138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11813c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11813cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118140: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x118140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118144: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118144u;
    SET_GPR_U32(ctx, 31, 0x11814Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118144u, 0x11814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11814Cu;
label_11814c:
    // 0x11814c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118150: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x118150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x118154: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x118154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x118158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11815c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11815Cu;
    SET_GPR_U32(ctx, 31, 0x118164u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11815Cu, 0x118164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118164u;
label_118164:
    // 0x118164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118168: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11816c: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x11816Cu;
    SET_GPR_U32(ctx, 31, 0x118174u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x11816Cu, 0x118174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118174u;
label_118174:
    // 0x118174: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x118174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x118178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11817c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11817cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118180: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118180u;
    SET_GPR_U32(ctx, 31, 0x118188u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118180u, 0x118188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118188u;
label_118188:
    // 0x118188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11818c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11818cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118190: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118190u;
    SET_GPR_U32(ctx, 31, 0x118198u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118190u, 0x118198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118198u;
label_118198:
    // 0x118198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11819c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11819cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181a0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1181A0u;
    SET_GPR_U32(ctx, 31, 0x1181A8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1181A0u, 0x1181A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1181A8u;
label_1181a8:
    // 0x1181a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1181a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1181acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181b0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1181B0u;
    SET_GPR_U32(ctx, 31, 0x1181B8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1181B0u, 0x1181B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1181B8u;
label_1181b8:
    // 0x1181b8: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1181b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1181bc: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1181bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1181c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1181c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181c4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1181C4u;
    SET_GPR_U32(ctx, 31, 0x1181CCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1181C4u, 0x1181CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1181CCu;
label_1181cc:
    // 0x1181cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1181ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181d0: 0x2883f  dsra32      $s1, $v0, 0
    ctx->pc = 0x1181d0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1181d4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1181d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1181d8: 0x21d00  sll         $v1, $v0, 20
    ctx->pc = 0x1181d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x1181dc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1181dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1181e0: 0x111503  sra         $v0, $s1, 20
    ctx->pc = 0x1181e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 20));
    // 0x1181e4: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1181E4u;
    {
        const bool branch_taken_0x1181e4 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1181E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1181E4u;
        // 0x1181e8: 0x11203c  dsll32      $a0, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1181e4) {
            ctx->pc = 0x118208u;
            goto label_118208;
        }
    }
    ctx->pc = 0x1181ECu;
    // 0x1181ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1181ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181f0: 0xc0471e8  jal         func_11C7A0
    ctx->pc = 0x1181F0u;
    SET_GPR_U32(ctx, 31, 0x1181F8u);
    ctx->pc = 0x1181F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1181F0u;
    // 0x1181f4: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C7A0u, 0x1181F0u, 0x1181F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1181F8u;
label_1181f8:
    // 0x1181f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1181f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1181fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1181FCu;
    {
        const bool branch_taken_0x1181fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1181fc) {
            ctx->pc = 0x11821Cu;
            goto label_11821c;
        }
    }
    ctx->pc = 0x118204u;
    // 0x118204: 0x0  nop
    ctx->pc = 0x118204u;
    // NOP
label_118208:
    // 0x118208: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x118208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11820c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11820cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x118210: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x118210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x118214: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x118214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x118218: 0x449025  or          $s2, $v0, $a0
    ctx->pc = 0x118218u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_11821c:
    // 0x11821c: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x11821cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118220: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118224: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118224u;
    SET_GPR_U32(ctx, 31, 0x11822Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118224u, 0x11822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11822Cu;
label_11822c:
    // 0x11822c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x11822cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_118230:
    // 0x118230: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x118230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x118234: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x118234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118238: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x118238u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11823c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x11823cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x118240: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x118240u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x118244: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x118244u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x118248: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x118248u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x11824c: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x11824cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x118250: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x118250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x118254: 0x3e00008  jr          $ra
    ctx->pc = 0x118254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118254u;
        // 0x118258: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11825Cu;
    // 0x11825c: 0x0  nop
    ctx->pc = 0x11825cu;
    // NOP
    ctx->pc = 0x118260u;
}
