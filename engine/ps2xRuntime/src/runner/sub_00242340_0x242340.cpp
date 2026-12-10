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

// Function: sub_00242340
// Address: 0x242340 - 0x2425f0
void sub_00242340_0x242340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242340_0x242340");
#endif

    switch (ctx->pc) {
        case 0x24237cu: goto label_24237c;
        case 0x24238cu: goto label_24238c;
        case 0x2423bcu: goto label_2423bc;
        case 0x2423ecu: goto label_2423ec;
        case 0x24241cu: goto label_24241c;
        case 0x24244cu: goto label_24244c;
        case 0x24247cu: goto label_24247c;
        case 0x2424acu: goto label_2424ac;
        case 0x2424dcu: goto label_2424dc;
        case 0x242504u: goto label_242504;
        case 0x242524u: goto label_242524;
        case 0x242564u: goto label_242564;
        case 0x242588u: goto label_242588;
        case 0x242598u: goto label_242598;
        case 0x2425a8u: goto label_2425a8;
        case 0x2425b8u: goto label_2425b8;
        default: break;
    }

    ctx->pc = 0x242340u;

    // 0x242340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x242344: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x242344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x242348: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x242348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24234c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242350: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242358: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x242358u;
    {
        const bool branch_taken_0x242358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242358u;
        // 0x24235c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242358) {
            ctx->pc = 0x242588u;
            goto label_242588;
        }
    }
    ctx->pc = 0x242360u;
    // 0x242360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242364: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x242364u;
    {
        const bool branch_taken_0x242364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242364) {
            ctx->pc = 0x242504u;
            goto label_242504;
        }
    }
    ctx->pc = 0x24236Cu;
    // 0x24236c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24236Cu;
    {
        const bool branch_taken_0x24236c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24236c) {
            ctx->pc = 0x24237Cu;
            goto label_24237c;
        }
    }
    ctx->pc = 0x242374u;
    // 0x242374: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x242374u;
    {
        const bool branch_taken_0x242374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242374) {
            ctx->pc = 0x2425C8u;
            goto label_2425c8;
        }
    }
    ctx->pc = 0x24237Cu;
