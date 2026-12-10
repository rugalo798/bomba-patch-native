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

// Function: sub_00123380
// Address: 0x123380 - 0x123920
void sub_00123380_0x123380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123380_0x123380");
#endif

    switch (ctx->pc) {
        case 0x1233c0u: goto label_1233c0;
        case 0x1233e8u: goto label_1233e8;
        case 0x123410u: goto label_123410;
        case 0x123430u: goto label_123430;
        case 0x123480u: goto label_123480;
        case 0x1234a8u: goto label_1234a8;
        case 0x123508u: goto label_123508;
        case 0x123528u: goto label_123528;
        case 0x123530u: goto label_123530;
        case 0x12357cu: goto label_12357c;
        case 0x1235b8u: goto label_1235b8;
        case 0x1235e8u: goto label_1235e8;
        case 0x123610u: goto label_123610;
        case 0x123650u: goto label_123650;
        case 0x1236a0u: goto label_1236a0;
        case 0x1236d0u: goto label_1236d0;
        case 0x1236f0u: goto label_1236f0;
        case 0x123738u: goto label_123738;
        case 0x123780u: goto label_123780;
        case 0x123810u: goto label_123810;
        case 0x123878u: goto label_123878;
        case 0x1238e0u: goto label_1238e0;
        case 0x123900u: goto label_123900;
        default: break;
    }

    ctx->pc = 0x123380u;

    // 0x123380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x123380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x123384: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x123384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x123388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x123388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12338c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x123390: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123394: 0x8d0c0038  lw          $t4, 0x38($t0)
    ctx->pc = 0x123394u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x123398: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x123398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x12339c: 0x8d2d0004  lw          $t5, 0x4($t1)
    ctx->pc = 0x12339cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1233a0: 0xdd180020  ld          $t8, 0x20($t0)
    ctx->pc = 0x1233a0u;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1233a4: 0x8d0f001c  lw          $t7, 0x1C($t0)
    ctx->pc = 0x1233a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x1233a8: 0x182082b  sltu        $at, $t4, $v0
    ctx->pc = 0x1233a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1233ac: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1233ACu;
    {
        const bool branch_taken_0x1233ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233ACu;
        // 0x1233b0: 0x8d2e0000  lw          $t6, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233ac) {
            ctx->pc = 0x1233C0u;
            goto label_1233c0;
        }
    }
    ctx->pc = 0x1233B4u;
    // 0x1233b4: 0x4c1023  subu        $v0, $v0, $t4
    ctx->pc = 0x1233b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1233b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1233B8u;
    {
        const bool branch_taken_0x1233b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233B8u;
        // 0x1233bc: 0x244bffff  addiu       $t3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233b8) {
            ctx->pc = 0x1233C8u;
            goto label_1233c8;
        }
    }
    ctx->pc = 0x1233C0u;
label_1233c0:
    // 0x1233c0: 0x8d020030  lw          $v0, 0x30($t0)
    ctx->pc = 0x1233c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x1233c4: 0x4c5823  subu        $t3, $v0, $t4
    ctx->pc = 0x1233c4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_1233c8:
    // 0x1233c8: 0x3c0a0036  lui         $t2, 0x36
    ctx->pc = 0x1233c8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)54 << 16));
    // 0x1233cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1233ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1233d0: 0x254a8200  addiu       $t2, $t2, -0x7E00
    ctx->pc = 0x1233d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935040));
    // 0x1233d4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1233d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1233d8: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x1233d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1233dc: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1233dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1233e0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1233e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1233e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1233e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1233e8:
    // 0x1233e8: 0x2de10014  sltiu       $at, $t7, 0x14
    ctx->pc = 0x1233e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1233ec: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1233ECu;
    {
        const bool branch_taken_0x1233ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1233ec) {
            ctx->pc = 0x123410u;
            goto label_123410;
        }
    }
    ctx->pc = 0x1233F4u;
    // 0x1233f4: 0x91c20000  lbu         $v0, 0x0($t6)
    ctx->pc = 0x1233f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1233f8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1233f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1233fc: 0x1e21014  dsllv       $v0, $v0, $t7
    ctx->pc = 0x1233fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x123400: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x123400u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x123404: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x123404u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x123408: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x123408u;
    {
        const bool branch_taken_0x123408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123408u;
        // 0x12340c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123408) {
            ctx->pc = 0x1233E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1233e8;
        }
    }
    ctx->pc = 0x123410u;
