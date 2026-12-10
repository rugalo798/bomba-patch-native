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

// Function: sub_001A9160
// Address: 0x1a9160 - 0x1a9300
void sub_001A9160_0x1a9160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9160_0x1a9160");
#endif

    switch (ctx->pc) {
        case 0x1a91c0u: goto label_1a91c0;
        case 0x1a91c4u: goto label_1a91c4;
        case 0x1a91ccu: goto label_1a91cc;
        case 0x1a91e8u: goto label_1a91e8;
        case 0x1a91f8u: goto label_1a91f8;
        case 0x1a9200u: goto label_1a9200;
        case 0x1a920cu: goto label_1a920c;
        case 0x1a9228u: goto label_1a9228;
        case 0x1a9244u: goto label_1a9244;
        case 0x1a9250u: goto label_1a9250;
        case 0x1a9260u: goto label_1a9260;
        case 0x1a9268u: goto label_1a9268;
        case 0x1a9274u: goto label_1a9274;
        case 0x1a9284u: goto label_1a9284;
        case 0x1a9290u: goto label_1a9290;
        case 0x1a929cu: goto label_1a929c;
        case 0x1a92d0u: goto label_1a92d0;
        case 0x1a92d8u: goto label_1a92d8;
        case 0x1a92e0u: goto label_1a92e0;
        default: break;
    }

    ctx->pc = 0x1a9160u;

    // 0x1a9160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a9160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a9164: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a9164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a9168: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a9168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a916c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a916cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a9170: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a9170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a9174: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1a9174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1a9178: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a9178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a917c: 0x24631c90  addiu       $v1, $v1, 0x1C90
    ctx->pc = 0x1a917cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7312));
    // 0x1a9180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a9184: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a9184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a918c: 0x908601f2  lbu         $a2, 0x1F2($a0)
    ctx->pc = 0x1a918cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 498)));
    // 0x1a9190: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1a9190u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9194: 0x28c10064  slti        $at, $a2, 0x64
    ctx->pc = 0x1a9194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a9198: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1a9198u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a919c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a919cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a91a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a91a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a91a4: 0x90530066  lbu         $s3, 0x66($v0)
    ctx->pc = 0x1a91a4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1a91a8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1A91A8u;
    {
        const bool branch_taken_0x1a91a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91A8u;
        // 0x1a91ac: 0x648021  addu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91a8) {
            ctx->pc = 0x1A91E8u;
            goto label_1a91e8;
        }
    }
    ctx->pc = 0x1A91B0u;
    // 0x1a91b0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1a91b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1a91b4: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1a91b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1a91b8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x1A91B8u;
    SET_GPR_U32(ctx, 31, 0x1A91C0u);
    ctx->pc = 0x1A91BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91B8u;
    // 0x1a91bc: 0x24a53890  addiu       $a1, $a1, 0x3890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x1A91B8u, 0x1A91C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91C0u;
label_1a91c0:
    // 0x1a91c0: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1a91c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a91c4:
    // 0x1a91c4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1A91C4u;
    SET_GPR_U32(ctx, 31, 0x1A91CCu);
    ctx->pc = 0x1A91C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91C4u;
    // 0x1a91c8: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1A91C4u, 0x1A91CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91CCu;
label_1a91cc:
    // 0x1a91cc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A91CCu;
    {
        const bool branch_taken_0x1a91cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a91cc) {
            ctx->pc = 0x1A9200u;
            goto label_1a9200;
        }
    }
    ctx->pc = 0x1A91D4u;
    // 0x1a91d4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x1a91d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a91d8: 0x14730009  bne         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A91D8u;
    {
        const bool branch_taken_0x1a91d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x1a91d8) {
            ctx->pc = 0x1A9200u;
            goto label_1a9200;
        }
    }
    ctx->pc = 0x1A91E0u;
    // 0x1a91e0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1A91E0u;
    {
        const bool branch_taken_0x1a91e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A91E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91E0u;
        // 0x1a91e4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91e0) {
            ctx->pc = 0x1A92E4u;
            goto label_1a92e4;
        }
    }
    ctx->pc = 0x1A91E8u;
label_1a91e8:
    // 0x1a91e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1a91e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1a91ec: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1a91ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1a91f0: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x1A91F0u;
    SET_GPR_U32(ctx, 31, 0x1A91F8u);
    ctx->pc = 0x1A91F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91F0u;
    // 0x1a91f4: 0x24a53898  addiu       $a1, $a1, 0x3898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x1A91F0u, 0x1A91F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91F8u;
label_1a91f8:
    // 0x1a91f8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1A91F8u;
    {
        const bool branch_taken_0x1a91f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A91FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91F8u;
        // 0x1a91fc: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91f8) {
            ctx->pc = 0x1A91C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a91c4;
        }
    }
    ctx->pc = 0x1A9200u;
