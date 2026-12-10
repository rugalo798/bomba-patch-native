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

// Function: sub_001AC4F0
// Address: 0x1ac4f0 - 0x1ad660
void sub_001AC4F0_0x1ac4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC4F0_0x1ac4f0");
#endif

    switch (ctx->pc) {
        case 0x1ac560u: goto label_1ac560;
        case 0x1ac578u: goto label_1ac578;
        case 0x1ac5a0u: goto label_1ac5a0;
        case 0x1ac5b8u: goto label_1ac5b8;
        case 0x1ac5e0u: goto label_1ac5e0;
        case 0x1ac5f8u: goto label_1ac5f8;
        case 0x1ac620u: goto label_1ac620;
        case 0x1ac664u: goto label_1ac664;
        case 0x1ac6ecu: goto label_1ac6ec;
        case 0x1ac710u: goto label_1ac710;
        case 0x1ac748u: goto label_1ac748;
        case 0x1ac754u: goto label_1ac754;
        case 0x1ac76cu: goto label_1ac76c;
        case 0x1ac7a8u: goto label_1ac7a8;
        case 0x1ac7f0u: goto label_1ac7f0;
        case 0x1ac810u: goto label_1ac810;
        case 0x1ac898u: goto label_1ac898;
        case 0x1ac8d0u: goto label_1ac8d0;
        case 0x1ac948u: goto label_1ac948;
        case 0x1ac968u: goto label_1ac968;
        case 0x1ac9a8u: goto label_1ac9a8;
        case 0x1aca00u: goto label_1aca00;
        case 0x1aca20u: goto label_1aca20;
        case 0x1acaacu: goto label_1acaac;
        case 0x1acae4u: goto label_1acae4;
        case 0x1acaf4u: goto label_1acaf4;
        case 0x1acb64u: goto label_1acb64;
        case 0x1acb9cu: goto label_1acb9c;
        case 0x1acbacu: goto label_1acbac;
        case 0x1acc14u: goto label_1acc14;
        case 0x1acc4cu: goto label_1acc4c;
        case 0x1acc5cu: goto label_1acc5c;
        case 0x1acc64u: goto label_1acc64;
        case 0x1acc6cu: goto label_1acc6c;
        case 0x1acc78u: goto label_1acc78;
        case 0x1acc84u: goto label_1acc84;
        case 0x1acc98u: goto label_1acc98;
        case 0x1accd0u: goto label_1accd0;
        case 0x1acce8u: goto label_1acce8;
        case 0x1accf0u: goto label_1accf0;
        case 0x1accfcu: goto label_1accfc;
        case 0x1acd14u: goto label_1acd14;
        case 0x1acd40u: goto label_1acd40;
        case 0x1acd5cu: goto label_1acd5c;
        case 0x1acdd8u: goto label_1acdd8;
        case 0x1ace30u: goto label_1ace30;
        case 0x1ace50u: goto label_1ace50;
        case 0x1ace88u: goto label_1ace88;
        case 0x1acea0u: goto label_1acea0;
        case 0x1aceb0u: goto label_1aceb0;
        case 0x1aceb8u: goto label_1aceb8;
        case 0x1acec0u: goto label_1acec0;
        case 0x1aced0u: goto label_1aced0;
        case 0x1acf40u: goto label_1acf40;
        case 0x1acf58u: goto label_1acf58;
        case 0x1acf7cu: goto label_1acf7c;
        case 0x1acf8cu: goto label_1acf8c;
        case 0x1ad020u: goto label_1ad020;
        case 0x1ad03cu: goto label_1ad03c;
        case 0x1ad068u: goto label_1ad068;
        case 0x1ad0a0u: goto label_1ad0a0;
        case 0x1ad0b8u: goto label_1ad0b8;
        case 0x1ad0c0u: goto label_1ad0c0;
        case 0x1ad0ccu: goto label_1ad0cc;
        case 0x1ad0e4u: goto label_1ad0e4;
        case 0x1ad110u: goto label_1ad110;
        case 0x1ad11cu: goto label_1ad11c;
        case 0x1ad124u: goto label_1ad124;
        case 0x1ad138u: goto label_1ad138;
        case 0x1ad14cu: goto label_1ad14c;
        case 0x1ad190u: goto label_1ad190;
        case 0x1ad1b0u: goto label_1ad1b0;
        case 0x1ad1dcu: goto label_1ad1dc;
        case 0x1ad214u: goto label_1ad214;
        case 0x1ad22cu: goto label_1ad22c;
        case 0x1ad234u: goto label_1ad234;
        case 0x1ad240u: goto label_1ad240;
        case 0x1ad258u: goto label_1ad258;
        case 0x1ad284u: goto label_1ad284;
        case 0x1ad2a0u: goto label_1ad2a0;
        case 0x1ad2a8u: goto label_1ad2a8;
        case 0x1ad2b0u: goto label_1ad2b0;
        case 0x1ad2ccu: goto label_1ad2cc;
        case 0x1ad2d4u: goto label_1ad2d4;
        case 0x1ad2f0u: goto label_1ad2f0;
        case 0x1ad300u: goto label_1ad300;
        case 0x1ad30cu: goto label_1ad30c;
        case 0x1ad328u: goto label_1ad328;
        case 0x1ad330u: goto label_1ad330;
        case 0x1ad338u: goto label_1ad338;
        case 0x1ad384u: goto label_1ad384;
        case 0x1ad3bcu: goto label_1ad3bc;
        case 0x1ad3ccu: goto label_1ad3cc;
        case 0x1ad468u: goto label_1ad468;
        case 0x1ad4a0u: goto label_1ad4a0;
        case 0x1ad4b0u: goto label_1ad4b0;
        case 0x1ad4bcu: goto label_1ad4bc;
        case 0x1ad518u: goto label_1ad518;
        case 0x1ad578u: goto label_1ad578;
        case 0x1ad598u: goto label_1ad598;
        case 0x1ad5c4u: goto label_1ad5c4;
        case 0x1ad610u: goto label_1ad610;
        case 0x1ad624u: goto label_1ad624;
        case 0x1ad62cu: goto label_1ad62c;
        default: break;
    }

    ctx->pc = 0x1ac4f0u;

    // 0x1ac4f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ac4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ac4f4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ac4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ac4f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ac4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ac4fc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ac4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1ac500: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ac500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ac504: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ac504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ac508: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ac508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ac50c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ac50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ac510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ac510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ac514: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ac514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ac518: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac51c: 0x8c47aa10  lw          $a3, -0x55F0($v0)
    ctx->pc = 0x1ac51cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x37AA10u));
    // 0x1ac520: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ac520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac524: 0x8c66aa14  lw          $a2, -0x55EC($v1)
    ctx->pc = 0x1ac524u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x37AA14u));
    // 0x1ac528: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ac528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ac52c: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x1ac52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x1ac530: 0x8c45aa18  lw          $a1, -0x55E8($v0)
    ctx->pc = 0x1ac530u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x37AA18u));
    // 0x1ac534: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ac534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1ac538: 0x8c64aa1c  lw          $a0, -0x55E4($v1)
    ctx->pc = 0x1ac538u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37AA1Cu));
    // 0x1ac53c: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x1ac53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
    // 0x1ac540: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ac540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ac544: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x1ac544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x1ac548: 0x8c42aa20  lw          $v0, -0x55E0($v0)
    ctx->pc = 0x1ac548u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37AA20u));
    // 0x1ac54c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac54cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac550: 0x24631e30  addiu       $v1, $v1, 0x1E30
    ctx->pc = 0x1ac550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7728));
    // 0x1ac554: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x1ac554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x1ac558: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x1ac55c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1ac55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_1ac560:
    // 0x1ac560: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ac560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ac564: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1ac564u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1ac568: 0x90620064  lbu         $v0, 0x64($v1)
    ctx->pc = 0x1ac568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x1ac56c: 0x54400254  bnel        $v0, $zero, . + 4 + (0x254 << 2)
    ctx->pc = 0x1AC56Cu;
    {
        const bool branch_taken_0x1ac56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac56c) {
            ctx->pc = 0x1AC570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC56Cu;
            // 0x1ac570: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACEC0u;
            goto label_1acec0;
        }
    }
    ctx->pc = 0x1AC574u;
    // 0x1ac574: 0x0  nop
    ctx->pc = 0x1ac574u;
    // NOP
label_1ac578:
    // 0x1ac578: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac57c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac57cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac580: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1ac580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac584: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ac584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ac588: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AC588u;
    {
        const bool branch_taken_0x1ac588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC588u;
        // 0x1ac58c: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac588) {
            ctx->pc = 0x1AC560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac560;
        }
    }
    ctx->pc = 0x1AC590u;
    // 0x1ac590: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac594: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac598: 0x24631e30  addiu       $v1, $v1, 0x1E30
    ctx->pc = 0x1ac598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7728));
    // 0x1ac59c: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
label_1ac5a0:
    // 0x1ac5a0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ac5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ac5a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1ac5a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1ac5a8: 0x90620064  lbu         $v0, 0x64($v1)
    ctx->pc = 0x1ac5a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x1ac5ac: 0x54400273  bnel        $v0, $zero, . + 4 + (0x273 << 2)
    ctx->pc = 0x1AC5ACu;
    {
        const bool branch_taken_0x1ac5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac5ac) {
            ctx->pc = 0x1AC5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC5ACu;
            // 0x1ac5b0: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACF7Cu;
            goto label_1acf7c;
        }
    }
    ctx->pc = 0x1AC5B4u;
    // 0x1ac5b4: 0x0  nop
    ctx->pc = 0x1ac5b4u;
    // NOP
label_1ac5b8:
    // 0x1ac5b8: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac5bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac5c0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1ac5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac5c4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ac5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ac5c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AC5C8u;
    {
        const bool branch_taken_0x1ac5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5C8u;
        // 0x1ac5cc: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac5c8) {
            ctx->pc = 0x1AC5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5a0;
        }
    }
    ctx->pc = 0x1AC5D0u;
    // 0x1ac5d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac5d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac5d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac5d8: 0x24631e30  addiu       $v1, $v1, 0x1E30
    ctx->pc = 0x1ac5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7728));
    // 0x1ac5dc: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
label_1ac5e0:
    // 0x1ac5e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ac5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ac5e4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1ac5e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1ac5e8: 0x90620064  lbu         $v0, 0x64($v1)
    ctx->pc = 0x1ac5e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x1ac5ec: 0x144002d2  bnez        $v0, . + 4 + (0x2D2 << 2)
    ctx->pc = 0x1AC5ECu;
    {
        const bool branch_taken_0x1ac5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac5ec) {
            ctx->pc = 0x1AD138u;
            goto label_1ad138;
        }
    }
    ctx->pc = 0x1AC5F4u;
    // 0x1ac5f4: 0x0  nop
    ctx->pc = 0x1ac5f4u;
    // NOP
label_1ac5f8:
    // 0x1ac5f8: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac5fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac600: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1ac600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac604: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ac604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ac608: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AC608u;
    {
        const bool branch_taken_0x1ac608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC608u;
        // 0x1ac60c: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac608) {
            ctx->pc = 0x1AC5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5e0;
        }
    }
    ctx->pc = 0x1AC610u;
    // 0x1ac610: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac614: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ac614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac618: 0x24631e30  addiu       $v1, $v1, 0x1E30
    ctx->pc = 0x1ac618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7728));
    // 0x1ac61c: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
label_1ac620:
    // 0x1ac620: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ac620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ac624: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1ac624u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1ac628: 0x90620064  lbu         $v0, 0x64($v1)
    ctx->pc = 0x1ac628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x1ac62c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC62Cu;
    {
        const bool branch_taken_0x1ac62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac62c) {
            ctx->pc = 0x1AC648u;
            goto label_1ac648;
        }
    }
    ctx->pc = 0x1AC634u;
    // 0x1ac634: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ac634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ac638: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1ac638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1ac63c: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1ac63cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac640: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AC640u;
    {
        const bool branch_taken_0x1ac640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC640u;
        // 0x1ac644: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac640) {
            ctx->pc = 0x1AC620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac620;
        }
    }
    ctx->pc = 0x1AC648u;
