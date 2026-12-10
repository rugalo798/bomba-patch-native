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

// Function: sub_002812D0
// Address: 0x2812d0 - 0x2815c0
void sub_002812D0_0x2812d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002812D0_0x2812d0");
#endif

    switch (ctx->pc) {
        case 0x2812f4u: goto label_2812f4;
        case 0x281348u: goto label_281348;
        case 0x281360u: goto label_281360;
        case 0x281388u: goto label_281388;
        case 0x28138cu: goto label_28138c;
        case 0x281390u: goto label_281390;
        case 0x281468u: goto label_281468;
        case 0x281528u: goto label_281528;
        case 0x281538u: goto label_281538;
        case 0x281550u: goto label_281550;
        case 0x281560u: goto label_281560;
        case 0x281598u: goto label_281598;
        default: break;
    }

    ctx->pc = 0x2812d0u;

    // 0x2812d0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2812d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2812d4: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x2812d4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2812d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2812d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2812dc: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x2812dcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x2812e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2812e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2812e4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2812e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2812e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2812e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2812ec: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x2812ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2812f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2812f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2812f4:
    // 0x2812f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2812f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2812f8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2812f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2812fc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2812fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x281300: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x281300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x281304: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x281304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x281308: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x281308u;
    {
        const bool branch_taken_0x281308 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x281308) {
            ctx->pc = 0x2812F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2812f4;
        }
    }
    ctx->pc = 0x281310u;
    // 0x281310: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x281310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x281314: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x281314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x281318: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x281318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x28131c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x28131cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x281320: 0x246c00c0  addiu       $t4, $v1, 0xC0
    ctx->pc = 0x281320u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x281324: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x281324u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x281328: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x281328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x28132c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x28132cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x281330: 0x34666667  ori         $a2, $v1, 0x6667
    ctx->pc = 0x281330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x281334: 0x2419fffe  addiu       $t9, $zero, -0x2
    ctx->pc = 0x281334u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x281338: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x281338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x28133c: 0x27ae0040  addiu       $t6, $sp, 0x40
    ctx->pc = 0x28133cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x281340: 0x34645556  ori         $a0, $v1, 0x5556
    ctx->pc = 0x281340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x281344: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x281344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_281348:
    // 0x281348: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x281348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x28134c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x28134Cu;
    {
        const bool branch_taken_0x28134c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28134c) {
            ctx->pc = 0x281388u;
            goto label_281388;
        }
    }
    ctx->pc = 0x281354u;
    // 0x281354: 0x918b0000  lbu         $t3, 0x0($t4)
    ctx->pc = 0x281354u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x281358: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x281358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28135c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x28135cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_281360:
    // 0x281360: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x281360u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x281364: 0x1bd1821  addu        $v1, $t5, $sp
    ctx->pc = 0x281364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x281368: 0x906300e0  lbu         $v1, 0xE0($v1)
    ctx->pc = 0x281368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x28136c: 0x10600072  beqz        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x28136Cu;
    {
        const bool branch_taken_0x28136c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28136c) {
            ctx->pc = 0x281538u;
            goto label_281538;
        }
    }
    ctx->pc = 0x281374u;
    // 0x281374: 0x156d0070  bne         $t3, $t5, . + 4 + (0x70 << 2)
    ctx->pc = 0x281374u;
    {
        const bool branch_taken_0x281374 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 13));
        if (branch_taken_0x281374) {
            ctx->pc = 0x281538u;
            goto label_281538;
        }
    }
    ctx->pc = 0x28137Cu;
    // 0x28137c: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x28137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x281380: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x281380u;
    {
        const bool branch_taken_0x281380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281380u;
        // 0x281384: 0x90420100  lbu         $v0, 0x100($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281380) {
            ctx->pc = 0x28159Cu;
            goto label_28159c;
        }
    }
    ctx->pc = 0x281388u;