label_123410:
    // 0x123410: 0x18103c  dsll32      $v0, $t8, 0
    ctx->pc = 0x123410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) << (32 + 0));
    // 0x123414: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x123414u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x123418: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x123418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x12341c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12341cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x123420: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x123420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x123424: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x123424u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123428: 0x12400054  beqz        $s2, . + 4 + (0x54 << 2)
    ctx->pc = 0x123428u;
    {
        const bool branch_taken_0x123428 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x123428) {
            ctx->pc = 0x12357Cu;
            goto label_12357c;
        }
    }
    ctx->pc = 0x123430u;
label_123430:
    // 0x123430: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x123430u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x123434: 0x32430010  andi        $v1, $s2, 0x10
    ctx->pc = 0x123434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x123438: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x123438u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x12343c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x12343cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x123440: 0x218c016  dsrlv       $t8, $t8, $s0
    ctx->pc = 0x123440u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 16) & 0x3F));
    // 0x123444: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x123444u;
    {
        const bool branch_taken_0x123444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x123448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123444u;
        // 0x123448: 0x1f07823  subu        $t7, $t7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123444) {
            ctx->pc = 0x1234A8u;
            goto label_1234a8;
        }
    }
    ctx->pc = 0x12344Cu;
    // 0x12344c: 0x3251000f  andi        $s1, $s2, 0xF
    ctx->pc = 0x12344cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
    // 0x123450: 0x18803c  dsll32      $s0, $t8, 0
    ctx->pc = 0x123450u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 24) << (32 + 0));
    // 0x123454: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x123454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x123458: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x123458u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x12345c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x12345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x123460: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x123460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x123464: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x123464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x123468: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x123468u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x12346c: 0x2de1000f  sltiu       $at, $t7, 0xF
    ctx->pc = 0x12346cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x123470: 0x238c016  dsrlv       $t8, $t8, $s1
    ctx->pc = 0x123470u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 17) & 0x3F));
    // 0x123474: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x123474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x123478: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x123478u;
    {
        const bool branch_taken_0x123478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123478u;
        // 0x12347c: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123478) {
            ctx->pc = 0x1235A0u;
            goto label_1235a0;
        }
    }
    ctx->pc = 0x123480u;
label_123480:
    // 0x123480: 0x91c20000  lbu         $v0, 0x0($t6)
    ctx->pc = 0x123480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x123484: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x123484u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x123488: 0x1e21014  dsllv       $v0, $v0, $t7
    ctx->pc = 0x123488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x12348c: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x12348cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x123490: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x123490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x123494: 0x2de2000f  sltiu       $v0, $t7, 0xF
    ctx->pc = 0x123494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x123498: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x123498u;
    {
        const bool branch_taken_0x123498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123498u;
        // 0x12349c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123498) {
            ctx->pc = 0x123480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123480;
        }
    }
    ctx->pc = 0x1234A0u;
    // 0x1234a0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1234A0u;
    {
        const bool branch_taken_0x1234a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1234a0) {
            ctx->pc = 0x1235A0u;
            goto label_1235a0;
        }
    }
    ctx->pc = 0x1234A8u;