label_1ac648:
    // 0x1ac648: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ac648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ac64c: 0x1642002c  bne         $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AC64Cu;
    {
        const bool branch_taken_0x1ac64c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac64c) {
            ctx->pc = 0x1AC700u;
            goto label_1ac700;
        }
    }
    ctx->pc = 0x1AC654u;
    // 0x1ac654: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1ac654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1ac658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac65c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ac65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ac660: 0x24a51e30  addiu       $a1, $a1, 0x1E30
    ctx->pc = 0x1ac660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7728));
label_1ac664:
    // 0x1ac664: 0x93829bf0  lbu         $v0, -0x6410($gp)
    ctx->pc = 0x1ac664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941680)));
    // 0x1ac668: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac66c: 0xa3829bf0  sb          $v0, -0x6410($gp)
    ctx->pc = 0x1ac66cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac670: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ac670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ac674: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC674u;
    {
        const bool branch_taken_0x1ac674 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC674u;
        // 0x1ac678: 0x30520003  andi        $s2, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac674) {
            ctx->pc = 0x1AC688u;
            goto label_1ac688;
        }
    }
    ctx->pc = 0x1AC67Cu;
    // 0x1ac67c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC67Cu;
    {
        const bool branch_taken_0x1ac67c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac67c) {
            ctx->pc = 0x1AC688u;
            goto label_1ac688;
        }
    }
    ctx->pc = 0x1AC684u;
    // 0x1ac684: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1ac684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_1ac688:
    // 0x1ac688: 0x1211c0  sll         $v0, $s2, 7
    ctx->pc = 0x1ac688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 7));
    // 0x1ac68c: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x1ac68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1ac690: 0xafa4009c  sw          $a0, 0x9C($sp)
    ctx->pc = 0x1ac690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
    // 0x1ac694: 0x90820065  lbu         $v0, 0x65($a0)
    ctx->pc = 0x1ac694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 101)));
    // 0x1ac698: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC698u;
    {
        const bool branch_taken_0x1ac698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac698) {
            ctx->pc = 0x1AC6B0u;
            goto label_1ac6b0;
        }
    }
    ctx->pc = 0x1AC6A0u;
    // 0x1ac6a0: 0x90820064  lbu         $v0, 0x64($a0)
    ctx->pc = 0x1ac6a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1ac6a4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC6A4u;
    {
        const bool branch_taken_0x1ac6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ac6a4) {
            ctx->pc = 0x1AC6C0u;
            goto label_1ac6c0;
        }
    }
    ctx->pc = 0x1AC6ACu;
    // 0x1ac6ac: 0x0  nop
    ctx->pc = 0x1ac6acu;
    // NOP
label_1ac6b0:
    // 0x1ac6b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ac6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ac6b4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1ac6b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac6b8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1AC6B8u;
    {
        const bool branch_taken_0x1ac6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac6b8) {
            ctx->pc = 0x1AC664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac664;
        }
    }
    ctx->pc = 0x1AC6C0u;
label_1ac6c0:
    // 0x1ac6c0: 0x4883c  dsll32      $s1, $a0, 0
    ctx->pc = 0x1ac6c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ac6c4: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1ac6c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1ac6c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac6cc: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x1ac6ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x1ac6d0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC6D0u;
    {
        const bool branch_taken_0x1ac6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac6d0) {
            ctx->pc = 0x1AC6F4u;
            goto label_1ac6f4;
        }
    }
    ctx->pc = 0x1AC6D8u;
    // 0x1ac6d8: 0x92220067  lbu         $v0, 0x67($s1)
    ctx->pc = 0x1ac6d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 103)));
    // 0x1ac6dc: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x1ac6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ac6e0: 0x144002f9  bnez        $v0, . + 4 + (0x2F9 << 2)
    ctx->pc = 0x1AC6E0u;
    {
        const bool branch_taken_0x1ac6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC6E0u;
        // 0x1ac6e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac6e0) {
            ctx->pc = 0x1AD2C8u;
            goto label_1ad2c8;
        }
    }
    ctx->pc = 0x1AC6E8u;
    // 0x1ac6e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ac6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ac6ec:
    // 0x1ac6ec: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x1ac6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac6f0: 0xa2200064  sb          $zero, 0x64($s1)
    ctx->pc = 0x1ac6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 100), (uint8_t)GPR_U32(ctx, 0));
label_1ac6f4:
    // 0x1ac6f4: 0xa2200065  sb          $zero, 0x65($s1)
    ctx->pc = 0x1ac6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac6f8: 0x92220066  lbu         $v0, 0x66($s1)
    ctx->pc = 0x1ac6f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x1ac6fc: 0xa3829bf0  sb          $v0, -0x6410($gp)
    ctx->pc = 0x1ac6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 2));
label_1ac700:
    // 0x1ac700: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1ac700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac704: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1ac704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ac708: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1ac708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ac70c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1ac70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ac710:
    // 0x1ac710: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ac710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac714: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ac714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ac718: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ac718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ac71c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1ac71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1ac720: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ac720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ac724: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC724u;
    {
        const bool branch_taken_0x1ac724 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1ac724) {
            ctx->pc = 0x1AC710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac710;
        }
    }
    ctx->pc = 0x1AC72Cu;
    // 0x1ac72c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac730: 0x26530fb9  addiu       $s3, $s2, 0xFB9
    ctx->pc = 0x1ac730u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4025));
    // 0x1ac734: 0xa0c20064  sb          $v0, 0x64($a2)
    ctx->pc = 0x1ac734u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac738: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ac738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac73c: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ac73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac740: 0xc050250  jal         func_140940
    ctx->pc = 0x1AC740u;
    SET_GPR_U32(ctx, 31, 0x1AC748u);
    ctx->pc = 0x1AC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC740u;
    // 0x1ac744: 0xa0520066  sb          $s2, 0x66($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 102), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AC740u, 0x1AC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC748u;
label_1ac748:
    // 0x1ac748: 0x504002e9  beql        $v0, $zero, . + 4 + (0x2E9 << 2)
    ctx->pc = 0x1AC748u;
    {
        const bool branch_taken_0x1ac748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac748) {
            ctx->pc = 0x1AC74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC748u;
            // 0x1ac74c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2F0u;
            goto label_1ad2f0;
        }
    }
    ctx->pc = 0x1AC750u;
    // 0x1ac750: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ac750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_1ac754:
    // 0x1ac754: 0xa0400067  sb          $zero, 0x67($v0)
    ctx->pc = 0x1ac754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac758: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1ac758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac75c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1ac75cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1ac760: 0xa0620068  sb          $v0, 0x68($v1)
    ctx->pc = 0x1ac760u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac764: 0xc06b598  jal         func_1AD660
    ctx->pc = 0x1AC764u;
    SET_GPR_U32(ctx, 31, 0x1AC76Cu);
    ctx->pc = 0x1AC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC764u;
    // 0x1ac768: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD660u, 0x1AC764u, 0x1AC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC76Cu;
label_1ac76c:
    // 0x1ac76c: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ac76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ac770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac774: 0x90440010  lbu         $a0, 0x10($v0)
    ctx->pc = 0x1ac774u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ac778: 0x50830138  beql        $a0, $v1, . + 4 + (0x138 << 2)
    ctx->pc = 0x1AC778u;
    {
        const bool branch_taken_0x1ac778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ac778) {
            ctx->pc = 0x1AC77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC778u;
            // 0x1ac77c: 0x90430011  lbu         $v1, 0x11($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACC5Cu;
            goto label_1acc5c;
        }
    }
    ctx->pc = 0x1AC780u;
    // 0x1ac780: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ac780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ac784: 0x50830109  beql        $a0, $v1, . + 4 + (0x109 << 2)
    ctx->pc = 0x1AC784u;
    {
        const bool branch_taken_0x1ac784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ac784) {
            ctx->pc = 0x1AC788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC784u;
            // 0x1ac788: 0x8faa009c  lw          $t2, 0x9C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACBACu;
            goto label_1acbac;
        }
    }
    ctx->pc = 0x1AC78Cu;
    // 0x1ac78c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ac78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ac790: 0x108300d8  beq         $a0, $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x1AC790u;
    {
        const bool branch_taken_0x1ac790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ac790) {
            ctx->pc = 0x1ACAF4u;
            goto label_1acaf4;
        }
    }
    ctx->pc = 0x1AC798u;
    // 0x1ac798: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC798u;
    {
        const bool branch_taken_0x1ac798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac798) {
            ctx->pc = 0x1AC79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC798u;
            // 0x1ac79c: 0x8c470014  lw          $a3, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC7A8u;
            goto label_1ac7a8;
        }
    }
    ctx->pc = 0x1AC7A0u;
    // 0x1ac7a0: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x1AC7A0u;
    {
        const bool branch_taken_0x1ac7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac7a0) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1AC7A8u;
label_1ac7a8:
    // 0x1ac7a8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ac7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ac7ac: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x1ac7acu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ac7b0: 0x3010  mfhi        $a2
    ctx->pc = 0x1ac7b0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1ac7b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac7b8: 0x8c6536e4  lw          $a1, 0x36E4($v1)
    ctx->pc = 0x1ac7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3936E4u));
    // 0x1ac7bc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1ac7bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ac7c0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AC7C0u;
    {
        const bool branch_taken_0x1ac7c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7C0u;
        // 0x1ac7c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7c0) {
            ctx->pc = 0x1AC820u;
            goto label_1ac820;
        }
    }
    ctx->pc = 0x1AC7C8u;
    // 0x1ac7c8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac7cc: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x1ac7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x1ac7d0: 0x8c6836e8  lw          $t0, 0x36E8($v1)
    ctx->pc = 0x1ac7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3936E8u));
    // 0x1ac7d4: 0x3483aaab  ori         $v1, $a0, 0xAAAB
    ctx->pc = 0x1ac7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x1ac7d8: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x1ac7d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ac7dc: 0x727c2  srl         $a0, $a3, 31
    ctx->pc = 0x1ac7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1ac7e0: 0x0  nop
    ctx->pc = 0x1ac7e0u;
    // NOP
    // 0x1ac7e4: 0x1810  mfhi        $v1
    ctx->pc = 0x1ac7e4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ac7e8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1ac7e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1ac7ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ac7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ac7f0:
    // 0x1ac7f0: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x1ac7f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ac7f4: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC7F4u;
    {
        const bool branch_taken_0x1ac7f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ac7f4) {
            ctx->pc = 0x1AC7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC7F4u;
            // 0x1ac7f8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC810u;
            goto label_1ac810;
        }
    }
    ctx->pc = 0x1AC7FCu;
    // 0x1ac7fc: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x1ac7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1ac800: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1ac800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1ac804: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ac804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ac808: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC808u;
    {
        const bool branch_taken_0x1ac808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC808u;
        // 0x1ac80c: 0xc35821  addu        $t3, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac808) {
            ctx->pc = 0x1AC824u;
            goto label_1ac824;
        }
    }
    ctx->pc = 0x1AC810u;
label_1ac810:
    // 0x1ac810: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1ac810u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ac814: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AC814u;
    {
        const bool branch_taken_0x1ac814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC814u;
        // 0x1ac818: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac814) {
            ctx->pc = 0x1AC7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac7f0;
        }
    }
    ctx->pc = 0x1AC81Cu;
    // 0x1ac81c: 0x0  nop
    ctx->pc = 0x1ac81cu;
    // NOP