label_281388:
    // 0x281388: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x281388u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28138c:
    // 0x28138c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x28138cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_281390:
    // 0x281390: 0x91eb0000  lbu         $t3, 0x0($t7)
    ctx->pc = 0x281390u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x281394: 0x17d1821  addu        $v1, $t3, $sp
    ctx->pc = 0x281394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x281398: 0x906300e0  lbu         $v1, 0xE0($v1)
    ctx->pc = 0x281398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x28139c: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x28139Cu;
    {
        const bool branch_taken_0x28139c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28139c) {
            ctx->pc = 0x281508u;
            goto label_281508;
        }
    }
    ctx->pc = 0x2813A4u;
    // 0x2813a4: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x2813a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2813a8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2813a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2813ac: 0x10aa002e  beq         $a1, $t2, . + 4 + (0x2E << 2)
    ctx->pc = 0x2813ACu;
    {
        const bool branch_taken_0x2813ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        ctx->pc = 0x2813B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2813ACu;
        // 0x2813b0: 0x8c630060  lw          $v1, 0x60($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2813ac) {
            ctx->pc = 0x281468u;
            goto label_281468;
        }
    }
    ctx->pc = 0x2813B4u;
    // 0x2813b4: 0x10a9001e  beq         $a1, $t1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2813B4u;
    {
        const bool branch_taken_0x2813b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x2813b4) {
            ctx->pc = 0x281430u;
            goto label_281430;
        }
    }
    ctx->pc = 0x2813BCu;
    // 0x2813bc: 0x10a80006  beq         $a1, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2813BCu;
    {
        const bool branch_taken_0x2813bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x2813bc) {
            ctx->pc = 0x2813D8u;
            goto label_2813d8;
        }
    }
    ctx->pc = 0x2813C4u;
    // 0x2813c4: 0x10a70004  beq         $a1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2813C4u;
    {
        const bool branch_taken_0x2813c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x2813c4) {
            ctx->pc = 0x2813D8u;
            goto label_2813d8;
        }
    }
    ctx->pc = 0x2813CCu;
    // 0x2813cc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2813CCu;
    {
        const bool branch_taken_0x2813cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2813cc) {
            ctx->pc = 0x2814A8u;
            goto label_2814a8;
        }
    }
    ctx->pc = 0x2813D4u;
    // 0x2813d4: 0x0  nop
    ctx->pc = 0x2813d4u;
    // NOP
label_2813d8:
    // 0x2813d8: 0x91f100c5  lbu         $s1, 0xC5($t7)
    ctx->pc = 0x2813d8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 197)));
    // 0x2813dc: 0x1220004a  beqz        $s1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2813DCu;
    {
        const bool branch_taken_0x2813dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2813dc) {
            ctx->pc = 0x281508u;
            goto label_281508;
        }
    }
    ctx->pc = 0x2813E4u;
    // 0x2813e4: 0x2a210024  slti        $at, $s1, 0x24
    ctx->pc = 0x2813e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x2813e8: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x2813E8u;
    {
        const bool branch_taken_0x2813e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2813e8) {
            ctx->pc = 0x281508u;
            goto label_281508;
        }
    }
    ctx->pc = 0x2813F0u;
    // 0x2813f0: 0x9072000e  lbu         $s2, 0xE($v1)
    ctx->pc = 0x2813f0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x2813f4: 0x90710014  lbu         $s1, 0x14($v1)
    ctx->pc = 0x2813f4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2813f8: 0x3252007f  andi        $s2, $s2, 0x7F
    ctx->pc = 0x2813f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
    // 0x2813fc: 0x9063000f  lbu         $v1, 0xF($v1)
    ctx->pc = 0x2813fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x281400: 0x3231007f  andi        $s1, $s1, 0x7F
    ctx->pc = 0x281400u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)127);
    // 0x281404: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x281404u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x281408: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x281408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x28140c: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x28140cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x281410: 0x38fc2  srl         $s1, $v1, 31
    ctx->pc = 0x281410u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x281414: 0x0  nop
    ctx->pc = 0x281414u;
    // NOP
    // 0x281418: 0x1810  mfhi        $v1
    ctx->pc = 0x281418u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x28141c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x28141cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x281420: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x281420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x281424: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x281424u;
    {
        const bool branch_taken_0x281424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281424u;
        // 0x281428: 0x2431821  addu        $v1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281424) {
            ctx->pc = 0x2814F0u;
            goto label_2814f0;
        }
    }
    ctx->pc = 0x28142Cu;
    // 0x28142c: 0x0  nop
    ctx->pc = 0x28142cu;
    // NOP
label_281430:
    // 0x281430: 0x90720013  lbu         $s2, 0x13($v1)
    ctx->pc = 0x281430u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x281434: 0x90710014  lbu         $s1, 0x14($v1)
    ctx->pc = 0x281434u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x281438: 0x3252007f  andi        $s2, $s2, 0x7F
    ctx->pc = 0x281438u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
    // 0x28143c: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x28143cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x281440: 0x3231007f  andi        $s1, $s1, 0x7F
    ctx->pc = 0x281440u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)127);
    // 0x281444: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x281444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x281448: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x281448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x28144c: 0x830018  mult        $zero, $a0, $v1
    ctx->pc = 0x28144cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x281450: 0x38fc2  srl         $s1, $v1, 31
    ctx->pc = 0x281450u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x281454: 0x0  nop
    ctx->pc = 0x281454u;
    // NOP
    // 0x281458: 0x1810  mfhi        $v1
    ctx->pc = 0x281458u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x28145c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x28145cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x281460: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x281460u;
    {
        const bool branch_taken_0x281460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281460u;
        // 0x281464: 0x2431821  addu        $v1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281460) {
            ctx->pc = 0x2814F0u;
            goto label_2814f0;
        }
    }
    ctx->pc = 0x281468u;