label_1234a8:
    // 0x1234a8: 0x32430040  andi        $v1, $s2, 0x40
    ctx->pc = 0x1234a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
    // 0x1234ac: 0x146000d8  bnez        $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x1234ACu;
    {
        const bool branch_taken_0x1234ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1234ac) {
            ctx->pc = 0x123810u;
            goto label_123810;
        }
    }
    ctx->pc = 0x1234B4u;
    // 0x1234b4: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x1234b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1234b8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1234b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1234bc: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x1234bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1234c0: 0x18803c  dsll32      $s0, $t8, 0
    ctx->pc = 0x1234c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1234c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1234c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1234c8: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1234c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1234cc: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x1234ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1234d0: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x1234d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1234d4: 0x2031024  and         $v0, $s0, $v1
    ctx->pc = 0x1234d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1234d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1234d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1234dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1234dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1234e0: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x1234e0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1234e4: 0x1640ffd2  bnez        $s2, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1234E4u;
    {
        const bool branch_taken_0x1234e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1234e4) {
            ctx->pc = 0x123430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123430;
        }
    }
    ctx->pc = 0x1234ECu;
    // 0x1234ec: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x1234ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1234f0: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1234f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1234f4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1234f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1234f8: 0x78c016  dsrlv       $t8, $t8, $v1
    ctx->pc = 0x1234f8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x1234fc: 0x1e37823  subu        $t7, $t7, $v1
    ctx->pc = 0x1234fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x123500: 0xa1820000  sb          $v0, 0x0($t4)
    ctx->pc = 0x123500u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x123504: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x123504u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_123508:
    // 0x123508: 0x2d620102  sltiu       $v0, $t3, 0x102
    ctx->pc = 0x123508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)258) ? 1 : 0);
    // 0x12350c: 0x144000f4  bnez        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x12350Cu;
    {
        const bool branch_taken_0x12350c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12350c) {
            ctx->pc = 0x1238E0u;
            goto label_1238e0;
        }
    }
    ctx->pc = 0x123514u;
    // 0x123514: 0x2da1000a  sltiu       $at, $t5, 0xA
    ctx->pc = 0x123514u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x123518: 0x1020ffb3  beqz        $at, . + 4 + (-0x4D << 2)
    ctx->pc = 0x123518u;
    {
        const bool branch_taken_0x123518 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123518) {
            ctx->pc = 0x1233E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1233e8;
        }
    }
    ctx->pc = 0x123520u;
    // 0x123520: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x123520u;
    {
        const bool branch_taken_0x123520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123520u;
        // 0x123524: 0x8d220004  lw          $v0, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123520) {
            ctx->pc = 0x1238E4u;
            goto label_1238e4;
        }
    }
    ctx->pc = 0x123528u;
label_123528:
    // 0x123528: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x123528u;
    {
        const bool branch_taken_0x123528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123528u;
        // 0x12352c: 0x1a32021  addu        $a0, $t5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123528) {
            ctx->pc = 0x123538u;
            goto label_123538;
        }
    }
    ctx->pc = 0x123530u;
label_123530:
    // 0x123530: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x123530u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123534: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x123534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
label_123538:
    // 0x123538: 0x1c32823  subu        $a1, $t6, $v1
    ctx->pc = 0x123538u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x12353c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12353cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123540: 0xfd180020  sd          $t8, 0x20($t0)
    ctx->pc = 0x123540u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 24));
    // 0x123544: 0x1e21823  subu        $v1, $t7, $v0
    ctx->pc = 0x123544u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x123548: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x123548u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
    // 0x12354c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12354cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123550: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x123550u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x123554: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x123554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x123558: 0xdd230008  ld          $v1, 0x8($t1)
    ctx->pc = 0x123558u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x12355c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x12355cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x123560: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x123560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x123564: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x123564u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x123568: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x123568u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x12356c: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x12356cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x123570: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x123570u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x123574: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x123574u;
    {
        const bool branch_taken_0x123574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123574u;
        // 0x123578: 0xad0c0038  sw          $t4, 0x38($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123574) {
            ctx->pc = 0x123900u;
            goto label_123900;
        }
    }
    ctx->pc = 0x12357Cu;
label_12357c:
    // 0x12357c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x12357cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x123580: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x123580u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x123584: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x123584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x123588: 0x78c016  dsrlv       $t8, $t8, $v1
    ctx->pc = 0x123588u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x12358c: 0x1e37823  subu        $t7, $t7, $v1
    ctx->pc = 0x12358cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x123590: 0xa1820000  sb          $v0, 0x0($t4)
    ctx->pc = 0x123590u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x123594: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x123594u;
    {
        const bool branch_taken_0x123594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123594u;
        // 0x123598: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123594) {
            ctx->pc = 0x123508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123508;
        }
    }
    ctx->pc = 0x12359Cu;
    // 0x12359c: 0x0  nop
    ctx->pc = 0x12359cu;
    // NOP
label_1235a0:
    // 0x1235a0: 0x18103c  dsll32      $v0, $t8, 0
    ctx->pc = 0x1235a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1235a4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1235a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1235a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1235a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1235ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1235acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1235b0: 0xe2c821  addu        $t9, $a3, $v0
    ctx->pc = 0x1235b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1235b4: 0x93320000  lbu         $s2, 0x0($t9)
    ctx->pc = 0x1235b4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