label_1ac820:
    // 0x1ac820: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1ac820u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac824:
    // 0x1ac824: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac828: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1ac828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1ac82c: 0x8c6936c4  lw          $t1, 0x36C4($v1)
    ctx->pc = 0x1ac82cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3936C4u));
    // 0x1ac830: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1ac830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1ac834: 0x90480067  lbu         $t0, 0x67($v0)
    ctx->pc = 0x1ac834u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1ac838: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1ac838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
    // 0x1ac83c: 0x8faa009c  lw          $t2, 0x9C($sp)
    ctx->pc = 0x1ac83cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac840: 0x24e71cf0  addiu       $a3, $a3, 0x1CF0
    ctx->pc = 0x1ac840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7408));
    // 0x1ac844: 0x24a51cf4  addiu       $a1, $a1, 0x1CF4
    ctx->pc = 0x1ac844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7412));
    // 0x1ac848: 0x24c6e430  addiu       $a2, $a2, -0x1BD0
    ctx->pc = 0x1ac848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960176));
    // 0x1ac84c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ac84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ac850: 0x12b8021  addu        $s0, $t1, $t3
    ctx->pc = 0x1ac850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x1ac854: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac858: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x1ac858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ac85c: 0x24631cf8  addiu       $v1, $v1, 0x1CF8
    ctx->pc = 0x1ac85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7416));
    // 0x1ac860: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x1ac860u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ac864: 0xa0490067  sb          $t1, 0x67($v0)
    ctx->pc = 0x1ac864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ac868: 0x10a1021  addu        $v0, $t0, $t2
    ctx->pc = 0x1ac868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1ac86c: 0xa450006a  sh          $s0, 0x6A($v0)
    ctx->pc = 0x1ac86cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 16));
    // 0x1ac870: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1ac870u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ac874: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1ac874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ac878: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ac878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ac87c: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x1ac87cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ac880: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x1ac880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1ac884: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x1ac884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1ac888: 0xacf00000  sw          $s0, 0x0($a3)
    ctx->pc = 0x1ac888u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 16));
    // 0x1ac88c: 0x728821  addu        $s1, $v1, $s2
    ctx->pc = 0x1ac88cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1ac890: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AC890u;
    SET_GPR_U32(ctx, 31, 0x1AC898u);
    ctx->pc = 0x1AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC890u;
    // 0x1ac894: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AC890u, 0x1AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC898u;
label_1ac898:
    // 0x1ac898: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ac898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1ac89c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ac89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ac8a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ac8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ac8a4: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1ac8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ac8a8: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1ac8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1ac8ac: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1ac8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ac8b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ac8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ac8b4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ac8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ac8b8: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1ac8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1ac8bc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ac8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ac8c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ac8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ac8c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ac8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ac8c8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AC8C8u;
    SET_GPR_U32(ctx, 31, 0x1AC8D0u);
    ctx->pc = 0x1AC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8C8u;
    // 0x1ac8cc: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AC8C8u, 0x1AC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8D0u;
label_1ac8d0:
    // 0x1ac8d0: 0x8f839bf8  lw          $v1, -0x6408($gp)
    ctx->pc = 0x1ac8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ac8d4: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ac8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac8d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ac8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ac8dc: 0xaf839bf8  sw          $v1, -0x6408($gp)
    ctx->pc = 0x1ac8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 3));
    // 0x1ac8e0: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x1ac8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ac8e4: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x1ac8e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1ac8e8: 0x14200171  bnez        $at, . + 4 + (0x171 << 2)
    ctx->pc = 0x1AC8E8u;
    {
        const bool branch_taken_0x1ac8e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8E8u;
        // 0x1ac8ec: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8e8) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1AC8F0u;
    // 0x1ac8f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ac8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ac8f4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1ac8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1ac8f8: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1ac8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1ac8fc: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1ac8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac900: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ac900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ac904: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x1ac904u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ac908: 0x3010  mfhi        $a2
    ctx->pc = 0x1ac908u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1ac90c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac910: 0x8c6536e4  lw          $a1, 0x36E4($v1)
    ctx->pc = 0x1ac910u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3936E4u));
    // 0x1ac914: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1ac914u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ac918: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AC918u;
    {
        const bool branch_taken_0x1ac918 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC918u;
        // 0x1ac91c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac918) {
            ctx->pc = 0x1AC978u;
            goto label_1ac978;
        }
    }
    ctx->pc = 0x1AC920u;
    // 0x1ac920: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac924: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x1ac924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x1ac928: 0x8c6836e8  lw          $t0, 0x36E8($v1)
    ctx->pc = 0x1ac928u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3936E8u));
    // 0x1ac92c: 0x3483aaab  ori         $v1, $a0, 0xAAAB
    ctx->pc = 0x1ac92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x1ac930: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x1ac930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ac934: 0x727c2  srl         $a0, $a3, 31
    ctx->pc = 0x1ac934u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1ac938: 0x0  nop
    ctx->pc = 0x1ac938u;
    // NOP
    // 0x1ac93c: 0x1810  mfhi        $v1
    ctx->pc = 0x1ac93cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ac940: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1ac940u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1ac944: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ac944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ac948:
    // 0x1ac948: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x1ac948u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ac94c: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC94Cu;
    {
        const bool branch_taken_0x1ac94c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ac94c) {
            ctx->pc = 0x1AC950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC94Cu;
            // 0x1ac950: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC968u;
            goto label_1ac968;
        }
    }
    ctx->pc = 0x1AC954u;
    // 0x1ac954: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x1ac954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1ac958: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1ac958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1ac95c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ac95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ac960: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC960u;
    {
        const bool branch_taken_0x1ac960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC960u;
        // 0x1ac964: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac960) {
            ctx->pc = 0x1AC97Cu;
            goto label_1ac97c;
        }
    }
    ctx->pc = 0x1AC968u;
label_1ac968:
    // 0x1ac968: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1ac968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ac96c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AC96Cu;
    {
        const bool branch_taken_0x1ac96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC96Cu;
        // 0x1ac970: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac96c) {
            ctx->pc = 0x1AC948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac948;
        }
    }
    ctx->pc = 0x1AC974u;
    // 0x1ac974: 0x0  nop
    ctx->pc = 0x1ac974u;
    // NOP
label_1ac978:
    // 0x1ac978: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1ac978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac97c:
    // 0x1ac97c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac980: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1ac980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac984: 0x8c6436c4  lw          $a0, 0x36C4($v1)
    ctx->pc = 0x1ac984u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3936C4u));
    // 0x1ac988: 0x90430067  lbu         $v1, 0x67($v0)
    ctx->pc = 0x1ac988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1ac98c: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x1ac98cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ac990: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1ac990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ac994: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ac994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ac998: 0xa0440067  sb          $a0, 0x67($v0)
    ctx->pc = 0x1ac998u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ac99c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1ac99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ac9a0: 0x15300265  bne         $t1, $s0, . + 4 + (0x265 << 2)
    ctx->pc = 0x1AC9A0u;
    {
        const bool branch_taken_0x1ac9a0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 16));
        ctx->pc = 0x1AC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9A0u;
        // 0x1ac9a4: 0xa449006a  sh          $t1, 0x6A($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9a0) {
            ctx->pc = 0x1AD338u;
            goto label_1ad338;
        }
    }
    ctx->pc = 0x1AC9A8u;
label_1ac9a8:
    // 0x1ac9a8: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ac9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ac9ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1ac9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ac9b0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1ac9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1ac9b4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ac9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ac9b8: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x1ac9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ac9bc: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x1ac9bcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ac9c0: 0x3010  mfhi        $a2
    ctx->pc = 0x1ac9c0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1ac9c4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac9c8: 0x8c6536e4  lw          $a1, 0x36E4($v1)
    ctx->pc = 0x1ac9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3936E4u));
    // 0x1ac9cc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1ac9ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ac9d0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AC9D0u;
    {
        const bool branch_taken_0x1ac9d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9D0u;
        // 0x1ac9d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9d0) {
            ctx->pc = 0x1ACA30u;
            goto label_1aca30;
        }
    }
    ctx->pc = 0x1AC9D8u;
    // 0x1ac9d8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ac9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ac9dc: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x1ac9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x1ac9e0: 0x8c6836e8  lw          $t0, 0x36E8($v1)
    ctx->pc = 0x1ac9e0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3936E8u));
    // 0x1ac9e4: 0x3483aaab  ori         $v1, $a0, 0xAAAB
    ctx->pc = 0x1ac9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x1ac9e8: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x1ac9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ac9ec: 0x727c2  srl         $a0, $a3, 31
    ctx->pc = 0x1ac9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1ac9f0: 0x0  nop
    ctx->pc = 0x1ac9f0u;
    // NOP
    // 0x1ac9f4: 0x1810  mfhi        $v1
    ctx->pc = 0x1ac9f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ac9f8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1ac9f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1ac9fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ac9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1aca00:
    // 0x1aca00: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x1aca00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1aca04: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACA04u;
    {
        const bool branch_taken_0x1aca04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aca04) {
            ctx->pc = 0x1ACA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACA04u;
            // 0x1aca08: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACA20u;
            goto label_1aca20;
        }
    }
    ctx->pc = 0x1ACA0Cu;
    // 0x1aca0c: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x1aca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1aca10: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1aca10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1aca14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aca14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aca18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACA18u;
    {
        const bool branch_taken_0x1aca18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA18u;
        // 0x1aca1c: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca18) {
            ctx->pc = 0x1ACA34u;
            goto label_1aca34;
        }
    }
    ctx->pc = 0x1ACA20u;
label_1aca20:
    // 0x1aca20: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1aca20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1aca24: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ACA24u;
    {
        const bool branch_taken_0x1aca24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA24u;
        // 0x1aca28: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca24) {
            ctx->pc = 0x1ACA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aca00;
        }
    }
    ctx->pc = 0x1ACA2Cu;
    // 0x1aca2c: 0x0  nop
    ctx->pc = 0x1aca2cu;
    // NOP
label_1aca30:
    // 0x1aca30: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1aca30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aca34:
    // 0x1aca34: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1aca34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1aca38: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1aca38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aca3c: 0x8c6436c4  lw          $a0, 0x36C4($v1)
    ctx->pc = 0x1aca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3936C4u));
    // 0x1aca40: 0x90430067  lbu         $v1, 0x67($v0)
    ctx->pc = 0x1aca40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1aca44: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x1aca44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1aca48: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1aca48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aca4c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1aca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1aca50: 0xa0440067  sb          $a0, 0x67($v0)
    ctx->pc = 0x1aca50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 4));
    // 0x1aca54: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1aca54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1aca58: 0x11300115  beq         $t1, $s0, . + 4 + (0x115 << 2)
    ctx->pc = 0x1ACA58u;
    {
        const bool branch_taken_0x1aca58 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 16));
        ctx->pc = 0x1ACA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA58u;
        // 0x1aca5c: 0xa449006a  sh          $t1, 0x6A($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca58) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1ACA60u;
    // 0x1aca60: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1aca60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1aca64: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1aca64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1aca68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1aca68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1aca6c: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1aca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1aca70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1aca70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1aca74: 0x24c61cf0  addiu       $a2, $a2, 0x1CF0
    ctx->pc = 0x1aca74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7408));
    // 0x1aca78: 0x24631cf4  addiu       $v1, $v1, 0x1CF4
    ctx->pc = 0x1aca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7412));
    // 0x1aca7c: 0x24a5dfc0  addiu       $a1, $a1, -0x2040
    ctx->pc = 0x1aca7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959040));
    // 0x1aca80: 0x24421cf8  addiu       $v0, $v0, 0x1CF8
    ctx->pc = 0x1aca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7416));
    // 0x1aca84: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1aca84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1aca88: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x1aca88u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1aca8c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1aca8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1aca90: 0x78880  sll         $s1, $a3, 2
    ctx->pc = 0x1aca90u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1aca94: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x1aca94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1aca98: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1aca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1aca9c: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x1aca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x1acaa0: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x1acaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acaa4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ACAA4u;
    SET_GPR_U32(ctx, 31, 0x1ACAACu);
    ctx->pc = 0x1ACAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAA4u;
    // 0x1acaa8: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ACAA4u, 0x1ACAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAACu;
label_1acaac:
    // 0x1acaac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1acaacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1acab0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1acab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1acab4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acab8: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1acab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1acabc: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1acabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1acac0: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1acac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acac4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acac8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1acac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1acacc: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1acaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1acad0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1acad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acad4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1acad4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1acad8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1acad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1acadc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ACADCu;
    SET_GPR_U32(ctx, 31, 0x1ACAE4u);
    ctx->pc = 0x1ACAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACADCu;
    // 0x1acae0: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ACADCu, 0x1ACAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAE4u;
