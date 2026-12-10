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

// Function: sub_001602E8
// Address: 0x1602e8 - 0x160648
void sub_001602E8_0x1602e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001602E8_0x1602e8");
#endif

    switch (ctx->pc) {
        case 0x160338u: goto label_160338;
        case 0x160388u: goto label_160388;
        case 0x160390u: goto label_160390;
        case 0x1603bcu: goto label_1603bc;
        case 0x160438u: goto label_160438;
        case 0x16044cu: goto label_16044c;
        case 0x160468u: goto label_160468;
        case 0x160490u: goto label_160490;
        case 0x1604bcu: goto label_1604bc;
        case 0x1604d0u: goto label_1604d0;
        case 0x1604e0u: goto label_1604e0;
        case 0x1604f0u: goto label_1604f0;
        case 0x1604f8u: goto label_1604f8;
        case 0x160504u: goto label_160504;
        case 0x16050cu: goto label_16050c;
        case 0x160570u: goto label_160570;
        case 0x1605ccu: goto label_1605cc;
        case 0x1605d8u: goto label_1605d8;
        case 0x1605e0u: goto label_1605e0;
        case 0x160600u: goto label_160600;
        case 0x16061cu: goto label_16061c;
        case 0x160628u: goto label_160628;
        case 0x160630u: goto label_160630;
        default: break;
    }

    ctx->pc = 0x1602e8u;

    // 0x1602e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1602e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1602ec: 0x24a2003f  addiu       $v0, $a1, 0x3F
    ctx->pc = 0x1602ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x1602f0: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x1602f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1602f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1602f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1602f8: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x1602f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1602fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1602fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x160300: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x160300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x160304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x160304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160308: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16030c: 0xc29023  subu        $s2, $a2, $v0
    ctx->pc = 0x16030cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x160310: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160314: 0x6600005  bltz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x160314u;
    {
        const bool branch_taken_0x160314 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x160318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160314u;
        // 0x160318: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160314) {
            ctx->pc = 0x16032Cu;
            goto label_16032c;
        }
    }
    ctx->pc = 0x16031Cu;
    // 0x16031c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16031Cu;
    {
        const bool branch_taken_0x16031c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16031c) {
            ctx->pc = 0x160320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16031Cu;
            // 0x160320: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160330u;
            goto label_160330;
        }
    }
    ctx->pc = 0x160324u;
    // 0x160324: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x160324u;
    {
        const bool branch_taken_0x160324 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x160328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160324u;
        // 0x160328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160324) {
            ctx->pc = 0x160338u;
            goto label_160338;
        }
    }
    ctx->pc = 0x16032Cu;
label_16032c:
    // 0x16032c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16032cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_160330:
    // 0x160330: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x160330u;
    {
        const bool branch_taken_0x160330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160330u;
        // 0x160334: 0x2484aa00  addiu       $a0, $a0, -0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160330) {
            ctx->pc = 0x160380u;
            goto label_160380;
        }
    }
    ctx->pc = 0x160338u;
label_160338:
    // 0x160338: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x160338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16033c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16033Cu;
    {
        const bool branch_taken_0x16033c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16033Cu;
        // 0x160340: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16033c) {
            ctx->pc = 0x160370u;
            goto label_160370;
        }
    }
    ctx->pc = 0x160344u;
    // 0x160344: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x160344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x160348: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x160348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16034c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16034cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x160350: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x160350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x160354: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x160354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x160358: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x160358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16035c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16035cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x160360: 0x8063d3e0  lb          $v1, -0x2C20($v1)
    ctx->pc = 0x160360u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294956000)));
    // 0x160364: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x160364u;
    {
        const bool branch_taken_0x160364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x160364) {
            ctx->pc = 0x160368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160364u;
            // 0x160368: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160338;
        }
    }
    ctx->pc = 0x16036Cu;
    // 0x16036c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_160370:
    // 0x160370: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x160370u;
    {
        const bool branch_taken_0x160370 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x160374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160370u;
        // 0x160374: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160370) {
            ctx->pc = 0x160390u;
            goto label_160390;
        }
    }
    ctx->pc = 0x160378u;
    // 0x160378: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16037c: 0x2484aa28  addiu       $a0, $a0, -0x55D8
    ctx->pc = 0x16037cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945320));
label_160380:
    // 0x160380: 0xc055a16  jal         func_156858
    ctx->pc = 0x160380u;
    SET_GPR_U32(ctx, 31, 0x160388u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x160380u, 0x160388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160388u;
label_160388:
    // 0x160388: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x160388u;
    {
        const bool branch_taken_0x160388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160388u;
        // 0x16038c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160388) {
            ctx->pc = 0x1605E4u;
            goto label_1605e4;
        }
    }
    ctx->pc = 0x160390u;