label_1235b8:
    // 0x1235b8: 0x93300001  lbu         $s0, 0x1($t9)
    ctx->pc = 0x1235b8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 1)));
    // 0x1235bc: 0x32420010  andi        $v0, $s2, 0x10
    ctx->pc = 0x1235bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x1235c0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1235c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1235c4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1235c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1235c8: 0x218c016  dsrlv       $t8, $t8, $s0
    ctx->pc = 0x1235c8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 16) & 0x3F));
    // 0x1235cc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1235CCu;
    {
        const bool branch_taken_0x1235cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1235D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235CCu;
        // 0x1235d0: 0x1f07823  subu        $t7, $t7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235cc) {
            ctx->pc = 0x123610u;
            goto label_123610;
        }
    }
    ctx->pc = 0x1235D4u;
    // 0x1235d4: 0x3242000f  andi        $v0, $s2, 0xF
    ctx->pc = 0x1235d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
    // 0x1235d8: 0x1e2082b  sltu        $at, $t7, $v0
    ctx->pc = 0x1235d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1235dc: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1235DCu;
    {
        const bool branch_taken_0x1235dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1235dc) {
            ctx->pc = 0x123650u;
            goto label_123650;
        }
    }
    ctx->pc = 0x1235E4u;
    // 0x1235e4: 0x0  nop
    ctx->pc = 0x1235e4u;
    // NOP
label_1235e8:
    // 0x1235e8: 0x91d00000  lbu         $s0, 0x0($t6)
    ctx->pc = 0x1235e8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1235ec: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1235ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1235f0: 0x1f08014  dsllv       $s0, $s0, $t7
    ctx->pc = 0x1235f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1235f4: 0x310c025  or          $t8, $t8, $s0
    ctx->pc = 0x1235f4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 16));
    // 0x1235f8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1235f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1235fc: 0x1e2802b  sltu        $s0, $t7, $v0
    ctx->pc = 0x1235fcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x123600: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x123600u;
    {
        const bool branch_taken_0x123600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x123604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123600u;
        // 0x123604: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123600) {
            ctx->pc = 0x1235E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1235e8;
        }
    }
    ctx->pc = 0x123608u;
    // 0x123608: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x123608u;
    {
        const bool branch_taken_0x123608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123608) {
            ctx->pc = 0x123650u;
            goto label_123650;
        }
    }
    ctx->pc = 0x123610u;
label_123610:
    // 0x123610: 0x32420040  andi        $v0, $s2, 0x40
    ctx->pc = 0x123610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
    // 0x123614: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x123614u;
    {
        const bool branch_taken_0x123614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123614) {
            ctx->pc = 0x1237A8u;
            goto label_1237a8;
        }
    }
    ctx->pc = 0x12361Cu;
    // 0x12361c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x12361cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x123620: 0x8f310004  lw          $s1, 0x4($t9)
    ctx->pc = 0x123620u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 4)));
    // 0x123624: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x123624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x123628: 0x18803c  dsll32      $s0, $t8, 0
    ctx->pc = 0x123628u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 24) << (32 + 0));
    // 0x12362c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123630: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x123630u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x123634: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x123634u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x123638: 0x3318821  addu        $s1, $t9, $s1
    ctx->pc = 0x123638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x12363c: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x12363cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x123640: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x123640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x123644: 0x222c821  addu        $t9, $s1, $v0
    ctx->pc = 0x123644u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x123648: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x123648u;
    {
        const bool branch_taken_0x123648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123648u;
        // 0x12364c: 0x93320000  lbu         $s2, 0x0($t9) (Delay Slot)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123648) {
            ctx->pc = 0x1235B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1235b8;
        }
    }
    ctx->pc = 0x123650u;