label_1acae4:
    // 0x1acae4: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1acae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1acae8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1acae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1acaec: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x1ACAECu;
    {
        const bool branch_taken_0x1acaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAECu;
        // 0x1acaf0: 0xaf829bf8  sw          $v0, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acaec) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1ACAF4u;
label_1acaf4:
    // 0x1acaf4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1acaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1acaf8: 0x90480067  lbu         $t0, 0x67($v0)
    ctx->pc = 0x1acaf8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1acafc: 0x8c6b36dc  lw          $t3, 0x36DC($v1)
    ctx->pc = 0x1acafcu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3936DCu));
    // 0x1acb00: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1acb00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1acb04: 0x8faa009c  lw          $t2, 0x9C($sp)
    ctx->pc = 0x1acb04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acb08: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1acb08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1acb0c: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1acb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
    // 0x1acb10: 0x24e71cf0  addiu       $a3, $a3, 0x1CF0
    ctx->pc = 0x1acb10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7408));
    // 0x1acb14: 0x24a51cf4  addiu       $a1, $a1, 0x1CF4
    ctx->pc = 0x1acb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7412));
    // 0x1acb18: 0x24c6e430  addiu       $a2, $a2, -0x1BD0
    ctx->pc = 0x1acb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960176));
    // 0x1acb1c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1acb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1acb20: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x1acb20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1acb24: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x1acb24u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1acb28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1acb28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1acb2c: 0xa0490067  sb          $t1, 0x67($v0)
    ctx->pc = 0x1acb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 9));
    // 0x1acb30: 0x24631cf8  addiu       $v1, $v1, 0x1CF8
    ctx->pc = 0x1acb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7416));
    // 0x1acb34: 0x10a1021  addu        $v0, $t0, $t2
    ctx->pc = 0x1acb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1acb38: 0xa44b006a  sh          $t3, 0x6A($v0)
    ctx->pc = 0x1acb38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 11));
    // 0x1acb3c: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1acb3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1acb40: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1acb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1acb44: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1acb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acb48: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1acb48u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1acb4c: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x1acb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1acb50: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1acb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1acb54: 0xaceb0000  sw          $t3, 0x0($a3)
    ctx->pc = 0x1acb54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 11));
    // 0x1acb58: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x1acb58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1acb5c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ACB5Cu;
    SET_GPR_U32(ctx, 31, 0x1ACB64u);
    ctx->pc = 0x1ACB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB5Cu;
    // 0x1acb60: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ACB5Cu, 0x1ACB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB64u;
label_1acb64:
    // 0x1acb64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1acb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1acb68: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1acb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1acb6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acb70: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1acb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1acb74: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1acb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1acb78: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1acb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acb7c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acb80: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1acb80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1acb84: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1acb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1acb88: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1acb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acb8c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1acb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1acb90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1acb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1acb94: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ACB94u;
    SET_GPR_U32(ctx, 31, 0x1ACB9Cu);
    ctx->pc = 0x1ACB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB94u;
    // 0x1acb98: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ACB94u, 0x1ACB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB9Cu;
label_1acb9c:
    // 0x1acb9c: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1acb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1acba0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1acba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1acba4: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1ACBA4u;
    {
        const bool branch_taken_0x1acba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACBA4u;
        // 0x1acba8: 0xaf829bf8  sw          $v0, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acba4) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1ACBACu;
label_1acbac:
    // 0x1acbac: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1acbacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1acbb0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1acbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1acbb4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1acbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1acbb8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acbbc: 0x24c61cf0  addiu       $a2, $a2, 0x1CF0
    ctx->pc = 0x1acbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7408));
    // 0x1acbc0: 0x24631cf4  addiu       $v1, $v1, 0x1CF4
    ctx->pc = 0x1acbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7412));
    // 0x1acbc4: 0x24a5e430  addiu       $a1, $a1, -0x1BD0
    ctx->pc = 0x1acbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960176));
    // 0x1acbc8: 0x24421cf8  addiu       $v0, $v0, 0x1CF8
    ctx->pc = 0x1acbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7416));
    // 0x1acbcc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1acbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1acbd0: 0x91470067  lbu         $a3, 0x67($t2)
    ctx->pc = 0x1acbd0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 103)));
    // 0x1acbd4: 0x8d490014  lw          $t1, 0x14($t2)
    ctx->pc = 0x1acbd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x1acbd8: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x1acbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1acbdc: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1acbdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1acbe0: 0xa1480067  sb          $t0, 0x67($t2)
    ctx->pc = 0x1acbe0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 103), (uint8_t)GPR_U32(ctx, 8));
    // 0x1acbe4: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x1acbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x1acbe8: 0xa4e9006a  sh          $t1, 0x6A($a3)
    ctx->pc = 0x1acbe8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 106), (uint16_t)GPR_U32(ctx, 9));
    // 0x1acbec: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1acbecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1acbf0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x1acbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1acbf4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1acbf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1acbf8: 0x78880  sll         $s1, $a3, 2
    ctx->pc = 0x1acbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1acbfc: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x1acbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1acc00: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1acc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1acc04: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x1acc04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x1acc08: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x1acc08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acc0c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ACC0Cu;
    SET_GPR_U32(ctx, 31, 0x1ACC14u);
    ctx->pc = 0x1ACC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC0Cu;
    // 0x1acc10: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ACC0Cu, 0x1ACC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC14u;
label_1acc14:
    // 0x1acc14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1acc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1acc18: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1acc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1acc1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acc20: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1acc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1acc24: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1acc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1acc28: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1acc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acc2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1acc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1acc30: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1acc30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1acc34: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1acc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1acc38: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1acc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1acc3c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1acc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1acc40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1acc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1acc44: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ACC44u;
    SET_GPR_U32(ctx, 31, 0x1ACC4Cu);
    ctx->pc = 0x1ACC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC44u;
    // 0x1acc48: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ACC44u, 0x1ACC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC4Cu;
label_1acc4c:
    // 0x1acc4c: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1acc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1acc50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1acc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1acc54: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x1ACC54u;
    {
        const bool branch_taken_0x1acc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACC54u;
        // 0x1acc58: 0xaf829bf8  sw          $v0, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acc54) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1ACC5Cu;
label_1acc5c:
    // 0x1acc5c: 0x546001db  bnel        $v1, $zero, . + 4 + (0x1DB << 2)
    ctx->pc = 0x1ACC5Cu;
    {
        const bool branch_taken_0x1acc5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acc5c) {
            ctx->pc = 0x1ACC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACC5Cu;
            // 0x1acc60: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD3CCu;
            goto label_1ad3cc;
        }
    }
    ctx->pc = 0x1ACC64u;
label_1acc64:
    // 0x1acc64: 0xc050250  jal         func_140940
    ctx->pc = 0x1ACC64u;
    SET_GPR_U32(ctx, 31, 0x1ACC6Cu);
    ctx->pc = 0x1ACC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC64u;
    // 0x1acc68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ACC64u, 0x1ACC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC6Cu;
label_1acc6c:
    // 0x1acc6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1acc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc70: 0xc050250  jal         func_140940
    ctx->pc = 0x1ACC70u;
    SET_GPR_U32(ctx, 31, 0x1ACC78u);
    ctx->pc = 0x1ACC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC70u;
    // 0x1acc74: 0x24041f40  addiu       $a0, $zero, 0x1F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ACC70u, 0x1ACC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC78u;
label_1acc78:
    // 0x1acc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1acc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc7c: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1ACC7Cu;
    SET_GPR_U32(ctx, 31, 0x1ACC84u);
    ctx->pc = 0x1ACC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC7Cu;
    // 0x1acc80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1ACC7Cu, 0x1ACC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC84u;
label_1acc84:
    // 0x1acc84: 0x8fb0009c  lw          $s0, 0x9C($sp)
    ctx->pc = 0x1acc84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acc88: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1acc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1acc8c: 0x24510fb9  addiu       $s1, $v0, 0xFB9
    ctx->pc = 0x1acc8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    // 0x1acc90: 0xc050250  jal         func_140940
    ctx->pc = 0x1ACC90u;
    SET_GPR_U32(ctx, 31, 0x1ACC98u);
    ctx->pc = 0x1ACC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC90u;
    // 0x1acc94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ACC90u, 0x1ACC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC98u;
label_1acc98:
    // 0x1acc98: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x1acc98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1acc9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1acc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acca0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1ACCA0u;
    {
        const bool branch_taken_0x1acca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1acca0) {
            ctx->pc = 0x1ACCF0u;
            goto label_1accf0;
        }
    }
    ctx->pc = 0x1ACCA8u;
    // 0x1acca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1acca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1accac: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACCACu;
    {
        const bool branch_taken_0x1accac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1accac) {
            ctx->pc = 0x1ACCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACCACu;
            // 0x1accb0: 0x92020066  lbu         $v0, 0x66($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACCD0u;
            goto label_1accd0;
        }
    }
    ctx->pc = 0x1ACCB4u;
    // 0x1accb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1accb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1accb8: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1ACCB8u;
    {
        const bool branch_taken_0x1accb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1accb8) {
            ctx->pc = 0x1ACD40u;
            goto label_1acd40;
        }
    }
    ctx->pc = 0x1ACCC0u;
    // 0x1accc0: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ACCC0u;
    {
        const bool branch_taken_0x1accc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1accc0) {
            ctx->pc = 0x1ACD40u;
            goto label_1acd40;
        }
    }
    ctx->pc = 0x1ACCC8u;
    // 0x1accc8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1ACCC8u;
    {
        const bool branch_taken_0x1accc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACCC8u;
        // 0x1acccc: 0x8f829bec  lw          $v0, -0x6414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1accc8) {
            ctx->pc = 0x1ACD44u;
            goto label_1acd44;
        }
    }
    ctx->pc = 0x1ACCD0u;
label_1accd0:
    // 0x1accd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1accd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1accd4: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x1accd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x1accd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1accd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1accdc: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1accdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1acce0: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1ACCE0u;
    SET_GPR_U32(ctx, 31, 0x1ACCE8u);
    ctx->pc = 0x1ACCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCE0u;
    // 0x1acce4: 0x24450fa0  addiu       $a1, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1ACCE0u, 0x1ACCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCE8u;
label_1acce8:
    // 0x1acce8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1ACCE8u;
    {
        const bool branch_taken_0x1acce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acce8) {
            ctx->pc = 0x1ACD40u;
            goto label_1acd40;
        }
    }
    ctx->pc = 0x1ACCF0u;
label_1accf0:
    // 0x1accf0: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1accf0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1accf4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1accf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1accf8: 0x2652a930  addiu       $s2, $s2, -0x56D0
    ctx->pc = 0x1accf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945072));
label_1accfc:
    // 0x1accfc: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x1accfcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1acd00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1acd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd04: 0x92480001  lbu         $t0, 0x1($s2)
    ctx->pc = 0x1acd04u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1acd08: 0x24051f40  addiu       $a1, $zero, 0x1F40
    ctx->pc = 0x1acd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1acd0c: 0xc05e1d8  jal         func_178760
    ctx->pc = 0x1ACD0Cu;
    SET_GPR_U32(ctx, 31, 0x1ACD14u);
    ctx->pc = 0x1ACD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD0Cu;
    // 0x1acd10: 0x26060038  addiu       $a2, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178760u, 0x1ACD0Cu, 0x1ACD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD14u;
label_1acd14:
    // 0x1acd14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1acd14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1acd18: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1acd18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1acd1c: 0x2a620015  slti        $v0, $s3, 0x15
    ctx->pc = 0x1acd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1acd20: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ACD20u;
    {
        const bool branch_taken_0x1acd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD20u;
        // 0x1acd24: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd20) {
            ctx->pc = 0x1ACCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1accfc;
        }
    }
    ctx->pc = 0x1ACD28u;
    // 0x1acd28: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x1acd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x1acd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1acd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd30: 0x24061f40  addiu       $a2, $zero, 0x1F40
    ctx->pc = 0x1acd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1acd34: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1acd34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd38: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1ACD38u;
    SET_GPR_U32(ctx, 31, 0x1ACD40u);
    ctx->pc = 0x1ACD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD38u;
    // 0x1acd3c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1ACD38u, 0x1ACD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD40u;
label_1acd40:
    // 0x1acd40: 0x8f829bec  lw          $v0, -0x6414($gp)
    ctx->pc = 0x1acd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
