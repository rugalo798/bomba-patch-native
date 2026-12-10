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

// Function: sub_001316C0
// Address: 0x1316c0 - 0x131810
void sub_001316C0_0x1316c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001316C0_0x1316c0");
#endif

    switch (ctx->pc) {
        case 0x13175cu: goto label_13175c;
        case 0x13176cu: goto label_13176c;
        case 0x131780u: goto label_131780;
        case 0x131788u: goto label_131788;
        case 0x131794u: goto label_131794;
        case 0x1317a4u: goto label_1317a4;
        case 0x1317b0u: goto label_1317b0;
        case 0x1317bcu: goto label_1317bc;
        case 0x1317ccu: goto label_1317cc;
        case 0x1317e0u: goto label_1317e0;
        case 0x1317e8u: goto label_1317e8;
        default: break;
    }

    ctx->pc = 0x1316c0u;

    // 0x1316c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1316c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1316c4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1316c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1316c8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1316c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1316cc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1316ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1316d0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1316d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1316d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1316d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1316d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1316dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1316dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1316e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1316e4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1316e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1316e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1316ec: 0x2871021  addu        $v0, $s4, $a3
    ctx->pc = 0x1316ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x1316f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1316f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1316f4: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1316f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1316f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1316fc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1316fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131700: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x131700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131704: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x131704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x131708: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x131708u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13170c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13170Cu;
    {
        const bool branch_taken_0x13170c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x131710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13170Cu;
        // 0x131710: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13170c) {
            ctx->pc = 0x131730u;
            goto label_131730;
        }
    }
    ctx->pc = 0x131714u;
    // 0x131714: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x131714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x131718: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x131718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x13171c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13171Cu;
    {
        const bool branch_taken_0x13171c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13171c) {
            ctx->pc = 0x131720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13171Cu;
            // 0x131720: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131730u;
            goto label_131730;
        }
    }
    ctx->pc = 0x131724u;
    // 0x131724: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x131724u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x131728: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x131728u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x13172c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13172cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131730:
    // 0x131730: 0x254082a  slt         $at, $s2, $s4
    ctx->pc = 0x131730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x131734: 0x5020001e  beql        $at, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x131734u;
    {
        const bool branch_taken_0x131734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131734) {
            ctx->pc = 0x131738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131734u;
            // 0x131738: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1317B0u;
            goto label_1317b0;
        }
    }
    ctx->pc = 0x13173Cu;
    // 0x13173c: 0x292b023  subu        $s6, $s4, $s2
    ctx->pc = 0x13173cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x131740: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x131740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x131744: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x131744u;
    {
        const bool branch_taken_0x131744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131744) {
            ctx->pc = 0x131748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131744u;
            // 0x131748: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131788u;
            goto label_131788;
        }
    }
    ctx->pc = 0x13174Cu;
    // 0x13174c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13174cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131750: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x131750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131754: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x131754u;
    SET_GPR_U32(ctx, 31, 0x13175Cu);
    ctx->pc = 0x131758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131754u;
    // 0x131758: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x131754u, 0x13175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13175Cu;
label_13175c:
    // 0x13175c: 0x2b22021  addu        $a0, $s5, $s2
    ctx->pc = 0x13175cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x131760: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x131760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131764: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x131764u;
    SET_GPR_U32(ctx, 31, 0x13176Cu);
    ctx->pc = 0x131768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131764u;
    // 0x131768: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x131764u, 0x13176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13176Cu;
label_13176c:
    // 0x13176c: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x13176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x131770: 0x2163023  subu        $a2, $s0, $s6
    ctx->pc = 0x131770u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x131774: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x131774u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x131778: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x131778u;
    SET_GPR_U32(ctx, 31, 0x131780u);
    ctx->pc = 0x13177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131778u;
    // 0x13177c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x131778u, 0x131780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131780u;
label_131780:
    // 0x131780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x131780u;
    {
        const bool branch_taken_0x131780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131780u;
        // 0x131784: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131780) {
            ctx->pc = 0x1317A8u;
            goto label_1317a8;
        }
    }
    ctx->pc = 0x131788u;
label_131788:
    // 0x131788: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x131788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13178c: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x13178Cu;
    SET_GPR_U32(ctx, 31, 0x131794u);
    ctx->pc = 0x131790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13178Cu;
    // 0x131790: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x13178Cu, 0x131794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131794u;
label_131794:
    // 0x131794: 0x2b22021  addu        $a0, $s5, $s2
    ctx->pc = 0x131794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x131798: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x131798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13179c: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x13179Cu;
    SET_GPR_U32(ctx, 31, 0x1317A4u);
    ctx->pc = 0x1317A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13179Cu;
    // 0x1317a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x13179Cu, 0x1317A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317A4u;
label_1317a4:
    // 0x1317a4: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x1317a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1317a8:
    // 0x1317a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1317A8u;
    {
        const bool branch_taken_0x1317a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1317ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1317A8u;
        // 0x1317ac: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1317a8) {
            ctx->pc = 0x1317E8u;
            goto label_1317e8;
        }
    }
    ctx->pc = 0x1317B0u;
label_1317b0:
    // 0x1317b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1317b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317b4: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x1317B4u;
    SET_GPR_U32(ctx, 31, 0x1317BCu);
    ctx->pc = 0x1317B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317B4u;
    // 0x1317b8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x1317B4u, 0x1317BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317BCu;
label_1317bc:
    // 0x1317bc: 0x2742821  addu        $a1, $s3, $s4
    ctx->pc = 0x1317bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1317c0: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x1317c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1317c4: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x1317C4u;
    SET_GPR_U32(ctx, 31, 0x1317CCu);
    ctx->pc = 0x1317C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317C4u;
    // 0x1317c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x1317C4u, 0x1317CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317CCu;
label_1317cc:
    // 0x1317cc: 0x2f21021  addu        $v0, $s7, $s2
    ctx->pc = 0x1317ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1317d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1317d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317d4: 0x542023  subu        $a0, $v0, $s4
    ctx->pc = 0x1317d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1317d8: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x1317D8u;
    SET_GPR_U32(ctx, 31, 0x1317E0u);
    ctx->pc = 0x1317DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317D8u;
    // 0x1317dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x1317D8u, 0x1317E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317E0u;
label_1317e0:
    // 0x1317e0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1317E0u;
    {
        const bool branch_taken_0x1317e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1317e0) {
            ctx->pc = 0x1317A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1317a4;
        }
    }
    ctx->pc = 0x1317E8u;
label_1317e8:
    // 0x1317e8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1317e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1317ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1317ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1317f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1317f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1317f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1317f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1317f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1317f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1317fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1317fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131804: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131808: 0x3e00008  jr          $ra
    ctx->pc = 0x131808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131808u;
        // 0x13180c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131810u;
}