label_160390:
    // 0x160390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160394: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x160394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x160398: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x160398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x16039c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16039cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1603a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1603a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1603a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1603a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1603a8: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x1603a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x1603ac: 0x2631d3e0  addiu       $s1, $s1, -0x2C20
    ctx->pc = 0x1603acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956000));
    // 0x1603b0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1603b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1603b4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1603B4u;
    SET_GPR_U32(ctx, 31, 0x1603BCu);
    ctx->pc = 0x1603B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1603B4u;
    // 0x1603b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1603B4u, 0x1603BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603BCu;
label_1603bc:
    // 0x1603bc: 0xa2330003  sb          $s3, 0x3($s1)
    ctx->pc = 0x1603bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x1603c0: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x1603c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1603c4: 0x240a0024  addiu       $t2, $zero, 0x24
    ctx->pc = 0x1603c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1603c8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1603c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1603cc: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x1603ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1603d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1603d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1603d4: 0x24092060  addiu       $t1, $zero, 0x2060
    ctx->pc = 0x1603d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8288));
    // 0x1603d8: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1603d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1603dc: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x1603dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1603e0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1603e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1603e4: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x1603e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x1603e8: 0x2422823  subu        $a1, $s2, $v0
    ctx->pc = 0x1603e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1603ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1603ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1603f0: 0x24a3fedc  addiu       $v1, $a1, -0x124
    ctx->pc = 0x1603f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967004));
    // 0x1603f4: 0x24a506db  addiu       $a1, $a1, 0x6DB
    ctx->pc = 0x1603f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1755));
    // 0x1603f8: 0x28670000  slti        $a3, $v1, 0x0
    ctx->pc = 0x1603f8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1603fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1603fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160400: 0xa7180b  movn        $v1, $a1, $a3
    ctx->pc = 0x160400u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x160404: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x160404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x160408: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x160408u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
    // 0x16040c: 0xae280030  sw          $t0, 0x30($s1)
    ctx->pc = 0x16040cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 8));
    // 0x160410: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x160410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x160414: 0xae290034  sw          $t1, 0x34($s1)
    ctx->pc = 0x160414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 9));
    // 0x160418: 0x6a3821  addu        $a3, $v1, $t2
    ctx->pc = 0x160418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x16041c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x16041cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160420: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x160420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x160424: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x160424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x160428: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x160428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x16042c: 0xae2a0028  sw          $t2, 0x28($s1)
    ctx->pc = 0x16042cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 10));
    // 0x160430: 0xc05c8e8  jal         func_1723A0
    ctx->pc = 0x160430u;
    SET_GPR_U32(ctx, 31, 0x160438u);
    ctx->pc = 0x160434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160430u;
    // 0x160434: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723A0u, 0x160430u, 0x160438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160438u;
