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

// Function: sub_003348A0
// Address: 0x3348a0 - 0x334ab0
void sub_003348A0_0x3348a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003348A0_0x3348a0");
#endif

    switch (ctx->pc) {
        case 0x3348d4u: goto label_3348d4;
        case 0x3348dcu: goto label_3348dc;
        case 0x3348fcu: goto label_3348fc;
        case 0x33494cu: goto label_33494c;
        case 0x334954u: goto label_334954;
        case 0x334970u: goto label_334970;
        case 0x3349c8u: goto label_3349c8;
        case 0x3349e8u: goto label_3349e8;
        case 0x3349f0u: goto label_3349f0;
        case 0x3349f8u: goto label_3349f8;
        case 0x334a04u: goto label_334a04;
        case 0x334a2cu: goto label_334a2c;
        case 0x334a34u: goto label_334a34;
        case 0x334a3cu: goto label_334a3c;
        case 0x334a44u: goto label_334a44;
        case 0x334a60u: goto label_334a60;
        case 0x334a6cu: goto label_334a6c;
        case 0x334a90u: goto label_334a90;
        default: break;
    }

    ctx->pc = 0x3348a0u;

    // 0x3348a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3348a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3348a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3348a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3348a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3348a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3348ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3348acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3348b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3348b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3348b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3348b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3348b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3348b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3348bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3348bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3348c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3348c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3348c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x3348c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x3348c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3348c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3348cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3348CCu;
    {
        const bool branch_taken_0x3348cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348CCu;
        // 0x3348d0: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3348cc) {
            ctx->pc = 0x3348F0u;
            goto label_3348f0;
        }
    }
    ctx->pc = 0x3348D4u;
label_3348d4:
    // 0x3348d4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x3348D4u;
    SET_GPR_U32(ctx, 31, 0x3348DCu);
    ctx->pc = 0x3348D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3348D4u;
    // 0x3348d8: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x3348D4u, 0x3348DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3348DCu;
label_3348dc:
    // 0x3348dc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x3348dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3348e0: 0x0  nop
    ctx->pc = 0x3348e0u;
    // NOP
    // 0x3348e4: 0x0  nop
    ctx->pc = 0x3348e4u;
    // NOP
    // 0x3348e8: 0x1220fffa  beqz        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3348E8u;
    {
        const bool branch_taken_0x3348e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3348e8) {
            ctx->pc = 0x3348D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3348d4;
        }
    }
    ctx->pc = 0x3348F0u;
label_3348f0:
    // 0x3348f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3348f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3348f4: 0xc0cd1e4  jal         func_334790
    ctx->pc = 0x3348F4u;
    SET_GPR_U32(ctx, 31, 0x3348FCu);
    ctx->pc = 0x3348F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3348F4u;
    // 0x3348f8: 0x904415b4  lbu         $a0, 0x15B4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334790u, 0x3348F4u, 0x3348FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3348FCu;
label_3348fc:
    // 0x3348fc: 0xa3a20058  sb          $v0, 0x58($sp)
    ctx->pc = 0x3348fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x334900: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x334900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x334904: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x334904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x334908: 0x906915b8  lbu         $t1, 0x15B8($v1)
    ctx->pc = 0x334908u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x5715B8u));
    // 0x33490c: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x33490cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x334910: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x334910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x334914: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x334914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x334918: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x334918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x33491c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x33491cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x334920: 0x27a5005f  addiu       $a1, $sp, 0x5F
    ctx->pc = 0x334920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x334924: 0xa3b30059  sb          $s3, 0x59($sp)
    ctx->pc = 0x334924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 19));
    // 0x334928: 0xa3b2005a  sb          $s2, 0x5A($sp)
    ctx->pc = 0x334928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 18));
    // 0x33492c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x33492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x334930: 0xe9400b  movn        $t0, $a3, $t1
    ctx->pc = 0x334930u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x334934: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x334934u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x334938: 0xa3a8005b  sb          $t0, 0x5B($sp)
    ctx->pc = 0x334938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 8));
    // 0x33493c: 0xa3a6005c  sb          $a2, 0x5C($sp)
    ctx->pc = 0x33493cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 6));
    // 0x334940: 0xa3b1005d  sb          $s1, 0x5D($sp)
    ctx->pc = 0x334940u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 17));
    // 0x334944: 0xc0a2838  jal         func_28A0E0
    ctx->pc = 0x334944u;
    SET_GPR_U32(ctx, 31, 0x33494Cu);
    ctx->pc = 0x334948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334944u;
    // 0x334948: 0xa3b0005e  sb          $s0, 0x5E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A0E0u, 0x334944u, 0x33494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33494Cu;