label_281468:
    // 0x281468: 0x9073001a  lbu         $s3, 0x1A($v1)
    ctx->pc = 0x281468u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x28146c: 0x9071000e  lbu         $s1, 0xE($v1)
    ctx->pc = 0x28146cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x281470: 0x90720010  lbu         $s2, 0x10($v1)
    ctx->pc = 0x281470u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x281474: 0x3273007f  andi        $s3, $s3, 0x7F
    ctx->pc = 0x281474u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)127);
    // 0x281478: 0x118e3c  dsll32      $s1, $s1, 24
    ctx->pc = 0x281478u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 24));
    // 0x28147c: 0x3243007f  andi        $v1, $s2, 0x7F
    ctx->pc = 0x28147cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
    // 0x281480: 0x1197fe  dsrl32      $s2, $s1, 31
    ctx->pc = 0x281480u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) >> (32 + 31));
    // 0x281484: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x281484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x281488: 0x128900  sll         $s1, $s2, 4
    ctx->pc = 0x281488u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x28148c: 0x2329023  subu        $s2, $s1, $s2
    ctx->pc = 0x28148cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x281490: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x281490u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x281494: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x281494u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x281498: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x281498u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x28149c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x28149Cu;
    {
        const bool branch_taken_0x28149c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2814A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28149Cu;
        // 0x2814a0: 0x711821  addu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28149c) {
            ctx->pc = 0x2814F0u;
            goto label_2814f0;
        }
    }
    ctx->pc = 0x2814A4u;
    // 0x2814a4: 0x0  nop
    ctx->pc = 0x2814a4u;
    // NOP
label_2814a8:
    // 0x2814a8: 0x90730011  lbu         $s3, 0x11($v1)
    ctx->pc = 0x2814a8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x2814ac: 0x9072000e  lbu         $s2, 0xE($v1)
    ctx->pc = 0x2814acu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x2814b0: 0x90710013  lbu         $s1, 0x13($v1)
    ctx->pc = 0x2814b0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x2814b4: 0x3273007f  andi        $s3, $s3, 0x7F
    ctx->pc = 0x2814b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)127);
    // 0x2814b8: 0x3252007f  andi        $s2, $s2, 0x7F
    ctx->pc = 0x2814b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
    // 0x2814bc: 0x90630014  lbu         $v1, 0x14($v1)
    ctx->pc = 0x2814bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2814c0: 0x2729021  addu        $s2, $s3, $s2
    ctx->pc = 0x2814c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x2814c4: 0x3231007f  andi        $s1, $s1, 0x7F
    ctx->pc = 0x2814c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)127);
    // 0x2814c8: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x2814c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x2814cc: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2814ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2814d0: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x2814d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2814d4: 0x38fc2  srl         $s1, $v1, 31
    ctx->pc = 0x2814d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2814d8: 0x0  nop
    ctx->pc = 0x2814d8u;
    // NOP
    // 0x2814dc: 0x1810  mfhi        $v1
    ctx->pc = 0x2814dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2814e0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2814e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2814e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2814e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2814e8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2814e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2814ec: 0x0  nop
    ctx->pc = 0x2814ecu;
    // NOP
label_2814f0:
    // 0x2814f0: 0x303082a  slt         $at, $t8, $v1
    ctx->pc = 0x2814f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2814f4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2814F4u;
    {
        const bool branch_taken_0x2814f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2814f4) {
            ctx->pc = 0x281508u;
            goto label_281508;
        }
    }
    ctx->pc = 0x2814FCu;
    // 0x2814fc: 0x60c02d  daddu       $t8, $v1, $zero
    ctx->pc = 0x2814fcu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281500: 0x316200ff  andi        $v0, $t3, 0xFF
    ctx->pc = 0x281500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x281504: 0x0  nop
    ctx->pc = 0x281504u;
    // NOP
label_281508:
    // 0x281508: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x281508u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x28150c: 0x29a3000b  slti        $v1, $t5, 0xB
    ctx->pc = 0x28150cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281510: 0x1460ff9f  bnez        $v1, . + 4 + (-0x61 << 2)
    ctx->pc = 0x281510u;
    {
        const bool branch_taken_0x281510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281510u;
        // 0x281514: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281510) {
            ctx->pc = 0x281390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281390;
        }
    }
    ctx->pc = 0x281518u;
    // 0x281518: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x281518u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28151c: 0x1170000c  beq         $t3, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x28151Cu;
    {
        const bool branch_taken_0x28151c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 16));
        if (branch_taken_0x28151c) {
            ctx->pc = 0x281550u;
            goto label_281550;
        }
    }
    ctx->pc = 0x281524u;
    // 0x281524: 0x0  nop
    ctx->pc = 0x281524u;
    // NOP