label_160438:
    // 0x160438: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x160438u;
    {
        const bool branch_taken_0x160438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160438u;
        // 0x16043c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160438) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x160440u;
    // 0x160440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x160440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160444: 0xc05792c  jal         func_15E4B0
    ctx->pc = 0x160444u;
    SET_GPR_U32(ctx, 31, 0x16044Cu);
    ctx->pc = 0x160448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160444u;
    // 0x160448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4B0u, 0x160444u, 0x16044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16044Cu;
label_16044c:
    // 0x16044c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x16044Cu;
    {
        const bool branch_taken_0x16044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16044Cu;
        // 0x160450: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16044c) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x160454u;
    // 0x160454: 0x1a600014  blez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x160454u;
    {
        const bool branch_taken_0x160454 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x160458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160454u;
        // 0x160458: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160454) {
            ctx->pc = 0x1604A8u;
            goto label_1604a8;
        }
    }
    ctx->pc = 0x16045Cu;
    // 0x16045c: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x16045cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x160460: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x160460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x160464: 0x0  nop
    ctx->pc = 0x160464u;
    // NOP
label_160468:
    // 0x160468: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x160468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x16046c: 0xd02018  mult        $a0, $a2, $s0
    ctx->pc = 0x16046cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x160470: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x160470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x160474: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x160474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x160478: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x160478u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x16047c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x16047cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x160480: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x160480u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x160484: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x160484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x160488: 0xc05c8e8  jal         func_1723A0
    ctx->pc = 0x160488u;
    SET_GPR_U32(ctx, 31, 0x160490u);
    ctx->pc = 0x16048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160488u;
    // 0x16048c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723A0u, 0x160488u, 0x160490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160490u;
label_160490:
    // 0x160490: 0x213182a  slt         $v1, $s0, $s3
    ctx->pc = 0x160490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x160494: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x160494u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x160498: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x160498u;
    {
        const bool branch_taken_0x160498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160498u;
        // 0x16049c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160498) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x1604A0u;
    // 0x1604a0: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x1604A0u;
    {
        const bool branch_taken_0x1604a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1604a0) {
            ctx->pc = 0x1604A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1604A0u;
            // 0x1604a4: 0x8e260034  lw          $a2, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160468;
        }
    }
    ctx->pc = 0x1604A8u;
label_1604a8:
    // 0x1604a8: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1604a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1604ac: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1604acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1604b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1604b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1604b4: 0xc0572ca  jal         func_15CB28
    ctx->pc = 0x1604B4u;
    SET_GPR_U32(ctx, 31, 0x1604BCu);
    ctx->pc = 0x1604B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604B4u;
    // 0x1604b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CB28u, 0x1604B4u, 0x1604BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604BCu;
label_1604bc:
    // 0x1604bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1604BCu;
    {
        const bool branch_taken_0x1604bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604BCu;
        // 0x1604c0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604bc) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x1604C4u;
    // 0x1604c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1604c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1604c8: 0xc0571ca  jal         func_15C728
    ctx->pc = 0x1604C8u;
    SET_GPR_U32(ctx, 31, 0x1604D0u);
    ctx->pc = 0x1604CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604C8u;
    // 0x1604cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C728u, 0x1604C8u, 0x1604D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604D0u;
label_1604d0:
    // 0x1604d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1604D0u;
    {
        const bool branch_taken_0x1604d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604D0u;
        // 0x1604d4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604d0) {
            ctx->pc = 0x1604E8u;
            goto label_1604e8;
        }
    }
    ctx->pc = 0x1604D8u;
    // 0x1604d8: 0xc05b4ae  jal         func_16D2B8
    ctx->pc = 0x1604D8u;
    SET_GPR_U32(ctx, 31, 0x1604E0u);
    ctx->pc = 0x1604DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604D8u;
    // 0x1604dc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D2B8u, 0x1604D8u, 0x1604E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604E0u;
label_1604e0:
    // 0x1604e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1604E0u;
    {
        const bool branch_taken_0x1604e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1604E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604E0u;
        // 0x1604e4: 0xae220094  sw          $v0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604e0) {
            ctx->pc = 0x1604F8u;
            goto label_1604f8;
        }
    }
    ctx->pc = 0x1604E8u;
label_1604e8:
    // 0x1604e8: 0xc0581d2  jal         func_160748
    ctx->pc = 0x1604E8u;
    SET_GPR_U32(ctx, 31, 0x1604F0u);
    ctx->pc = 0x1604ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604E8u;
    // 0x1604ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160748u, 0x1604E8u, 0x1604F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604F0u;
label_1604f0:
    // 0x1604f0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1604F0u;
    {
        const bool branch_taken_0x1604f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604F0u;
        // 0x1604f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604f0) {
            ctx->pc = 0x1605E4u;
            goto label_1605e4;
        }
    }
    ctx->pc = 0x1604F8u;
label_1604f8:
    // 0x1604f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1604f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1604fc: 0xc05b504  jal         func_16D410
    ctx->pc = 0x1604FCu;
    SET_GPR_U32(ctx, 31, 0x160504u);
    ctx->pc = 0x160500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1604FCu;
    // 0x160500: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D410u, 0x1604FCu, 0x160504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160504u;
label_160504:
    // 0x160504: 0xc05549a  jal         func_155268
    ctx->pc = 0x160504u;
    SET_GPR_U32(ctx, 31, 0x16050Cu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x160504u, 0x16050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16050Cu;
label_16050c:
    // 0x16050c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x16050cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x160510: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x160510u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x160514: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x160514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x160518: 0x34219999  ori         $at, $at, 0x9999
    ctx->pc = 0x160518u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39321);
    // 0x16051c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x16051cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x160520: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x160520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x160524: 0x244407ff  addiu       $a0, $v0, 0x7FF
    ctx->pc = 0x160524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x160528: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x160528u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x16052c: 0x8cc573a4  lw          $a1, 0x73A4($a2)
    ctx->pc = 0x16052cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 29604)));
    // 0x160530: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x160530u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x160534: 0xa6200040  sh          $zero, 0x40($s1)
    ctx->pc = 0x160534u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x160538: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x160538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x16053c: 0xa622003c  sh          $v0, 0x3C($s1)
    ctx->pc = 0x16053cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x160540: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x160540u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x160544: 0xae250038  sw          $a1, 0x38($s1)
    ctx->pc = 0x160544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 5));
    // 0x160548: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160548u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16054c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16054cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x160550: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x160550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x160554: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x160554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x160558: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x160558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x16055c: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x16055Cu;
    {
        const bool branch_taken_0x16055c = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x160560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16055Cu;
        // 0x160560: 0xa622003e  sh          $v0, 0x3E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 62), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16055c) {
            ctx->pc = 0x16058Cu;
            goto label_16058c;
        }
    }
    ctx->pc = 0x160564u;
    // 0x160564: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x160564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160568: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x160568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x16056c: 0x26220042  addiu       $v0, $s1, 0x42
    ctx->pc = 0x16056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 66));