label_33494c:
    // 0x33494c: 0xc0a2828  jal         func_28A0A0
    ctx->pc = 0x33494Cu;
    SET_GPR_U32(ctx, 31, 0x334954u);
    ctx->pc = 0x28A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A0A0u, 0x33494Cu, 0x334954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334954u;
label_334954:
    // 0x334954: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x334954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334958: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x334958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33495c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33495cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x334964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334968: 0x3e00008  jr          $ra
    ctx->pc = 0x334968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334968u;
        // 0x33496c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334970u;
label_334970:
    // 0x334970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x334970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x334974: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x334974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x334978: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x334978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33497c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x33497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x334980: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x334980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x334984: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x334984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x334988: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x334988u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33498c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33498cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x334990: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x334990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334994: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334998: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x334998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33499c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33499cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3349a0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x3349a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3349a4: 0x904515b6  lbu         $a1, 0x15B6($v0)
    ctx->pc = 0x3349a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x3349a8: 0xa3a0006f  sb          $zero, 0x6F($sp)
    ctx->pc = 0x3349a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 0));
    // 0x3349ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3349acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3349b0: 0x65200b  movn        $a0, $v1, $a1
    ctx->pc = 0x3349b0u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x3349b4: 0x90511609  lbu         $s1, 0x1609($v0)
    ctx->pc = 0x3349b4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5641)));
    // 0x3349b8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x3349b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3349bc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3349BCu;
    {
        const bool branch_taken_0x3349bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3349C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3349BCu;
        // 0x3349c0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3349bc) {
            ctx->pc = 0x334A3Cu;
            goto label_334a3c;
        }
    }
    ctx->pc = 0x3349C4u;
    // 0x3349c4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x3349c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_3349c8:
    // 0x3349c8: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x3349C8u;
    {
        const bool branch_taken_0x3349c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3349c8) {
            ctx->pc = 0x334A60u;
            goto label_334a60;
        }
    }
    ctx->pc = 0x3349D0u;
    // 0x3349d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3349d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3349d4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3349D4u;
    {
        const bool branch_taken_0x3349d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3349d4) {
            ctx->pc = 0x334A60u;
            goto label_334a60;
        }
    }
    ctx->pc = 0x3349DCu;
    // 0x3349dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3349dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3349e0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x3349E0u;
    SET_GPR_U32(ctx, 31, 0x3349E8u);
    ctx->pc = 0x3349E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3349E0u;
    // 0x3349e4: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x3349E0u, 0x3349E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3349E8u;
label_3349e8:
    // 0x3349e8: 0xc085e4c  jal         func_217930
    ctx->pc = 0x3349E8u;
    SET_GPR_U32(ctx, 31, 0x3349F0u);
    ctx->pc = 0x3349ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3349E8u;
    // 0x3349ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217930u, 0x3349E8u, 0x3349F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3349F0u;
label_3349f0:
    // 0x3349f0: 0xc0899fc  jal         func_2267F0
    ctx->pc = 0x3349F0u;
    SET_GPR_U32(ctx, 31, 0x3349F8u);
    ctx->pc = 0x3349F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3349F0u;
    // 0x3349f4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2267F0u, 0x3349F0u, 0x3349F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3349F8u;
label_3349f8:
    // 0x3349f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3349f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3349fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3349fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334a00: 0xa3a2006f  sb          $v0, 0x6F($sp)
    ctx->pc = 0x334a00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 2));