label_1acd44:
    // 0x1acd44: 0x504001da  beql        $v0, $zero, . + 4 + (0x1DA << 2)
    ctx->pc = 0x1ACD44u;
    {
        const bool branch_taken_0x1acd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd44) {
            ctx->pc = 0x1ACD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACD44u;
            // 0x1acd48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD4B0u;
            goto label_1ad4b0;
        }
    }
    ctx->pc = 0x1ACD4Cu;
    // 0x1acd4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1acd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acd50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1acd50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1acd54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acd58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1acd58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1acd5c:
    // 0x1acd5c: 0x8f839bec  lw          $v1, -0x6414($gp)
    ctx->pc = 0x1acd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1acd60: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1acd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1acd64: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1acd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x1acd68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1acd68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1acd6c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1acd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acd70: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1acd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1acd74: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1acd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1acd78: 0x4600039  bltz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1ACD78u;
    {
        const bool branch_taken_0x1acd78 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1acd78) {
            ctx->pc = 0x1ACE60u;
            goto label_1ace60;
        }
    }
    ctx->pc = 0x1ACD80u;
    // 0x1acd80: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1acd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1acd84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1acd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acd88: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1acd88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1acd8c: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1acd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acd90: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1acd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1acd94: 0x1a400212  blez        $s2, . + 4 + (0x212 << 2)
    ctx->pc = 0x1ACD94u;
    {
        const bool branch_taken_0x1acd94 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1ACD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD94u;
        // 0x1acd98: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd94) {
            ctx->pc = 0x1AD5E0u;
            goto label_1ad5e0;
        }
    }
    ctx->pc = 0x1ACD9Cu;
    // 0x1acd9c: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x1acd9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1acda0: 0x1020020f  beqz        $at, . + 4 + (0x20F << 2)
    ctx->pc = 0x1ACDA0u;
    {
        const bool branch_taken_0x1acda0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acda0) {
            ctx->pc = 0x1AD5E0u;
            goto label_1ad5e0;
        }
    }
    ctx->pc = 0x1ACDA8u;
    // 0x1acda8: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1acda8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acdac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1acdacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1acdb0: 0x8c6436cc  lw          $a0, 0x36CC($v1)
    ctx->pc = 0x1acdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3936CCu));
    // 0x1acdb4: 0xd32821  addu        $a1, $a2, $s3
    ctx->pc = 0x1acdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x1acdb8: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x1acdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1acdbc: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1acdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1acdc0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1acdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1acdc4: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x1acdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1acdc8: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1acdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1acdcc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1acdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1acdd0: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x1acdd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acdd4: 0x0  nop
    ctx->pc = 0x1acdd4u;
    // NOP
label_1acdd8:
    // 0x1acdd8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1acdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1acddc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1acddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1acde0: 0x1067001f  beq         $v1, $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ACDE0u;
    {
        const bool branch_taken_0x1acde0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x1acde0) {
            ctx->pc = 0x1ACE60u;
            goto label_1ace60;
        }
    }
    ctx->pc = 0x1ACDE8u;
    // 0x1acde8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1acde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1acdec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1acdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1acdf0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1acdf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1acdf4: 0x24631cf0  addiu       $v1, $v1, 0x1CF0
    ctx->pc = 0x1acdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7408));
    // 0x1acdf8: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1acdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1acdfc: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1acdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1ace00: 0x2442dce0  addiu       $v0, $v0, -0x2320
    ctx->pc = 0x1ace00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958304));
    // 0x1ace04: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ace04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ace08: 0xaca70004  sw          $a3, 0x4($a1)
    ctx->pc = 0x1ace08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
    // 0x1ace0c: 0x8f869bf8  lw          $a2, -0x6408($gp)
    ctx->pc = 0x1ace0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ace10: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1ace10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ace14: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1ace14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1ace18: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1ace18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ace1c: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x1ace1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ace20: 0xae270000  sw          $a3, 0x0($s1)
    ctx->pc = 0x1ace20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
    // 0x1ace24: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x1ace24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ace28: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ACE28u;
    SET_GPR_U32(ctx, 31, 0x1ACE30u);
    ctx->pc = 0x1ACE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE28u;
    // 0x1ace2c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ACE28u, 0x1ACE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACE30u;
label_1ace30:
    // 0x1ace30: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ace30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ace34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ace34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ace38: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x1ace38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
    // 0x1ace3c: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1ace3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ace40: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1ace40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x1ace44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ace44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ace48: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ACE48u;
    SET_GPR_U32(ctx, 31, 0x1ACE50u);
    ctx->pc = 0x1ACE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE48u;
    // 0x1ace4c: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ACE48u, 0x1ACE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACE50u;
label_1ace50:
    // 0x1ace50: 0x8f839bf8  lw          $v1, -0x6408($gp)
    ctx->pc = 0x1ace50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ace54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ace54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ace58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ace5c: 0xaf839bf8  sw          $v1, -0x6408($gp)
    ctx->pc = 0x1ace5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 3));
label_1ace60:
    // 0x1ace60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ace60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ace64: 0x2e430008  sltiu       $v1, $s2, 0x8
    ctx->pc = 0x1ace64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ace68: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1ace68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1ace6c: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1ACE6Cu;
    {
        const bool branch_taken_0x1ace6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE6Cu;
        // 0x1ace70: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ace6c) {
            ctx->pc = 0x1ACD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acd5c;
        }
    }
    ctx->pc = 0x1ACE74u;
    // 0x1ace74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ace74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ace78: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1ACE78u;
    {
        const bool branch_taken_0x1ace78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ace78) {
            ctx->pc = 0x1ACEB0u;
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1ACE80u;
    // 0x1ace80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ace80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ace84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ace88:
    // 0x1ace88: 0x8f829bec  lw          $v0, -0x6414($gp)
    ctx->pc = 0x1ace88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1ace8c: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x1ace8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ace90: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x1ace90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ace94: 0x144001dc  bnez        $v0, . + 4 + (0x1DC << 2)
    ctx->pc = 0x1ACE94u;
    {
        const bool branch_taken_0x1ace94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ace94) {
            ctx->pc = 0x1AD608u;
            goto label_1ad608;
        }
    }
    ctx->pc = 0x1ACE9Cu;
    // 0x1ace9c: 0x0  nop
    ctx->pc = 0x1ace9cu;
    // NOP
label_1acea0:
    // 0x1acea0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1acea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1acea4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1acea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1acea8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1ACEA8u;
    {
        const bool branch_taken_0x1acea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEA8u;
        // 0x1aceac: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acea8) {
            ctx->pc = 0x1ACE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ace88;
        }
    }
    ctx->pc = 0x1ACEB0u;
label_1aceb0:
    // 0x1aceb0: 0xc06b6b4  jal         func_1ADAD0
    ctx->pc = 0x1ACEB0u;
    SET_GPR_U32(ctx, 31, 0x1ACEB8u);
    ctx->pc = 0x1ACEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEB0u;
    // 0x1aceb4: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADAD0u, 0x1ACEB0u, 0x1ACEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEB8u;
label_1aceb8:
    // 0x1aceb8: 0x100001df  b           . + 4 + (0x1DF << 2)
    ctx->pc = 0x1ACEB8u;
    {
        const bool branch_taken_0x1aceb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEB8u;
        // 0x1acebc: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aceb8) {
            ctx->pc = 0x1AD638u;
            goto label_1ad638;
        }
    }
    ctx->pc = 0x1ACEC0u;
label_1acec0:
    // 0x1acec0: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x1acec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1acec4: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1acec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1acec8: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1ACEC8u;
    SET_GPR_U32(ctx, 31, 0x1ACED0u);
    ctx->pc = 0x1ACECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEC8u;
    // 0x1acecc: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1ACEC8u, 0x1ACED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACED0u;
label_1aced0:
    // 0x1aced0: 0x1440fda9  bnez        $v0, . + 4 + (-0x257 << 2)
    ctx->pc = 0x1ACED0u;
    {
        const bool branch_taken_0x1aced0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aced0) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACED8u;
    // 0x1aced8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1aced8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1acedc: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1acedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acee0: 0x94a2000e  lhu         $v0, 0xE($a1)
    ctx->pc = 0x1acee0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1acee4: 0x9483000e  lhu         $v1, 0xE($a0)
    ctx->pc = 0x1acee4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1acee8: 0x1462fda3  bne         $v1, $v0, . + 4 + (-0x25D << 2)
    ctx->pc = 0x1ACEE8u;
    {
        const bool branch_taken_0x1acee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acee8) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACEF0u;
    // 0x1acef0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x1acef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1acef4: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x1acef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1acef8: 0x1462fd9f  bne         $v1, $v0, . + 4 + (-0x261 << 2)
    ctx->pc = 0x1ACEF8u;
    {
        const bool branch_taken_0x1acef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acef8) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACF00u;
    // 0x1acf00: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1acf00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1acf04: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x1acf04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x1acf08: 0x1462fd9b  bne         $v1, $v0, . + 4 + (-0x265 << 2)
    ctx->pc = 0x1ACF08u;
    {
        const bool branch_taken_0x1acf08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acf08) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACF10u;
    // 0x1acf10: 0x90830034  lbu         $v1, 0x34($a0)
    ctx->pc = 0x1acf10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1acf14: 0x90a20034  lbu         $v0, 0x34($a1)
    ctx->pc = 0x1acf14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1acf18: 0x1462fd97  bne         $v1, $v0, . + 4 + (-0x269 << 2)
    ctx->pc = 0x1ACF18u;
    {
        const bool branch_taken_0x1acf18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acf18) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACF20u;
    // 0x1acf20: 0x90830035  lbu         $v1, 0x35($a0)
    ctx->pc = 0x1acf20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 53)));
    // 0x1acf24: 0x90a20035  lbu         $v0, 0x35($a1)
    ctx->pc = 0x1acf24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 53)));
    // 0x1acf28: 0x1462fd93  bne         $v1, $v0, . + 4 + (-0x26D << 2)
    ctx->pc = 0x1ACF28u;
    {
        const bool branch_taken_0x1acf28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acf28) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACF30u;
    // 0x1acf30: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x1acf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1acf34: 0x24a50038  addiu       $a1, $a1, 0x38
    ctx->pc = 0x1acf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
    // 0x1acf38: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1ACF38u;
    SET_GPR_U32(ctx, 31, 0x1ACF40u);
    ctx->pc = 0x1ACF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF38u;
    // 0x1acf3c: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1ACF38u, 0x1ACF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF40u;
label_1acf40:
    // 0x1acf40: 0x1440fd8d  bnez        $v0, . + 4 + (-0x273 << 2)
    ctx->pc = 0x1ACF40u;
    {
        const bool branch_taken_0x1acf40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acf40) {
            ctx->pc = 0x1AC578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1ACF48u;
    // 0x1acf48: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1acf48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acf4c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1acf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1acf50: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x1acf50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1acf54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1acf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1acf58:
    // 0x1acf58: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1acf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1acf5c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1acf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1acf60: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1acf60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1acf64: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1acf64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1acf68: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1acf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1acf6c: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1ACF6Cu;
    {
        const bool branch_taken_0x1acf6c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x1acf6c) {
            ctx->pc = 0x1ACF58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acf58;
        }
    }
    ctx->pc = 0x1ACF74u;
    // 0x1acf74: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    ctx->pc = 0x1ACF74u;
    {
        const bool branch_taken_0x1acf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acf74) {
            ctx->pc = 0x1AD638u;
            goto label_1ad638;
        }
    }
    ctx->pc = 0x1ACF7Cu;
label_1acf7c:
    // 0x1acf7c: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x1acf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1acf80: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1acf80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1acf84: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1ACF84u;
    SET_GPR_U32(ctx, 31, 0x1ACF8Cu);
    ctx->pc = 0x1ACF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF84u;
    // 0x1acf88: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1ACF84u, 0x1ACF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF8Cu;