label_24237c:
    // 0x24237c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x24237cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x242380: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x242380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x242384: 0x24c6c760  addiu       $a2, $a2, -0x38A0
    ctx->pc = 0x242384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952800));
    // 0x242388: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x242388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24238c:
    // 0x24238c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x24238cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x242390: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x242390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x242394: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x242394u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x242398: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x242398u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24239c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24239cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2423a0: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x2423a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2423a4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2423A4u;
    {
        const bool branch_taken_0x2423a4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2423A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423A4u;
        // 0x2423a8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423a4) {
            ctx->pc = 0x24238Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24238c;
        }
    }
    ctx->pc = 0x2423ACu;
    // 0x2423ac: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x2423acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x2423b0: 0x24a70034  addiu       $a3, $a1, 0x34
    ctx->pc = 0x2423b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    // 0x2423b4: 0x24c6c794  addiu       $a2, $a2, -0x386C
    ctx->pc = 0x2423b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952852));
    // 0x2423b8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2423b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_2423bc:
    // 0x2423bc: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2423bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2423c0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2423c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2423c4: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x2423c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2423c8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2423c8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2423cc: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2423ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2423d0: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x2423d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2423d4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2423D4u;
    {
        const bool branch_taken_0x2423d4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2423D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423D4u;
        // 0x2423d8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423d4) {
            ctx->pc = 0x2423BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2423bc;
        }
    }
    ctx->pc = 0x2423DCu;
    // 0x2423dc: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x2423dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x2423e0: 0x24a70068  addiu       $a3, $a1, 0x68
    ctx->pc = 0x2423e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x2423e4: 0x24c6c7c8  addiu       $a2, $a2, -0x3838
    ctx->pc = 0x2423e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952904));
    // 0x2423e8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2423e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_2423ec:
    // 0x2423ec: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2423ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2423f0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2423f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2423f4: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x2423f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2423f8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2423f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2423fc: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2423fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x242400: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x242400u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x242404: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x242404u;
    {
        const bool branch_taken_0x242404 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x242408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242404u;
        // 0x242408: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242404) {
            ctx->pc = 0x2423ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2423ec;
        }
    }
    ctx->pc = 0x24240Cu;
    // 0x24240c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x24240cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x242410: 0x24a7009c  addiu       $a3, $a1, 0x9C
    ctx->pc = 0x242410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 156));
    // 0x242414: 0x24c6c7fc  addiu       $a2, $a2, -0x3804
    ctx->pc = 0x242414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952956));
    // 0x242418: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x242418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_24241c:
    // 0x24241c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x24241cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x242420: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x242420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x242424: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x242424u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x242428: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x242428u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24242c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24242cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x242430: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x242430u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x242434: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x242434u;
    {
        const bool branch_taken_0x242434 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x242438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242434u;
        // 0x242438: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242434) {
            ctx->pc = 0x24241Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24241c;
        }
    }
    ctx->pc = 0x24243Cu;
    // 0x24243c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x24243cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x242440: 0x24a700d0  addiu       $a3, $a1, 0xD0
    ctx->pc = 0x242440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 208));
    // 0x242444: 0x24c6c830  addiu       $a2, $a2, -0x37D0
    ctx->pc = 0x242444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953008));
    // 0x242448: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x242448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_24244c:
    // 0x24244c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x24244cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x242450: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x242450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x242454: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x242454u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x242458: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x242458u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24245c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24245cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x242460: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x242460u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x242464: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x242464u;
    {
        const bool branch_taken_0x242464 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x242468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242464u;
        // 0x242468: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242464) {
            ctx->pc = 0x24244Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24244c;
        }
    }
    ctx->pc = 0x24246Cu;
    // 0x24246c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x24246cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x242470: 0x24a70104  addiu       $a3, $a1, 0x104
    ctx->pc = 0x242470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 260));
    // 0x242474: 0x24c6c864  addiu       $a2, $a2, -0x379C
    ctx->pc = 0x242474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953060));
    // 0x242478: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x242478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_24247c:
    // 0x24247c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x24247cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x242480: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x242480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x242484: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x242484u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x242488: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x242488u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24248c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24248cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x242490: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x242490u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x242494: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x242494u;
    {
        const bool branch_taken_0x242494 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x242498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242494u;
        // 0x242498: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242494) {
            ctx->pc = 0x24247Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24247c;
        }
    }
    ctx->pc = 0x24249Cu;
    // 0x24249c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x24249cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x2424a0: 0x24a70138  addiu       $a3, $a1, 0x138
    ctx->pc = 0x2424a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 312));
    // 0x2424a4: 0x24c6c898  addiu       $a2, $a2, -0x3768
    ctx->pc = 0x2424a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953112));
    // 0x2424a8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2424a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_2424ac:
    // 0x2424ac: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2424acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2424b0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2424b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2424b4: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x2424b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2424b8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2424b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2424bc: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2424bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2424c0: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x2424c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2424c4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2424C4u;
    {
        const bool branch_taken_0x2424c4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2424C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424C4u;
        // 0x2424c8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2424c4) {
            ctx->pc = 0x2424ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2424ac;
        }
    }
    ctx->pc = 0x2424CCu;
    // 0x2424cc: 0x24a6016c  addiu       $a2, $a1, 0x16C
    ctx->pc = 0x2424ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 364));
    // 0x2424d0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2424d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2424d4: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x2424d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x2424d8: 0x24a5c8cc  addiu       $a1, $a1, -0x3734
    ctx->pc = 0x2424d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953164));
label_2424dc:
    // 0x2424dc: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2424dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2424e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2424e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2424e4: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2424e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2424e8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2424e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2424ec: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2424ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2424f0: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2424f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2424f4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2424F4u;
    {
        const bool branch_taken_0x2424f4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2424F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424F4u;
        // 0x2424f8: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2424f4) {
            ctx->pc = 0x2424DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2424dc;
        }
    }
    ctx->pc = 0x2424FCu;
    // 0x2424fc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2424FCu;
    {
        const bool branch_taken_0x2424fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2424fc) {
            ctx->pc = 0x2425C8u;
            goto label_2425c8;
        }
    }
    ctx->pc = 0x242504u;
label_242504:
    // 0x242504: 0x3c090052  lui         $t1, 0x52
    ctx->pc = 0x242504u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)82 << 16));
    // 0x242508: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x242508u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24250c: 0x2529c760  addiu       $t1, $t1, -0x38A0
    ctx->pc = 0x24250cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294952800));
    // 0x242510: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x242510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x242514: 0x2406fff5  addiu       $a2, $zero, -0xB
    ctx->pc = 0x242514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x242518: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x242518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24251c: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x24251cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x242520: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x242520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_242524:
    // 0x242524: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x242524u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x242528: 0x1068000e  beq         $v1, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x242528u;
    {
        const bool branch_taken_0x242528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x242528) {
            ctx->pc = 0x242564u;
            goto label_242564;
        }
    }
    ctx->pc = 0x242530u;
    // 0x242530: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x242530u;
    {
        const bool branch_taken_0x242530 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x242530) {
            ctx->pc = 0x242534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242530u;
            // 0x242534: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242538u;
            goto label_242538;
        }
    }
    ctx->pc = 0x242538u;