label_334a04:
    // 0x334a04: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x334a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x334a08: 0x27a5006f  addiu       $a1, $sp, 0x6F
    ctx->pc = 0x334a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x334a0c: 0xa3a3006b  sb          $v1, 0x6B($sp)
    ctx->pc = 0x334a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 107), (uint8_t)GPR_U32(ctx, 3));
    // 0x334a10: 0xa3b10068  sb          $s1, 0x68($sp)
    ctx->pc = 0x334a10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 17));
    // 0x334a14: 0xa3b40069  sb          $s4, 0x69($sp)
    ctx->pc = 0x334a14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 105), (uint8_t)GPR_U32(ctx, 20));
    // 0x334a18: 0xa3b3006a  sb          $s3, 0x6A($sp)
    ctx->pc = 0x334a18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 106), (uint8_t)GPR_U32(ctx, 19));
    // 0x334a1c: 0xa3b0006c  sb          $s0, 0x6C($sp)
    ctx->pc = 0x334a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 16));
    // 0x334a20: 0xa3b2006d  sb          $s2, 0x6D($sp)
    ctx->pc = 0x334a20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 109), (uint8_t)GPR_U32(ctx, 18));
    // 0x334a24: 0xc0a2838  jal         func_28A0E0
    ctx->pc = 0x334A24u;
    SET_GPR_U32(ctx, 31, 0x334A2Cu);
    ctx->pc = 0x334A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A24u;
    // 0x334a28: 0xa3a0006e  sb          $zero, 0x6E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 110), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A0E0u, 0x334A24u, 0x334A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A2Cu;
label_334a2c:
    // 0x334a2c: 0xc0a2828  jal         func_28A0A0
    ctx->pc = 0x334A2Cu;
    SET_GPR_U32(ctx, 31, 0x334A34u);
    ctx->pc = 0x28A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A0A0u, 0x334A2Cu, 0x334A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A34u;
label_334a34:
    // 0x334a34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x334A34u;
    {
        const bool branch_taken_0x334a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A34u;
        // 0x334a38: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a34) {
            ctx->pc = 0x334A90u;
            goto label_334a90;
        }
    }
    ctx->pc = 0x334A3Cu;
label_334a3c:
    // 0x334a3c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x334A3Cu;
    SET_GPR_U32(ctx, 31, 0x334A44u);
    ctx->pc = 0x334A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A3Cu;
    // 0x334a40: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x334A3Cu, 0x334A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A44u;
label_334a44:
    // 0x334a44: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x334a44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x334a48: 0x0  nop
    ctx->pc = 0x334a48u;
    // NOP
    // 0x334a4c: 0x0  nop
    ctx->pc = 0x334a4cu;
    // NOP
    // 0x334a50: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x334A50u;
    {
        const bool branch_taken_0x334a50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x334a50) {
            ctx->pc = 0x334A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334a3c;
        }
    }
    ctx->pc = 0x334A58u;
    // 0x334a58: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x334A58u;
    {
        const bool branch_taken_0x334a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A58u;
        // 0x334a5c: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a58) {
            ctx->pc = 0x3349C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3349c8;
        }
    }
    ctx->pc = 0x334A60u;
label_334a60:
    // 0x334a60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x334a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x334a64: 0xc0cd1e4  jal         func_334790
    ctx->pc = 0x334A64u;
    SET_GPR_U32(ctx, 31, 0x334A6Cu);
    ctx->pc = 0x334A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A64u;
    // 0x334a68: 0x904415b4  lbu         $a0, 0x15B4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334790u, 0x334A64u, 0x334A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A6Cu;
label_334a6c:
    // 0x334a6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x334a6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x334a70: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x334a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x334a74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x334a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x334a78: 0xa3a0006f  sb          $zero, 0x6F($sp)
    ctx->pc = 0x334a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 0));
    // 0x334a7c: 0x904415b8  lbu         $a0, 0x15B8($v0)
    ctx->pc = 0x334a7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B8u));
    // 0x334a80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x334a84: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x334a84u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x334a88: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x334A88u;
    {
        const bool branch_taken_0x334a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A88u;
        // 0x334a8c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a88) {
            ctx->pc = 0x334A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334a04;
        }
    }
    ctx->pc = 0x334A90u;
label_334a90:
    // 0x334a90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x334a90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334a94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x334a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x334a98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x334a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334a9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334aa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x334aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x334AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334AA4u;
        // 0x334aa8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334AACu;
    // 0x334aac: 0x0  nop
    ctx->pc = 0x334aacu;
    // NOP
    ctx->pc = 0x334ab0u;
}