label_1acf8c:
    // 0x1acf8c: 0x1440fd8a  bnez        $v0, . + 4 + (-0x276 << 2)
    ctx->pc = 0x1ACF8Cu;
    {
        const bool branch_taken_0x1acf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acf8c) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACF94u;
    // 0x1acf94: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1acf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1acf98: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1acf98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1acf9c: 0x9443000e  lhu         $v1, 0xE($v0)
    ctx->pc = 0x1acf9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1acfa0: 0x94a4000e  lhu         $a0, 0xE($a1)
    ctx->pc = 0x1acfa0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1acfa4: 0x1483fd84  bne         $a0, $v1, . + 4 + (-0x27C << 2)
    ctx->pc = 0x1ACFA4u;
    {
        const bool branch_taken_0x1acfa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acfa4) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACFACu;
    // 0x1acfac: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x1acfacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1acfb0: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x1acfb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1acfb4: 0x1483fd80  bne         $a0, $v1, . + 4 + (-0x280 << 2)
    ctx->pc = 0x1ACFB4u;
    {
        const bool branch_taken_0x1acfb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acfb4) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACFBCu;
    // 0x1acfbc: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x1acfbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x1acfc0: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x1acfc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1acfc4: 0x1483fd7c  bne         $a0, $v1, . + 4 + (-0x284 << 2)
    ctx->pc = 0x1ACFC4u;
    {
        const bool branch_taken_0x1acfc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acfc4) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACFCCu;
    // 0x1acfcc: 0x90a40034  lbu         $a0, 0x34($a1)
    ctx->pc = 0x1acfccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1acfd0: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x1acfd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1acfd4: 0x1483fd78  bne         $a0, $v1, . + 4 + (-0x288 << 2)
    ctx->pc = 0x1ACFD4u;
    {
        const bool branch_taken_0x1acfd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acfd4) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACFDCu;
    // 0x1acfdc: 0x90a40035  lbu         $a0, 0x35($a1)
    ctx->pc = 0x1acfdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 53)));
    // 0x1acfe0: 0x90430035  lbu         $v1, 0x35($v0)
    ctx->pc = 0x1acfe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x1acfe4: 0x1483fd74  bne         $a0, $v1, . + 4 + (-0x28C << 2)
    ctx->pc = 0x1ACFE4u;
    {
        const bool branch_taken_0x1acfe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acfe4) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1ACFECu;
    // 0x1acfec: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1acfecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1acff0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1acff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1acff4: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1acff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1acff8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acffc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1acffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad000: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ad000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ad004: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD004u;
    {
        const bool branch_taken_0x1ad004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ad004) {
            ctx->pc = 0x1AD018u;
            goto label_1ad018;
        }
    }
    ctx->pc = 0x1AD00Cu;
    // 0x1ad00c: 0x90a30065  lbu         $v1, 0x65($a1)
    ctx->pc = 0x1ad00cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 101)));
    // 0x1ad010: 0x1460fd69  bnez        $v1, . + 4 + (-0x297 << 2)
    ctx->pc = 0x1AD010u;
    {
        const bool branch_taken_0x1ad010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad010) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1AD018u;
label_1ad018:
    // 0x1ad018: 0x50850042  beql        $a0, $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1AD018u;
    {
        const bool branch_taken_0x1ad018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ad018) {
            ctx->pc = 0x1AD01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD018u;
            // 0x1ad01c: 0x90a30065  lbu         $v1, 0x65($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD124u;
            goto label_1ad124;
        }
    }
    ctx->pc = 0x1AD020u;
label_1ad020:
    // 0x1ad020: 0x90a40064  lbu         $a0, 0x64($a1)
    ctx->pc = 0x1ad020u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x1ad024: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ad024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad028: 0x1483fd63  bne         $a0, $v1, . + 4 + (-0x29D << 2)
    ctx->pc = 0x1AD028u;
    {
        const bool branch_taken_0x1ad028 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ad028) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1AD030u;
    // 0x1ad030: 0x8fb0009c  lw          $s0, 0x9C($sp)
    ctx->pc = 0x1ad030u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad034: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1ad034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ad038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ad038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ad03c:
    // 0x1ad03c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ad03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad040: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ad040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ad044: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1ad044u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1ad048: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ad048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ad04c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1ad04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1ad050: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD050u;
    {
        const bool branch_taken_0x1ad050 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x1ad050) {
            ctx->pc = 0x1AD03Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad03c;
        }
    }
    ctx->pc = 0x1AD058u;
    // 0x1ad058: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1ad058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ad05c: 0x24510fb9  addiu       $s1, $v0, 0xFB9
    ctx->pc = 0x1ad05cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    // 0x1ad060: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD060u;
    SET_GPR_U32(ctx, 31, 0x1AD068u);
    ctx->pc = 0x1AD064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD060u;
    // 0x1ad064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD060u, 0x1AD068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD068u;
label_1ad068:
    // 0x1ad068: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x1ad068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ad06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ad06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad070: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AD070u;
    {
        const bool branch_taken_0x1ad070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad070) {
            ctx->pc = 0x1AD0C0u;
            goto label_1ad0c0;
        }
    }
    ctx->pc = 0x1AD078u;
    // 0x1ad078: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ad078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad07c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD07Cu;
    {
        const bool branch_taken_0x1ad07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad07c) {
            ctx->pc = 0x1AD080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD07Cu;
            // 0x1ad080: 0x92020066  lbu         $v0, 0x66($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD0A0u;
            goto label_1ad0a0;
        }
    }
    ctx->pc = 0x1AD084u;
    // 0x1ad084: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad088: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AD088u;
    {
        const bool branch_taken_0x1ad088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad088) {
            ctx->pc = 0x1AD110u;
            goto label_1ad110;
        }
    }
    ctx->pc = 0x1AD090u;
    // 0x1ad090: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AD090u;
    {
        const bool branch_taken_0x1ad090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad090) {
            ctx->pc = 0x1AD110u;
            goto label_1ad110;
        }
    }
    ctx->pc = 0x1AD098u;
    // 0x1ad098: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1AD098u;
    {
        const bool branch_taken_0x1ad098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD098u;
        // 0x1ad09c: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad098) {
            ctx->pc = 0x1AD114u;
            goto label_1ad114;
        }
    }
    ctx->pc = 0x1AD0A0u;
label_1ad0a0:
    // 0x1ad0a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0a4: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x1ad0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x1ad0a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad0a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0ac: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1ad0acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ad0b0: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AD0B0u;
    SET_GPR_U32(ctx, 31, 0x1AD0B8u);
    ctx->pc = 0x1AD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0B0u;
    // 0x1ad0b4: 0x24450fa0  addiu       $a1, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AD0B0u, 0x1AD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD0B8u;
label_1ad0b8:
    // 0x1ad0b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AD0B8u;
    {
        const bool branch_taken_0x1ad0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad0b8) {
            ctx->pc = 0x1AD110u;
            goto label_1ad110;
        }
    }
    ctx->pc = 0x1AD0C0u;
label_1ad0c0:
    // 0x1ad0c0: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1ad0c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1ad0c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ad0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0c8: 0x2652a930  addiu       $s2, $s2, -0x56D0
    ctx->pc = 0x1ad0c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945072));
label_1ad0cc:
    // 0x1ad0cc: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x1ad0ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad0d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0d4: 0x92480001  lbu         $t0, 0x1($s2)
    ctx->pc = 0x1ad0d4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1ad0d8: 0x24051f40  addiu       $a1, $zero, 0x1F40
    ctx->pc = 0x1ad0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ad0dc: 0xc05e1d8  jal         func_178760
    ctx->pc = 0x1AD0DCu;
    SET_GPR_U32(ctx, 31, 0x1AD0E4u);
    ctx->pc = 0x1AD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0DCu;
    // 0x1ad0e0: 0x26060038  addiu       $a2, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178760u, 0x1AD0DCu, 0x1AD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD0E4u;
label_1ad0e4:
    // 0x1ad0e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ad0e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ad0e8: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1ad0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1ad0ec: 0x2a620015  slti        $v0, $s3, 0x15
    ctx->pc = 0x1ad0ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1ad0f0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AD0F0u;
    {
        const bool branch_taken_0x1ad0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0F0u;
        // 0x1ad0f4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0f0) {
            ctx->pc = 0x1AD0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad0cc;
        }
    }
    ctx->pc = 0x1AD0F8u;
    // 0x1ad0f8: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x1ad0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x1ad0fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad100: 0x24061f40  addiu       $a2, $zero, 0x1F40
    ctx->pc = 0x1ad100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ad104: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1ad104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad108: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AD108u;
    SET_GPR_U32(ctx, 31, 0x1AD110u);
    ctx->pc = 0x1AD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD108u;
    // 0x1ad10c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AD108u, 0x1AD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD110u;
label_1ad110:
    // 0x1ad110: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1ad110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_1ad114:
    // 0x1ad114: 0xc06b9a4  jal         func_1AE690
    ctx->pc = 0x1AD114u;
    SET_GPR_U32(ctx, 31, 0x1AD11Cu);
    ctx->pc = 0x1AE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE690u, 0x1AD114u, 0x1AD11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD11Cu;
label_1ad11c:
    // 0x1ad11c: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x1AD11Cu;
    {
        const bool branch_taken_0x1ad11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD11Cu;
        // 0x1ad120: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad11c) {
            ctx->pc = 0x1AD638u;
            goto label_1ad638;
        }
    }
    ctx->pc = 0x1AD124u;
label_1ad124:
    // 0x1ad124: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1ad124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ad128: 0x1020fd23  beqz        $at, . + 4 + (-0x2DD << 2)
    ctx->pc = 0x1AD128u;
    {
        const bool branch_taken_0x1ad128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad128) {
            ctx->pc = 0x1AC5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5b8;
        }
    }
    ctx->pc = 0x1AD130u;
    // 0x1ad130: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1AD130u;
    {
        const bool branch_taken_0x1ad130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad130) {
            ctx->pc = 0x1AD020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad020;
        }
    }
    ctx->pc = 0x1AD138u;
label_1ad138:
    // 0x1ad138: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1ad138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ad13c: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x1ad13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ad140: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1ad140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ad144: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1AD144u;
    SET_GPR_U32(ctx, 31, 0x1AD14Cu);
    ctx->pc = 0x1AD148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD144u;
    // 0x1ad148: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1AD144u, 0x1AD14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD14Cu;
label_1ad14c:
    // 0x1ad14c: 0x1440fd2a  bnez        $v0, . + 4 + (-0x2D6 << 2)
    ctx->pc = 0x1AD14Cu;
    {
        const bool branch_taken_0x1ad14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad14c) {
            ctx->pc = 0x1AC5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5f8;
        }
    }
    ctx->pc = 0x1AD154u;
    // 0x1ad154: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ad154u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ad158: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad15c: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ad15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ad160: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1ad160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad164: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1ad164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ad168: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad16c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ad16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad170: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD170u;
    {
        const bool branch_taken_0x1ad170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ad170) {
            ctx->pc = 0x1AD188u;
            goto label_1ad188;
        }
    }
    ctx->pc = 0x1AD178u;
    // 0x1ad178: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x1ad178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x1ad17c: 0x1440fd1e  bnez        $v0, . + 4 + (-0x2E2 << 2)
    ctx->pc = 0x1AD17Cu;
    {
        const bool branch_taken_0x1ad17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad17c) {
            ctx->pc = 0x1AC5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5f8;
        }
    }
    ctx->pc = 0x1AD184u;
    // 0x1ad184: 0x0  nop
    ctx->pc = 0x1ad184u;
    // NOP
label_1ad188:
    // 0x1ad188: 0x50830049  beql        $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1AD188u;
    {
        const bool branch_taken_0x1ad188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ad188) {
            ctx->pc = 0x1AD18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD188u;
            // 0x1ad18c: 0x90620065  lbu         $v0, 0x65($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2B0u;
            goto label_1ad2b0;
        }
    }
    ctx->pc = 0x1AD190u;