label_160570:
    // 0x160570: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x160570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x160574: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x160574u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x160578: 0x0  nop
    ctx->pc = 0x160578u;
    // NOP
    // 0x16057c: 0x0  nop
    ctx->pc = 0x16057cu;
    // NOP
    // 0x160580: 0x0  nop
    ctx->pc = 0x160580u;
    // NOP
    // 0x160584: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x160584u;
    {
        const bool branch_taken_0x160584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x160588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160584u;
        // 0x160588: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160584) {
            ctx->pc = 0x160570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160570;
        }
    }
    ctx->pc = 0x16058Cu;
label_16058c:
    // 0x16058c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x16058cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x160594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160598: 0xa6200046  sh          $zero, 0x46($s1)
    ctx->pc = 0x160598u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x16059c: 0xa230006c  sb          $s0, 0x6C($s1)
    ctx->pc = 0x16059cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 16));
    // 0x1605a0: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x1605a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x1605a4: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x1605a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x1605a8: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x1605a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x1605ac: 0xa6200060  sh          $zero, 0x60($s1)
    ctx->pc = 0x1605acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x1605b0: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x1605b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    // 0x1605b4: 0xa6200068  sh          $zero, 0x68($s1)
    ctx->pc = 0x1605b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x1605b8: 0xa620006a  sh          $zero, 0x6A($s1)
    ctx->pc = 0x1605b8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x1605bc: 0xa230006d  sb          $s0, 0x6D($s1)
    ctx->pc = 0x1605bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 109), (uint8_t)GPR_U32(ctx, 16));
    // 0x1605c0: 0xa2200072  sb          $zero, 0x72($s1)
    ctx->pc = 0x1605c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 114), (uint8_t)GPR_U32(ctx, 0));
    // 0x1605c4: 0xc058c0e  jal         func_163038
    ctx->pc = 0x1605C4u;
    SET_GPR_U32(ctx, 31, 0x1605CCu);
    ctx->pc = 0x1605C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605C4u;
    // 0x1605c8: 0xae200088  sw          $zero, 0x88($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163038u, 0x1605C4u, 0x1605CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605CCu;
label_1605cc:
    // 0x1605cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1605ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605d0: 0xc05879c  jal         func_161E70
    ctx->pc = 0x1605D0u;
    SET_GPR_U32(ctx, 31, 0x1605D8u);
    ctx->pc = 0x1605D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605D0u;
    // 0x1605d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161E70u, 0x1605D0u, 0x1605D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605D8u;
label_1605d8:
    // 0x1605d8: 0xc0554a0  jal         func_155280
    ctx->pc = 0x1605D8u;
    SET_GPR_U32(ctx, 31, 0x1605E0u);
    ctx->pc = 0x1605DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605D8u;
    // 0x1605dc: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1605D8u, 0x1605E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605E0u;
label_1605e0:
    // 0x1605e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1605e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1605e4:
    // 0x1605e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1605e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1605e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1605e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1605ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1605ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1605f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1605f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1605f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1605f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1605f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1605F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1605FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1605F8u;
        // 0x1605fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1605F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160600u;
label_160600:
    // 0x160600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160604: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160608: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16060c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16060cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160614: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160614u;
    SET_GPR_U32(ctx, 31, 0x16061Cu);
    ctx->pc = 0x160618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160614u;
    // 0x160618: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160614u, 0x16061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16061Cu;
label_16061c:
    // 0x16061c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16061cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160620: 0xc058192  jal         func_160648
    ctx->pc = 0x160620u;
    SET_GPR_U32(ctx, 31, 0x160628u);
    ctx->pc = 0x160624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160620u;
    // 0x160624: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160648u, 0x160620u, 0x160628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160628u;
label_160628:
    // 0x160628: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x160628u;
    SET_GPR_U32(ctx, 31, 0x160630u);
    ctx->pc = 0x16062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160628u;
    // 0x16062c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x160628u, 0x160630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160630u;
label_160630:
    // 0x160630: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160630u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x160634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16063c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16063cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160640: 0x3e00008  jr          $ra
    ctx->pc = 0x160640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160640u;
        // 0x160644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160648u;
}