label_123650:
    // 0x123650: 0x8f310004  lw          $s1, 0x4($t9)
    ctx->pc = 0x123650u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 4)));
    // 0x123654: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x123654u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x123658: 0x18983c  dsll32      $s3, $t8, 0
    ctx->pc = 0x123658u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 24) << (32 + 0));
    // 0x12365c: 0x1509021  addu        $s2, $t2, $s0
    ctx->pc = 0x12365cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x123660: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x123660u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x123664: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x123664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x123668: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x123668u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x12366c: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x12366cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x123670: 0x1635823  subu        $t3, $t3, $v1
    ctx->pc = 0x123670u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x123674: 0x8e590000  lw          $t9, 0x0($s2)
    ctx->pc = 0x123674u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123678: 0x8d12002c  lw          $s2, 0x2C($t0)
    ctx->pc = 0x123678u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x12367c: 0x2791024  and         $v0, $s3, $t9
    ctx->pc = 0x12367cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 25));
    // 0x123680: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x123680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x123684: 0x1821023  subu        $v0, $t4, $v0
    ctx->pc = 0x123684u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x123688: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x123688u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x12368c: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x12368Cu;
    {
        const bool branch_taken_0x12368c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x123690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12368Cu;
        // 0x123690: 0x218c016  dsrlv       $t8, $t8, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12368c) {
            ctx->pc = 0x123760u;
            goto label_123760;
        }
    }
    ctx->pc = 0x123694u;
    // 0x123694: 0x8d110030  lw          $s1, 0x30($t0)
    ctx->pc = 0x123694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x123698: 0x2328023  subu        $s0, $s1, $s2
    ctx->pc = 0x123698u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x12369c: 0x0  nop
    ctx->pc = 0x12369cu;
    // NOP
label_1236a0:
    // 0x1236a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1236a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1236a4: 0x52c82b  sltu        $t9, $v0, $s2
    ctx->pc = 0x1236a4u;
    SET_GPR_U64(ctx, 25, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1236a8: 0x0  nop
    ctx->pc = 0x1236a8u;
    // NOP
    // 0x1236ac: 0x0  nop
    ctx->pc = 0x1236acu;
    // NOP
    // 0x1236b0: 0x0  nop
    ctx->pc = 0x1236b0u;
    // NOP
    // 0x1236b4: 0x1720fffa  bnez        $t9, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1236B4u;
    {
        const bool branch_taken_0x1236b4 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        if (branch_taken_0x1236b4) {
            ctx->pc = 0x1236A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1236a0;
        }
    }
    ctx->pc = 0x1236BCu;
    // 0x1236bc: 0x2228023  subu        $s0, $s1, $v0
    ctx->pc = 0x1236bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1236c0: 0x203082b  sltu        $at, $s0, $v1
    ctx->pc = 0x1236c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1236c4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1236C4u;
    {
        const bool branch_taken_0x1236c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1236c4) {
            ctx->pc = 0x123718u;
            goto label_123718;
        }
    }
    ctx->pc = 0x1236CCu;
    // 0x1236cc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1236ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1236d0:
    // 0x1236d0: 0x90590000  lbu         $t9, 0x0($v0)
    ctx->pc = 0x1236d0u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1236d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1236d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1236d8: 0xa1990000  sb          $t9, 0x0($t4)
    ctx->pc = 0x1236d8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x1236dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1236dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1236e0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1236e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1236e4: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1236E4u;
    {
        const bool branch_taken_0x1236e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1236e4) {
            ctx->pc = 0x1236D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1236d0;
        }
    }
    ctx->pc = 0x1236ECu;
    // 0x1236ec: 0x8d10002c  lw          $s0, 0x2C($t0)
    ctx->pc = 0x1236ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_1236f0:
    // 0x1236f0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1236f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1236f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1236f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1236f8: 0xa1820000  sb          $v0, 0x0($t4)
    ctx->pc = 0x1236f8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1236fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1236fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x123700: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x123700u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x123704: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x123704u;
    {
        const bool branch_taken_0x123704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x123704) {
            ctx->pc = 0x1236F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1236f0;
        }
    }
    ctx->pc = 0x12370Cu;
    // 0x12370c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x12370Cu;
    {
        const bool branch_taken_0x12370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12370c) {
            ctx->pc = 0x123508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123508;
        }
    }
    ctx->pc = 0x123714u;
    // 0x123714: 0x0  nop
    ctx->pc = 0x123714u;
    // NOP
label_123718:
    // 0x123718: 0x90590000  lbu         $t9, 0x0($v0)
    ctx->pc = 0x123718u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12371c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x12371cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x123720: 0xa1990000  sb          $t9, 0x0($t4)
    ctx->pc = 0x123720u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x123724: 0x90590001  lbu         $t9, 0x1($v0)
    ctx->pc = 0x123724u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x123728: 0xa1990001  sb          $t9, 0x1($t4)
    ctx->pc = 0x123728u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 25));
    // 0x12372c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x12372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x123730: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x123730u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x123734: 0x0  nop
    ctx->pc = 0x123734u;
    // NOP