label_1ad190:
    // 0x1ad190: 0x90630064  lbu         $v1, 0x64($v1)
    ctx->pc = 0x1ad190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x1ad194: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ad194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad198: 0x1462fd17  bne         $v1, $v0, . + 4 + (-0x2E9 << 2)
    ctx->pc = 0x1AD198u;
    {
        const bool branch_taken_0x1ad198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad198) {
            ctx->pc = 0x1AC5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5f8;
        }
    }
    ctx->pc = 0x1AD1A0u;
    // 0x1ad1a0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1ad1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ad1a4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1ad1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ad1a8: 0x8fb0009c  lw          $s0, 0x9C($sp)
    ctx->pc = 0x1ad1a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad1ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ad1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ad1b0:
    // 0x1ad1b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ad1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ad1b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ad1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ad1b8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ad1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ad1bc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1ad1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1ad1c0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ad1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ad1c4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD1C4u;
    {
        const bool branch_taken_0x1ad1c4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1ad1c4) {
            ctx->pc = 0x1AD1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad1b0;
        }
    }
    ctx->pc = 0x1AD1CCu;
    // 0x1ad1cc: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1ad1ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ad1d0: 0x24510fb9  addiu       $s1, $v0, 0xFB9
    ctx->pc = 0x1ad1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    // 0x1ad1d4: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD1D4u;
    SET_GPR_U32(ctx, 31, 0x1AD1DCu);
    ctx->pc = 0x1AD1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1D4u;
    // 0x1ad1d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD1D4u, 0x1AD1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD1DCu;
label_1ad1dc:
    // 0x1ad1dc: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x1ad1dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ad1e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ad1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad1e4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AD1E4u;
    {
        const bool branch_taken_0x1ad1e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad1e4) {
            ctx->pc = 0x1AD234u;
            goto label_1ad234;
        }
    }
    ctx->pc = 0x1AD1ECu;
    // 0x1ad1ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ad1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad1f0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD1F0u;
    {
        const bool branch_taken_0x1ad1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad1f0) {
            ctx->pc = 0x1AD1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD1F0u;
            // 0x1ad1f4: 0x92020066  lbu         $v0, 0x66($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD214u;
            goto label_1ad214;
        }
    }
    ctx->pc = 0x1AD1F8u;
    // 0x1ad1f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad1fc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AD1FCu;
    {
        const bool branch_taken_0x1ad1fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad1fc) {
            ctx->pc = 0x1AD284u;
            goto label_1ad284;
        }
    }
    ctx->pc = 0x1AD204u;
    // 0x1ad204: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AD204u;
    {
        const bool branch_taken_0x1ad204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad204) {
            ctx->pc = 0x1AD284u;
            goto label_1ad284;
        }
    }
    ctx->pc = 0x1AD20Cu;
    // 0x1ad20c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1AD20Cu;
    {
        const bool branch_taken_0x1ad20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD20Cu;
        // 0x1ad210: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad20c) {
            ctx->pc = 0x1AD288u;
            goto label_1ad288;
        }
    }
    ctx->pc = 0x1AD214u;
label_1ad214:
    // 0x1ad214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad218: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x1ad218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x1ad21c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad21cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad220: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1ad220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ad224: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AD224u;
    SET_GPR_U32(ctx, 31, 0x1AD22Cu);
    ctx->pc = 0x1AD228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD224u;
    // 0x1ad228: 0x24450fa0  addiu       $a1, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AD224u, 0x1AD22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD22Cu;
label_1ad22c:
    // 0x1ad22c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AD22Cu;
    {
        const bool branch_taken_0x1ad22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad22c) {
            ctx->pc = 0x1AD284u;
            goto label_1ad284;
        }
    }
    ctx->pc = 0x1AD234u;
label_1ad234:
    // 0x1ad234: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1ad234u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1ad238: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ad238u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad23c: 0x2652a930  addiu       $s2, $s2, -0x56D0
    ctx->pc = 0x1ad23cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945072));
label_1ad240:
    // 0x1ad240: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x1ad240u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad248: 0x92480001  lbu         $t0, 0x1($s2)
    ctx->pc = 0x1ad248u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1ad24c: 0x24051f40  addiu       $a1, $zero, 0x1F40
    ctx->pc = 0x1ad24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ad250: 0xc05e1d8  jal         func_178760
    ctx->pc = 0x1AD250u;
    SET_GPR_U32(ctx, 31, 0x1AD258u);
    ctx->pc = 0x1AD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD250u;
    // 0x1ad254: 0x26060038  addiu       $a2, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178760u, 0x1AD250u, 0x1AD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD258u;
label_1ad258:
    // 0x1ad258: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ad258u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ad25c: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1ad25cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1ad260: 0x2a620015  slti        $v0, $s3, 0x15
    ctx->pc = 0x1ad260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1ad264: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AD264u;
    {
        const bool branch_taken_0x1ad264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD264u;
        // 0x1ad268: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad264) {
            ctx->pc = 0x1AD240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad240;
        }
    }
    ctx->pc = 0x1AD26Cu;
    // 0x1ad26c: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x1ad26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x1ad270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad274: 0x24061f40  addiu       $a2, $zero, 0x1F40
    ctx->pc = 0x1ad274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ad278: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1ad278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad27c: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AD27Cu;
    SET_GPR_U32(ctx, 31, 0x1AD284u);
    ctx->pc = 0x1AD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD27Cu;
    // 0x1ad280: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AD27Cu, 0x1AD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD284u;
label_1ad284:
    // 0x1ad284: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ad284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_1ad288:
    // 0x1ad288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ad288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad28c: 0xa0400067  sb          $zero, 0x67($v0)
    ctx->pc = 0x1ad28cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad290: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1ad290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad294: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x1ad294u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ad298: 0xc06b598  jal         func_1AD660
    ctx->pc = 0x1AD298u;
    SET_GPR_U32(ctx, 31, 0x1AD2A0u);
    ctx->pc = 0x1AD29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD298u;
    // 0x1ad29c: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD660u, 0x1AD298u, 0x1AD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2A0u;
label_1ad2a0:
    // 0x1ad2a0: 0xc06b6b4  jal         func_1ADAD0
    ctx->pc = 0x1AD2A0u;
    SET_GPR_U32(ctx, 31, 0x1AD2A8u);
    ctx->pc = 0x1AD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2A0u;
    // 0x1ad2a4: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADAD0u, 0x1AD2A0u, 0x1AD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2A8u;
label_1ad2a8:
    // 0x1ad2a8: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x1AD2A8u;
    {
        const bool branch_taken_0x1ad2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2A8u;
        // 0x1ad2ac: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2a8) {
            ctx->pc = 0x1AD638u;
            goto label_1ad638;
        }
    }
    ctx->pc = 0x1AD2B0u;
label_1ad2b0:
    // 0x1ad2b0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ad2b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ad2b4: 0x1020fcd0  beqz        $at, . + 4 + (-0x330 << 2)
    ctx->pc = 0x1AD2B4u;
    {
        const bool branch_taken_0x1ad2b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2b4) {
            ctx->pc = 0x1AC5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac5f8;
        }
    }
    ctx->pc = 0x1AD2BCu;
    // 0x1ad2bc: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1AD2BCu;
    {
        const bool branch_taken_0x1ad2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2bc) {
            ctx->pc = 0x1AD190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad190;
        }
    }
    ctx->pc = 0x1AD2C4u;
    // 0x1ad2c4: 0x0  nop
    ctx->pc = 0x1ad2c4u;
    // NOP
label_1ad2c8:
    // 0x1ad2c8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1ad2c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2cc:
    // 0x1ad2cc: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1AD2CCu;
    SET_GPR_U32(ctx, 31, 0x1AD2D4u);
    ctx->pc = 0x1AD2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2CCu;
    // 0x1ad2d0: 0x9664006a  lhu         $a0, 0x6A($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 106)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1AD2CCu, 0x1AD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2D4u;
label_1ad2d4:
    // 0x1ad2d4: 0x92220067  lbu         $v0, 0x67($s1)
    ctx->pc = 0x1ad2d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 103)));
    // 0x1ad2d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ad2d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ad2dc: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1ad2dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ad2e0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD2E0u;
    {
        const bool branch_taken_0x1ad2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2E0u;
        // 0x1ad2e4: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2e0) {
            ctx->pc = 0x1AD2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad2cc;
        }
    }
    ctx->pc = 0x1AD2E8u;
    // 0x1ad2e8: 0x1000fd00  b           . + 4 + (-0x300 << 2)
    ctx->pc = 0x1AD2E8u;
    {
        const bool branch_taken_0x1ad2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2E8u;
        // 0x1ad2ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2e8) {
            ctx->pc = 0x1AC6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac6ec;
        }
    }
    ctx->pc = 0x1AD2F0u;
label_1ad2f0:
    // 0x1ad2f0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1ad2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ad2f4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1ad2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ad2f8: 0xc0533e4  jal         func_14CF90
    ctx->pc = 0x1AD2F8u;
    SET_GPR_U32(ctx, 31, 0x1AD300u);
    ctx->pc = 0x1AD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2F8u;
    // 0x1ad2fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF90u, 0x1AD2F8u, 0x1AD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD300u;
label_1ad300:
    // 0x1ad300: 0x8f84808c  lw          $a0, -0x7F74($gp)
    ctx->pc = 0x1ad300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934668)));
    // 0x1ad304: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1AD304u;
    SET_GPR_U32(ctx, 31, 0x1AD30Cu);
    ctx->pc = 0x1AD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD304u;
    // 0x1ad308: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1AD304u, 0x1AD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD30Cu;
label_1ad30c:
    // 0x1ad30c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ad30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ad310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad314: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ad314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad318: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1ad318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ad31c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1ad31cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ad320: 0xc05329c  jal         func_14CA70
    ctx->pc = 0x1AD320u;
    SET_GPR_U32(ctx, 31, 0x1AD328u);
    ctx->pc = 0x1AD324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD320u;
    // 0x1ad324: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA70u, 0x1AD320u, 0x1AD328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD328u;
label_1ad328:
    // 0x1ad328: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1AD328u;
    SET_GPR_U32(ctx, 31, 0x1AD330u);
    ctx->pc = 0x1AD32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD328u;
    // 0x1ad32c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1AD328u, 0x1AD330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD330u;
label_1ad330:
    // 0x1ad330: 0x1000fd08  b           . + 4 + (-0x2F8 << 2)
    ctx->pc = 0x1AD330u;
    {
        const bool branch_taken_0x1ad330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD330u;
        // 0x1ad334: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad330) {
            ctx->pc = 0x1AC754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac754;
        }
    }
    ctx->pc = 0x1AD338u;
label_1ad338:
    // 0x1ad338: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1ad338u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad33c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1ad33cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1ad340: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad344: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1ad344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1ad348: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad34c: 0x24c61cf0  addiu       $a2, $a2, 0x1CF0
    ctx->pc = 0x1ad34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7408));
    // 0x1ad350: 0x24631cf4  addiu       $v1, $v1, 0x1CF4
    ctx->pc = 0x1ad350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7412));
    // 0x1ad354: 0x24a5dfc0  addiu       $a1, $a1, -0x2040
    ctx->pc = 0x1ad354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959040));
    // 0x1ad358: 0x24421cf8  addiu       $v0, $v0, 0x1CF8
    ctx->pc = 0x1ad358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7416));
    // 0x1ad35c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1ad35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ad360: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x1ad360u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ad364: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1ad364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1ad368: 0x79080  sll         $s2, $a3, 2
    ctx->pc = 0x1ad368u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ad36c: 0xd23021  addu        $a2, $a2, $s2
    ctx->pc = 0x1ad36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x1ad370: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1ad370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1ad374: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x1ad374u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x1ad378: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x1ad378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ad37c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AD37Cu;
    SET_GPR_U32(ctx, 31, 0x1AD384u);
    ctx->pc = 0x1AD380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD37Cu;
    // 0x1ad380: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AD37Cu, 0x1AD384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD384u;
label_1ad384:
    // 0x1ad384: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ad384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1ad388: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ad388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ad38c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad390: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1ad390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ad394: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1ad394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1ad398: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1ad398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ad39c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad3a0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ad3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ad3a4: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1ad3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1ad3a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ad3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ad3ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ad3acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ad3b0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ad3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad3b4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AD3B4u;
    SET_GPR_U32(ctx, 31, 0x1AD3BCu);
    ctx->pc = 0x1AD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD3B4u;
    // 0x1ad3b8: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AD3B4u, 0x1AD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD3BCu;
label_1ad3bc:
    // 0x1ad3bc: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1ad3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad3c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ad3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ad3c4: 0x1000fd78  b           . + 4 + (-0x288 << 2)
    ctx->pc = 0x1AD3C4u;
    {
        const bool branch_taken_0x1ad3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3C4u;
        // 0x1ad3c8: 0xaf829bf8  sw          $v0, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3c4) {
            ctx->pc = 0x1AC9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac9a8;
        }
    }
    ctx->pc = 0x1AD3CCu;