label_281528:
    // 0x281528: 0x1170ff87  beq         $t3, $s0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x281528u;
    {
        const bool branch_taken_0x281528 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 16));
        if (branch_taken_0x281528) {
            ctx->pc = 0x281348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281348;
        }
    }
    ctx->pc = 0x281530u;
    // 0x281530: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x281530u;
    {
        const bool branch_taken_0x281530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281530u;
        // 0x281534: 0x7bb30030  lq          $s3, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281530) {
            ctx->pc = 0x2815A0u;
            goto label_2815a0;
        }
    }
    ctx->pc = 0x281538u;
label_281538:
    // 0x281538: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x281538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28153c: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x28153cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281540: 0x1460ff87  bnez        $v1, . + 4 + (-0x79 << 2)
    ctx->pc = 0x281540u;
    {
        const bool branch_taken_0x281540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281540u;
        // 0x281544: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281540) {
            ctx->pc = 0x281360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281360;
        }
    }
    ctx->pc = 0x281548u;
    // 0x281548: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x281548u;
    {
        const bool branch_taken_0x281548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281548u;
        // 0x28154c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281548) {
            ctx->pc = 0x28138Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28138c;
        }
    }
    ctx->pc = 0x281550u;
label_281550:
    // 0x281550: 0x13190011  beq         $t8, $t9, . + 4 + (0x11 << 2)
    ctx->pc = 0x281550u;
    {
        const bool branch_taken_0x281550 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 25));
        if (branch_taken_0x281550) {
            ctx->pc = 0x281598u;
            goto label_281598;
        }
    }
    ctx->pc = 0x281558u;
    // 0x281558: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x281558u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28155c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x28155cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_281560:
    // 0x281560: 0xa1e900a0  sb          $t1, 0xA0($t7)
    ctx->pc = 0x281560u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 160), (uint8_t)GPR_U32(ctx, 9));
    // 0x281564: 0xa1e900a1  sb          $t1, 0xA1($t7)
    ctx->pc = 0x281564u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 161), (uint8_t)GPR_U32(ctx, 9));
    // 0x281568: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x281568u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x28156c: 0xa1e900a2  sb          $t1, 0xA2($t7)
    ctx->pc = 0x28156cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 162), (uint8_t)GPR_U32(ctx, 9));
    // 0x281570: 0x29a30020  slti        $v1, $t5, 0x20
    ctx->pc = 0x281570u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281574: 0xa1e900a3  sb          $t1, 0xA3($t7)
    ctx->pc = 0x281574u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 163), (uint8_t)GPR_U32(ctx, 9));
    // 0x281578: 0xa1e900a4  sb          $t1, 0xA4($t7)
    ctx->pc = 0x281578u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 164), (uint8_t)GPR_U32(ctx, 9));
    // 0x28157c: 0xa1e900a5  sb          $t1, 0xA5($t7)
    ctx->pc = 0x28157cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 165), (uint8_t)GPR_U32(ctx, 9));
    // 0x281580: 0xa1e900a6  sb          $t1, 0xA6($t7)
    ctx->pc = 0x281580u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 166), (uint8_t)GPR_U32(ctx, 9));
    // 0x281584: 0xa1e900a7  sb          $t1, 0xA7($t7)
    ctx->pc = 0x281584u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 167), (uint8_t)GPR_U32(ctx, 9));
    // 0x281588: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x281588u;
    {
        const bool branch_taken_0x281588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281588u;
        // 0x28158c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281588) {
            ctx->pc = 0x281560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281560;
        }
    }
    ctx->pc = 0x281590u;
    // 0x281590: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x281590u;
    {
        const bool branch_taken_0x281590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281590u;
        // 0x281594: 0x320c02d  daddu       $t8, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281590) {
            ctx->pc = 0x281528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281528;
        }
    }
    ctx->pc = 0x281598u;
label_281598:
    // 0x281598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x281598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28159c:
    // 0x28159c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28159cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2815a0:
    // 0x2815a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2815a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2815a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2815a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2815a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2815a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2815ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2815ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2815B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2815ACu;
        // 0x2815b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2815ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2815B4u;
    // 0x2815b4: 0x0  nop
    ctx->pc = 0x2815b4u;
    // NOP
    // 0x2815b8: 0x0  nop
    ctx->pc = 0x2815b8u;
    // NOP
    // 0x2815bc: 0x0  nop
    ctx->pc = 0x2815bcu;
    // NOP
    ctx->pc = 0x2815c0u;
}