label_242538:
    // 0x242538: 0x1067000a  beq         $v1, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x242538u;
    {
        const bool branch_taken_0x242538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x242538) {
            ctx->pc = 0x242564u;
            goto label_242564;
        }
    }
    ctx->pc = 0x242540u;
    // 0x242540: 0x81230001  lb          $v1, 0x1($t1)
    ctx->pc = 0x242540u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x242544: 0x50680009  beql        $v1, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x242544u;
    {
        const bool branch_taken_0x242544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x242544) {
            ctx->pc = 0x242548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242544u;
            // 0x242548: 0xa0a00001  sb          $zero, 0x1($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24256Cu;
            goto label_24256c;
        }
    }
    ctx->pc = 0x24254Cu;
    // 0x24254c: 0x50670007  beql        $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x24254Cu;
    {
        const bool branch_taken_0x24254c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x24254c) {
            ctx->pc = 0x242550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24254Cu;
            // 0x242550: 0xa0a20001  sb          $v0, 0x1($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24256Cu;
            goto label_24256c;
        }
    }
    ctx->pc = 0x242554u;
    // 0x242554: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x242554u;
    {
        const bool branch_taken_0x242554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x242554) {
            ctx->pc = 0x242558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242554u;
            // 0x242558: 0xa0a30001  sb          $v1, 0x1($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24256Cu;
            goto label_24256c;
        }
    }
    ctx->pc = 0x24255Cu;
    // 0x24255c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24255Cu;
    {
        const bool branch_taken_0x24255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24255Cu;
        // 0x242560: 0xa0a40001  sb          $a0, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24255c) {
            ctx->pc = 0x24256Cu;
            goto label_24256c;
        }
    }
    ctx->pc = 0x242564u;
label_242564:
    // 0x242564: 0x81230001  lb          $v1, 0x1($t1)
    ctx->pc = 0x242564u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x242568: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x242568u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
label_24256c:
    // 0x24256c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24256cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x242570: 0x24a50034  addiu       $a1, $a1, 0x34
    ctx->pc = 0x242570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    // 0x242574: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x242574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242578: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x242578u;
    {
        const bool branch_taken_0x242578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242578u;
        // 0x24257c: 0x25290034  addiu       $t1, $t1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242578) {
            ctx->pc = 0x242524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242524;
        }
    }
    ctx->pc = 0x242580u;
    // 0x242580: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x242580u;
    {
        const bool branch_taken_0x242580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242580) {
            ctx->pc = 0x2425C8u;
            goto label_2425c8;
        }
    }
    ctx->pc = 0x242588u;
label_242588:
    // 0x242588: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x242588u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x24258c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24258cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242590: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242594: 0x2631c760  addiu       $s1, $s1, -0x38A0
    ctx->pc = 0x242594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952800));
label_242598:
    // 0x242598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24259c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24259cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425a0: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2425A0u;
    SET_GPR_U32(ctx, 31, 0x2425A8u);
    ctx->pc = 0x2425A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425A0u;
    // 0x2425a4: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2425A0u, 0x2425A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425A8u;
label_2425a8:
    // 0x2425a8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2425A8u;
    {
        const bool branch_taken_0x2425a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2425a8) {
            ctx->pc = 0x2425ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2425A8u;
            // 0x2425ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2425B8u;
            goto label_2425b8;
        }
    }
    ctx->pc = 0x2425B0u;
    // 0x2425b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2425B0u;
    {
        const bool branch_taken_0x2425b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2425B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425B0u;
        // 0x2425b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2425b0) {
            ctx->pc = 0x2425CCu;
            goto label_2425cc;
        }
    }
    ctx->pc = 0x2425B8u;
label_2425b8:
    // 0x2425b8: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x2425b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x2425bc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x2425bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2425c0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2425C0u;
    {
        const bool branch_taken_0x2425c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2425C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425C0u;
        // 0x2425c4: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2425c0) {
            ctx->pc = 0x242598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242598;
        }
    }
    ctx->pc = 0x2425C8u;
label_2425c8:
    // 0x2425c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2425c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2425cc:
    // 0x2425cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2425ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2425d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2425d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2425d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2425d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2425d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2425d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2425dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2425DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2425E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425DCu;
        // 0x2425e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2425DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2425E4u;
    // 0x2425e4: 0x0  nop
    ctx->pc = 0x2425e4u;
    // NOP
    // 0x2425e8: 0x0  nop
    ctx->pc = 0x2425e8u;
    // NOP
    // 0x2425ec: 0x0  nop
    ctx->pc = 0x2425ecu;
    // NOP
    ctx->pc = 0x2425f0u;
}