label_1a9200:
    // 0x1a9200: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1a9200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a9204: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1A9204u;
    SET_GPR_U32(ctx, 31, 0x1A920Cu);
    ctx->pc = 0x1A9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9204u;
    // 0x1a9208: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1A9204u, 0x1A920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A920Cu;
label_1a920c:
    // 0x1a920c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a920cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9210: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a9210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a9214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9218: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a9218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a921c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1a921cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9220: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A9220u;
    SET_GPR_U32(ctx, 31, 0x1A9228u);
    ctx->pc = 0x1A9224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9220u;
    // 0x1a9224: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A9220u, 0x1A9228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9228u;
label_1a9228:
    // 0x1a9228: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a9228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a922c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1a922cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a9230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a9230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9238: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a9238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a923c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A923Cu;
    SET_GPR_U32(ctx, 31, 0x1A9244u);
    ctx->pc = 0x1A9240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A923Cu;
    // 0x1a9240: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A923Cu, 0x1A9244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9244u;
label_1a9244:
    // 0x1a9244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9248: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A9248u;
    SET_GPR_U32(ctx, 31, 0x1A9250u);
    ctx->pc = 0x1A924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9248u;
    // 0x1a924c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A9248u, 0x1A9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9250u;
label_1a9250:
    // 0x1a9250: 0x26660faa  addiu       $a2, $s3, 0xFAA
    ctx->pc = 0x1a9250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4010));
    // 0x1a9254: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a9254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9258: 0xc06a63c  jal         func_1A98F0
    ctx->pc = 0x1A9258u;
    SET_GPR_U32(ctx, 31, 0x1A9260u);
    ctx->pc = 0x1A925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9258u;
    // 0x1a925c: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98F0u, 0x1A9258u, 0x1A9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9260u;
label_1a9260:
    // 0x1a9260: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A9260u;
    SET_GPR_U32(ctx, 31, 0x1A9268u);
    ctx->pc = 0x1A9264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9260u;
    // 0x1a9264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A9260u, 0x1A9268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9268u;
label_1a9268:
    // 0x1a9268: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a9268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a926c: 0xc050250  jal         func_140940
    ctx->pc = 0x1A926Cu;
    SET_GPR_U32(ctx, 31, 0x1A9274u);
    ctx->pc = 0x1A9270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A926Cu;
    // 0x1a9270: 0x244424b8  addiu       $a0, $v0, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A926Cu, 0x1A9274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9274u;
label_1a9274:
    // 0x1a9274: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a9274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a927c: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1A927Cu;
    SET_GPR_U32(ctx, 31, 0x1A9284u);
    ctx->pc = 0x1A9280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A927Cu;
    // 0x1a9280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1A927Cu, 0x1A9284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9284u;
label_1a9284:
    // 0x1a9284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9288: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1A9288u;
    SET_GPR_U32(ctx, 31, 0x1A9290u);
    ctx->pc = 0x1A928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9288u;
    // 0x1a928c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1A9288u, 0x1A9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9290u;
label_1a9290:
    // 0x1a9290: 0x92520000  lbu         $s2, 0x0($s2)
    ctx->pc = 0x1a9290u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a9294: 0xc050250  jal         func_140940
    ctx->pc = 0x1A9294u;
    SET_GPR_U32(ctx, 31, 0x1A929Cu);
    ctx->pc = 0x1A9298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9294u;
    // 0x1a9298: 0x24042511  addiu       $a0, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A9294u, 0x1A929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A929Cu;
label_1a929c:
    // 0x1a929c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1a929cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a92a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a92a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a92a4: 0x30a30007  andi        $v1, $a1, 0x7
    ctx->pc = 0x1a92a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1a92a8: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x1a92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x1a92ac: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1a92acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1a92b0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1a92b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a92b4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1a92b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a92b8: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1a92b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a92bc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a92bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a92c0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1a92c0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1a92c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a92c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a92c8: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1A92C8u;
    SET_GPR_U32(ctx, 31, 0x1A92D0u);
    ctx->pc = 0x1A92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A92C8u;
    // 0x1a92cc: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1A92C8u, 0x1A92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92D0u;
label_1a92d0:
    // 0x1a92d0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A92D0u;
    SET_GPR_U32(ctx, 31, 0x1A92D8u);
    ctx->pc = 0x1A92D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A92D0u;
    // 0x1a92d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A92D0u, 0x1A92D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92D8u;
label_1a92d8:
    // 0x1a92d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A92D8u;
    SET_GPR_U32(ctx, 31, 0x1A92E0u);
    ctx->pc = 0x1A92DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A92D8u;
    // 0x1a92dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A92D8u, 0x1A92E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92E0u;
label_1a92e0:
    // 0x1a92e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a92e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a92e4:
    // 0x1a92e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a92e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a92e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a92e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a92ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a92ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a92f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a92f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a92f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A92F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92F4u;
        // 0x1a92f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A92F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A92FCu;
    // 0x1a92fc: 0x0  nop
    ctx->pc = 0x1a92fcu;
    // NOP
    ctx->pc = 0x1a9300u;
}