label_123738:
    // 0x123738: 0x90590000  lbu         $t9, 0x0($v0)
    ctx->pc = 0x123738u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12373c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12373cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x123740: 0xa1990000  sb          $t9, 0x0($t4)
    ctx->pc = 0x123740u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x123744: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x123744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x123748: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x123748u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x12374c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12374Cu;
    {
        const bool branch_taken_0x12374c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12374c) {
            ctx->pc = 0x123738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123738;
        }
    }
    ctx->pc = 0x123754u;
    // 0x123754: 0x1000ff6c  b           . + 4 + (-0x94 << 2)
    ctx->pc = 0x123754u;
    {
        const bool branch_taken_0x123754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123754) {
            ctx->pc = 0x123508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123508;
        }
    }
    ctx->pc = 0x12375Cu;
    // 0x12375c: 0x0  nop
    ctx->pc = 0x12375cu;
    // NOP
label_123760:
    // 0x123760: 0x90590000  lbu         $t9, 0x0($v0)
    ctx->pc = 0x123760u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123764: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x123764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x123768: 0xa1990000  sb          $t9, 0x0($t4)
    ctx->pc = 0x123768u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x12376c: 0x90590001  lbu         $t9, 0x1($v0)
    ctx->pc = 0x12376cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x123770: 0xa1990001  sb          $t9, 0x1($t4)
    ctx->pc = 0x123770u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 25));
    // 0x123774: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x123774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x123778: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x123778u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x12377c: 0x0  nop
    ctx->pc = 0x12377cu;
    // NOP
label_123780:
    // 0x123780: 0x90590000  lbu         $t9, 0x0($v0)
    ctx->pc = 0x123780u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123784: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x123784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x123788: 0xa1990000  sb          $t9, 0x0($t4)
    ctx->pc = 0x123788u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x12378c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x123790: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x123790u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x123794: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x123794u;
    {
        const bool branch_taken_0x123794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x123794) {
            ctx->pc = 0x123780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123780;
        }
    }
    ctx->pc = 0x12379Cu;
    // 0x12379c: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x12379Cu;
    {
        const bool branch_taken_0x12379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12379c) {
            ctx->pc = 0x123508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123508;
        }
    }
    ctx->pc = 0x1237A4u;
    // 0x1237a4: 0x0  nop
    ctx->pc = 0x1237a4u;
    // NOP
label_1237a8:
    // 0x1237a8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1237a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1237ac: 0x244284c0  addiu       $v0, $v0, -0x7B40
    ctx->pc = 0x1237acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935744));
    // 0x1237b0: 0xf18c2  srl         $v1, $t7, 3
    ctx->pc = 0x1237b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x1237b4: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x1237b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x1237b8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1237b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1237bc: 0x4d1023  subu        $v0, $v0, $t5
    ctx->pc = 0x1237bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1237c0: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x1237c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1237c4: 0x41180a  movz        $v1, $v0, $at
    ctx->pc = 0x1237c4u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x1237c8: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x1237c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x1237cc: 0x1c32823  subu        $a1, $t6, $v1
    ctx->pc = 0x1237ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1237d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1237d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1237d4: 0xfd180020  sd          $t8, 0x20($t0)
    ctx->pc = 0x1237d4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 24));
    // 0x1237d8: 0x1e21823  subu        $v1, $t7, $v0
    ctx->pc = 0x1237d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1237dc: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x1237dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
    // 0x1237e0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1237e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1237e4: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x1237e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x1237e8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x1237e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1237ec: 0xdd230008  ld          $v1, 0x8($t1)
    ctx->pc = 0x1237ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1237f0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1237f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1237f4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1237f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1237f8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1237f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1237fc: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x1237fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x123800: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x123800u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x123804: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x123804u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x123808: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x123808u;
    {
        const bool branch_taken_0x123808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123808u;
        // 0x12380c: 0xad0c0038  sw          $t4, 0x38($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123808) {
            ctx->pc = 0x123900u;
            goto label_123900;
        }
    }
    ctx->pc = 0x123810u;