label_1ad3cc:
    // 0x1ad3cc: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1ad3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1ad3d0: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1ad3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1ad3d4: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1ad3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ad3d8: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x1ad3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1ad3dc: 0x0  nop
    ctx->pc = 0x1ad3dcu;
    // NOP
    // 0x1ad3e0: 0x2010  mfhi        $a0
    ctx->pc = 0x1ad3e0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1ad3e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1ad3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ad3e8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1ad3e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1ad3ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ad3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ad3f0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ad3f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad3f4: 0x5010  mfhi        $t2
    ctx->pc = 0x1ad3f4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x1ad3f8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ad3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ad3fc: 0x8c6936d8  lw          $t1, 0x36D8($v1)
    ctx->pc = 0x1ad3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3936D8u));
    // 0x1ad400: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1ad400u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1ad404: 0x90480067  lbu         $t0, 0x67($v0)
    ctx->pc = 0x1ad404u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1ad408: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1ad408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1ad40c: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1ad40cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
    // 0x1ad410: 0x24e71cf0  addiu       $a3, $a3, 0x1CF0
    ctx->pc = 0x1ad410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7408));
    // 0x1ad414: 0x24a51cf4  addiu       $a1, $a1, 0x1CF4
    ctx->pc = 0x1ad414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7412));
    // 0x1ad418: 0x24c6e310  addiu       $a2, $a2, -0x1CF0
    ctx->pc = 0x1ad418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959888));
    // 0x1ad41c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ad41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad420: 0x12a5021  addu        $t2, $t1, $t2
    ctx->pc = 0x1ad420u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1ad424: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad428: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x1ad428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ad42c: 0x24631cf8  addiu       $v1, $v1, 0x1CF8
    ctx->pc = 0x1ad42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7416));
    // 0x1ad430: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x1ad430u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ad434: 0xa0490067  sb          $t1, 0x67($v0)
    ctx->pc = 0x1ad434u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ad438: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1ad438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1ad43c: 0xa44a006a  sh          $t2, 0x6A($v0)
    ctx->pc = 0x1ad43cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 10));
    // 0x1ad440: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1ad440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad444: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1ad444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ad448: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ad448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ad44c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1ad44cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ad450: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x1ad450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1ad454: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1ad454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1ad458: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1ad458u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x1ad45c: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x1ad45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ad460: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AD460u;
    SET_GPR_U32(ctx, 31, 0x1AD468u);
    ctx->pc = 0x1AD464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD460u;
    // 0x1ad464: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AD460u, 0x1AD468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD468u;
label_1ad468:
    // 0x1ad468: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ad468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ad46c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ad46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad470: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad474: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1ad474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ad478: 0x24421cfc  addiu       $v0, $v0, 0x1CFC
    ctx->pc = 0x1ad478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x1ad47c: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1ad47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad480: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad484: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ad484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ad488: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1ad488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1ad48c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad490: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ad490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ad494: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ad494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ad498: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AD498u;
    SET_GPR_U32(ctx, 31, 0x1AD4A0u);
    ctx->pc = 0x1AD49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD498u;
    // 0x1ad49c: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AD498u, 0x1AD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4A0u;
label_1ad4a0:
    // 0x1ad4a0: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1ad4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad4a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ad4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ad4a8: 0x1000fdee  b           . + 4 + (-0x212 << 2)
    ctx->pc = 0x1AD4A8u;
    {
        const bool branch_taken_0x1ad4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4A8u;
        // 0x1ad4ac: 0xaf829bf8  sw          $v0, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad4a8) {
            ctx->pc = 0x1ACC64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acc64;
        }
    }
    ctx->pc = 0x1AD4B0u;
label_1ad4b0:
    // 0x1ad4b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ad4b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad4b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ad4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad4b8: 0x27b5008c  addiu       $s5, $sp, 0x8C
    ctx->pc = 0x1ad4b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_1ad4bc:
    // 0x1ad4bc: 0x8f829bec  lw          $v0, -0x6414($gp)
    ctx->pc = 0x1ad4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1ad4c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD4C0u;
    {
        const bool branch_taken_0x1ad4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad4c0) {
            ctx->pc = 0x1AD4D0u;
            goto label_1ad4d0;
        }
    }
    ctx->pc = 0x1AD4C8u;
    // 0x1ad4c8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ad4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1ad4cc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ad4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1ad4d0:
    // 0x1ad4d0: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1ad4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad4d4: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x1ad4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1ad4d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1ad4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1ad4dc: 0x4600032  bltz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AD4DCu;
    {
        const bool branch_taken_0x1ad4dc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ad4dc) {
            ctx->pc = 0x1AD5A8u;
            goto label_1ad5a8;
        }
    }
    ctx->pc = 0x1AD4E4u;
    // 0x1ad4e4: 0x1a400037  blez        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x1AD4E4u;
    {
        const bool branch_taken_0x1ad4e4 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x1ad4e4) {
            ctx->pc = 0x1AD5C4u;
            goto label_1ad5c4;
        }
    }
    ctx->pc = 0x1AD4ECu;
    // 0x1ad4ec: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x1ad4ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ad4f0: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AD4F0u;
    {
        const bool branch_taken_0x1ad4f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad4f0) {
            ctx->pc = 0x1AD5C4u;
            goto label_1ad5c4;
        }
    }
    ctx->pc = 0x1AD4F8u;
    // 0x1ad4f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ad4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ad4fc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1ad4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ad500: 0x8c4236cc  lw          $v0, 0x36CC($v0)
    ctx->pc = 0x1ad500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14028)));
    // 0x1ad504: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x1ad504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1ad508: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ad508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ad50c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ad50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad510: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad514: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x1ad514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ad518:
    // 0x1ad518: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x1ad518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad51c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad520: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1ad520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1ad524: 0x24631cf0  addiu       $v1, $v1, 0x1CF0
    ctx->pc = 0x1ad524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7408));
    // 0x1ad528: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x1ad528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
    // 0x1ad52c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1ad52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ad530: 0x90e50067  lbu         $a1, 0x67($a3)
    ctx->pc = 0x1ad530u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 103)));
    // 0x1ad534: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x1ad534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ad538: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1ad538u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ad53c: 0xa0e60067  sb          $a2, 0x67($a3)
    ctx->pc = 0x1ad53cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 103), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ad540: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1ad540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1ad544: 0xa4a8006a  sh          $t0, 0x6A($a1)
    ctx->pc = 0x1ad544u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 106), (uint16_t)GPR_U32(ctx, 8));
    // 0x1ad548: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1ad548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad54c: 0x8f869bf8  lw          $a2, -0x6408($gp)
    ctx->pc = 0x1ad54cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad550: 0xafb20088  sw          $s2, 0x88($sp)
    ctx->pc = 0x1ad550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 18));
    // 0x1ad554: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x1ad554u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
    // 0x1ad558: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1ad558u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ad55c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1ad55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1ad560: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1ad560u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ad564: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x1ad564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ad568: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x1ad568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
    // 0x1ad56c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x1ad56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ad570: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AD570u;
    SET_GPR_U32(ctx, 31, 0x1AD578u);
    ctx->pc = 0x1AD574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD570u;
    // 0x1ad574: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AD570u, 0x1AD578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD578u;
label_1ad578:
    // 0x1ad578: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ad578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ad57c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ad57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ad580: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x1ad580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
    // 0x1ad584: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1ad584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ad588: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1ad588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x1ad58c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ad58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ad590: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AD590u;
    SET_GPR_U32(ctx, 31, 0x1AD598u);
    ctx->pc = 0x1AD594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD590u;
    // 0x1ad594: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AD590u, 0x1AD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD598u;
label_1ad598:
    // 0x1ad598: 0x8f829bf8  lw          $v0, -0x6408($gp)
    ctx->pc = 0x1ad598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad59c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ad59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ad5a0: 0xaf829bf8  sw          $v0, -0x6408($gp)
    ctx->pc = 0x1ad5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 2));
    // 0x1ad5a4: 0x0  nop
    ctx->pc = 0x1ad5a4u;
    // NOP
label_1ad5a8:
    // 0x1ad5a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ad5a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ad5ac: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x1ad5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ad5b0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1ad5b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1ad5b4: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1AD5B4u;
    {
        const bool branch_taken_0x1ad5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5B4u;
        // 0x1ad5b8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5b4) {
            ctx->pc = 0x1AD4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad4bc;
        }
    }
    ctx->pc = 0x1AD5BCu;
    // 0x1ad5bc: 0x1000fe3c  b           . + 4 + (-0x1C4 << 2)
    ctx->pc = 0x1AD5BCu;
    {
        const bool branch_taken_0x1ad5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad5bc) {
            ctx->pc = 0x1ACEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aceb0;
        }
    }
    ctx->pc = 0x1AD5C4u;
label_1ad5c4:
    // 0x1ad5c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ad5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ad5c8: 0x8c4236cc  lw          $v0, 0x36CC($v0)
    ctx->pc = 0x1ad5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3936CCu));
    // 0x1ad5cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ad5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ad5d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ad5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad5d4: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1AD5D4u;
    {
        const bool branch_taken_0x1ad5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5D4u;
        // 0x1ad5d8: 0x624021  addu        $t0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5d4) {
            ctx->pc = 0x1AD518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad518;
        }
    }
    ctx->pc = 0x1AD5DCu;
    // 0x1ad5dc: 0x0  nop
    ctx->pc = 0x1ad5dcu;
    // NOP
label_1ad5e0:
    // 0x1ad5e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ad5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ad5e4: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1ad5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ad5e8: 0x8c6336cc  lw          $v1, 0x36CC($v1)
    ctx->pc = 0x1ad5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3936CCu));
    // 0x1ad5ec: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1ad5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1ad5f0: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1ad5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ad5f4: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1ad5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1ad5f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ad5fc: 0x1000fdf6  b           . + 4 + (-0x20A << 2)
    ctx->pc = 0x1AD5FCu;
    {
        const bool branch_taken_0x1ad5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5FCu;
        // 0x1ad600: 0x833821  addu        $a3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5fc) {
            ctx->pc = 0x1ACDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acdd8;
        }
    }
    ctx->pc = 0x1AD604u;
    // 0x1ad604: 0x0  nop
    ctx->pc = 0x1ad604u;
    // NOP
label_1ad608:
    // 0x1ad608: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1AD608u;
    SET_GPR_U32(ctx, 31, 0x1AD610u);
    ctx->pc = 0x1AD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD608u;
    // 0x1ad60c: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1AD608u, 0x1AD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD610u;
label_1ad610:
    // 0x1ad610: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1ad610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ad614: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ad614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad618: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ad618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad61c: 0xc06b808  jal         func_1AE020
    ctx->pc = 0x1AD61Cu;
    SET_GPR_U32(ctx, 31, 0x1AD624u);
    ctx->pc = 0x1AD620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD61Cu;
    // 0x1ad620: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE020u, 0x1AD61Cu, 0x1AD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD624u;
label_1ad624:
    // 0x1ad624: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AD624u;
    SET_GPR_U32(ctx, 31, 0x1AD62Cu);
    ctx->pc = 0x1AD628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD624u;
    // 0x1ad628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AD624u, 0x1AD62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD62Cu;
label_1ad62c:
    // 0x1ad62c: 0x1000fe1c  b           . + 4 + (-0x1E4 << 2)
    ctx->pc = 0x1AD62Cu;
    {
        const bool branch_taken_0x1ad62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad62c) {
            ctx->pc = 0x1ACEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acea0;
        }
    }
    ctx->pc = 0x1AD634u;
    // 0x1ad634: 0x0  nop
    ctx->pc = 0x1ad634u;
    // NOP
label_1ad638:
    // 0x1ad638: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ad638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ad63c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ad63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ad640: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ad640u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad644: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ad644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad648: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ad648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad64c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ad64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad650: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ad650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad654: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD654u;
        // 0x1ad658: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD65Cu;
    // 0x1ad65c: 0x0  nop
    ctx->pc = 0x1ad65cu;
    // NOP
    ctx->pc = 0x1ad660u;
}