label_123810:
    // 0x123810: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x123810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x123814: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x123814u;
    {
        const bool branch_taken_0x123814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123814) {
            ctx->pc = 0x123878u;
            goto label_123878;
        }
    }
    ctx->pc = 0x12381Cu;
    // 0x12381c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x12381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x123820: 0xf18c2  srl         $v1, $t7, 3
    ctx->pc = 0x123820u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x123824: 0x4d1023  subu        $v0, $v0, $t5
    ctx->pc = 0x123824u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x123828: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x123828u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12382c: 0x41180a  movz        $v1, $v0, $at
    ctx->pc = 0x12382cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x123830: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x123830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x123834: 0x1c32823  subu        $a1, $t6, $v1
    ctx->pc = 0x123834u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x123838: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12383c: 0xfd180020  sd          $t8, 0x20($t0)
    ctx->pc = 0x12383cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 24));
    // 0x123840: 0x1e21823  subu        $v1, $t7, $v0
    ctx->pc = 0x123840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x123844: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x123844u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
    // 0x123848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12384c: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x12384cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x123850: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x123850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x123854: 0xdd230008  ld          $v1, 0x8($t1)
    ctx->pc = 0x123854u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x123858: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x123858u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12385c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x12385cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x123860: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x123860u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x123864: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x123864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x123868: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x123868u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x12386c: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x12386cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x123870: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x123870u;
    {
        const bool branch_taken_0x123870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123870u;
        // 0x123874: 0xad0c0038  sw          $t4, 0x38($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123870) {
            ctx->pc = 0x123900u;
            goto label_123900;
        }
    }
    ctx->pc = 0x123878u;
label_123878:
    // 0x123878: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x12387c: 0xf18c2  srl         $v1, $t7, 3
    ctx->pc = 0x12387cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x123880: 0x244284e0  addiu       $v0, $v0, -0x7B20
    ctx->pc = 0x123880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935776));
    // 0x123884: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x123884u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x123888: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x123888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x12388c: 0x4d1023  subu        $v0, $v0, $t5
    ctx->pc = 0x12388cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x123890: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x123890u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x123894: 0x41180a  movz        $v1, $v0, $at
    ctx->pc = 0x123894u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x123898: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x123898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x12389c: 0x1c32823  subu        $a1, $t6, $v1
    ctx->pc = 0x12389cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1238a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1238a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1238a4: 0xfd180020  sd          $t8, 0x20($t0)
    ctx->pc = 0x1238a4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 24));
    // 0x1238a8: 0x1e21823  subu        $v1, $t7, $v0
    ctx->pc = 0x1238a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1238ac: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x1238acu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
    // 0x1238b0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1238b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1238b4: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x1238b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x1238b8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x1238b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1238bc: 0xdd230008  ld          $v1, 0x8($t1)
    ctx->pc = 0x1238bcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1238c0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1238c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1238c4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1238c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1238c8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1238c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1238cc: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x1238ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1238d0: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x1238d0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x1238d4: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x1238d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x1238d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1238D8u;
    {
        const bool branch_taken_0x1238d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238D8u;
        // 0x1238dc: 0xad0c0038  sw          $t4, 0x38($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238d8) {
            ctx->pc = 0x123900u;
            goto label_123900;
        }
    }
    ctx->pc = 0x1238E0u;
label_1238e0:
    // 0x1238e0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1238e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_1238e4:
    // 0x1238e4: 0xf18c2  srl         $v1, $t7, 3
    ctx->pc = 0x1238e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x1238e8: 0x4d1023  subu        $v0, $v0, $t5
    ctx->pc = 0x1238e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1238ec: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x1238ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1238f0: 0x1020ff0f  beqz        $at, . + 4 + (-0xF1 << 2)
    ctx->pc = 0x1238F0u;
    {
        const bool branch_taken_0x1238f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1238f0) {
            ctx->pc = 0x123530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123530;
        }
    }
    ctx->pc = 0x1238F8u;
    // 0x1238f8: 0x1000ff0b  b           . + 4 + (-0xF5 << 2)
    ctx->pc = 0x1238F8u;
    {
        const bool branch_taken_0x1238f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1238f8) {
            ctx->pc = 0x123528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123528;
        }
    }
    ctx->pc = 0x123900u;
label_123900:
    // 0x123900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x123900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x123904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x123904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12390c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12390cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123910: 0x3e00008  jr          $ra
    ctx->pc = 0x123910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123910u;
        // 0x123914: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123918u;
    // 0x123918: 0x0  nop
    ctx->pc = 0x123918u;
    // NOP
    // 0x12391c: 0x0  nop
    ctx->pc = 0x12391cu;
    // NOP
    ctx->pc = 0x123920u;
}
