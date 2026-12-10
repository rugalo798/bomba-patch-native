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

// Function: sub_00243660
// Address: 0x243660 - 0x243920
void sub_00243660_0x243660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243660_0x243660");
#endif

    switch (ctx->pc) {
        case 0x243694u: goto label_243694;
        case 0x2436e4u: goto label_2436e4;
        case 0x243738u: goto label_243738;
        case 0x243758u: goto label_243758;
        case 0x2437a8u: goto label_2437a8;
        case 0x2437e0u: goto label_2437e0;
        case 0x243808u: goto label_243808;
        case 0x243858u: goto label_243858;
        case 0x243868u: goto label_243868;
        case 0x2438a0u: goto label_2438a0;
        case 0x2438a8u: goto label_2438a8;
        case 0x2438c0u: goto label_2438c0;
        case 0x2438f0u: goto label_2438f0;
        case 0x2438f8u: goto label_2438f8;
        case 0x243900u: goto label_243900;
        case 0x24390cu: goto label_24390c;
        default: break;
    }

    ctx->pc = 0x243660u;

    // 0x243660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x243660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x243664: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x243664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x243668: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x243668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x24366c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24366cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x243670: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x243670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x243674: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x243674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x243678: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x243678u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x24367c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x24367cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x243680: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x243680u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x243684: 0x1053821  addu        $a3, $t0, $a1
    ctx->pc = 0x243684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x243688: 0x80ea0033  lb          $t2, 0x33($a3)
    ctx->pc = 0x243688u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 51)));
    // 0x24368c: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x24368Cu;
    {
        const bool branch_taken_0x24368c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x243690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24368Cu;
        // 0x243690: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24368c) {
            ctx->pc = 0x2436B0u;
            goto label_2436b0;
        }
    }
    ctx->pc = 0x243694u;
label_243694:
    // 0x243694: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x243694u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x243698: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x243698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24369c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x24369cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2436a0: 0x0  nop
    ctx->pc = 0x2436a0u;
    // NOP
    // 0x2436a4: 0x0  nop
    ctx->pc = 0x2436a4u;
    // NOP
    // 0x2436a8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2436A8u;
    {
        const bool branch_taken_0x2436a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2436a8) {
            ctx->pc = 0x243694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243694;
        }
    }
    ctx->pc = 0x2436B0u;
label_2436b0:
    // 0x2436b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2436b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2436b4: 0x2463c912  addiu       $v1, $v1, -0x36EE
    ctx->pc = 0x2436b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953234));
    // 0x2436b8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x2436b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2436bc: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x2436bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2436c0: 0x1460008b  bnez        $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x2436C0u;
    {
        const bool branch_taken_0x2436c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2436C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436C0u;
        // 0x2436c4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436c0) {
            ctx->pc = 0x2438F0u;
            goto label_2438f0;
        }
    }
    ctx->pc = 0x2436C8u;
    // 0x2436c8: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x2436c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2436cc: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x2436ccu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2436d0: 0xe0482a  slt         $t1, $a3, $zero
    ctx->pc = 0x2436d0u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2436d4: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2436D4u;
    {
        const bool branch_taken_0x2436d4 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x2436D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436D4u;
        // 0x2436d8: 0x39290001  xori        $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436d4) {
            ctx->pc = 0x2436E4u;
            goto label_2436e4;
        }
    }
    ctx->pc = 0x2436DCu;
    // 0x2436dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2436DCu;
    {
        const bool branch_taken_0x2436dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2436E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436DCu;
        // 0x2436e0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436dc) {
            ctx->pc = 0x2436E8u;
            goto label_2436e8;
        }
    }
    ctx->pc = 0x2436E4u;
label_2436e4:
    // 0x2436e4: 0x73023  negu        $a2, $a3
    ctx->pc = 0x2436e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_2436e8:
    // 0x2436e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2436e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2436ec: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2436ECu;
    {
        const bool branch_taken_0x2436ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2436ec) {
            ctx->pc = 0x243708u;
            goto label_243708;
        }
    }
    ctx->pc = 0x2436F4u;
    // 0x2436f4: 0x58e00001  blezl       $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x2436F4u;
    {
        const bool branch_taken_0x2436f4 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x2436f4) {
            ctx->pc = 0x2436F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2436F4u;
            // 0x2436f8: 0x73823  negu        $a3, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2436FCu;
            goto label_2436fc;
        }
    }
    ctx->pc = 0x2436FCu;
label_2436fc:
    // 0x2436fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2436fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x243700: 0x14e30082  bne         $a3, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x243700u;
    {
        const bool branch_taken_0x243700 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x243700) {
            ctx->pc = 0x24390Cu;
            goto label_24390c;
        }
    }
    ctx->pc = 0x243708u;
label_243708:
    // 0x243708: 0xa363c  dsll32      $a2, $t2, 24
    ctx->pc = 0x243708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (32 + 24));
    // 0x24370c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x24370cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x243710: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x243710u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x243714: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x243714u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x243718: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x243718u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x24371c: 0x94e3f  dsra32      $t1, $t1, 24
    ctx->pc = 0x24371cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 24));
    // 0x243720: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x243720u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243724: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x243724u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243728: 0x254ac910  addiu       $t2, $t2, -0x36F0
    ctx->pc = 0x243728u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294953232));
    // 0x24372c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24372cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243734: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x243734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_243738:
    // 0x243738: 0x10ed003b  beq         $a3, $t5, . + 4 + (0x3B << 2)
    ctx->pc = 0x243738u;
    {
        const bool branch_taken_0x243738 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 13));
        if (branch_taken_0x243738) {
            ctx->pc = 0x243828u;
            goto label_243828;
        }
    }
    ctx->pc = 0x243740u;
    // 0x243740: 0x81790001  lb          $t9, 0x1($t3)
    ctx->pc = 0x243740u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x243744: 0x320c02a  slt         $t8, $t9, $zero
    ctx->pc = 0x243744u;
    SET_GPR_U64(ctx, 24, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x243748: 0x1b200003  blez        $t9, . + 4 + (0x3 << 2)
    ctx->pc = 0x243748u;
    {
        const bool branch_taken_0x243748 = (GPR_S64(ctx, 25) <= 0);
        ctx->pc = 0x24374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243748u;
        // 0x24374c: 0x3b180001  xori        $t8, $t8, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x243748) {
            ctx->pc = 0x243758u;
            goto label_243758;
        }
    }
    ctx->pc = 0x243750u;
    // 0x243750: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x243750u;
    {
        const bool branch_taken_0x243750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243750u;
        // 0x243754: 0x320702d  daddu       $t6, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243750) {
            ctx->pc = 0x24375Cu;
            goto label_24375c;
        }
    }
    ctx->pc = 0x243758u;
label_243758:
    // 0x243758: 0x197023  negu        $t6, $t9
    ctx->pc = 0x243758u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 25)));
label_24375c:
    // 0x24375c: 0x11c40005  beq         $t6, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24375Cu;
    {
        const bool branch_taken_0x24375c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x24375c) {
            ctx->pc = 0x243774u;
            goto label_243774;
        }
    }
    ctx->pc = 0x243764u;
    // 0x243764: 0x5b200001  blezl       $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x243764u;
    {
        const bool branch_taken_0x243764 = (GPR_S64(ctx, 25) <= 0);
        if (branch_taken_0x243764) {
            ctx->pc = 0x243768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243764u;
            // 0x243768: 0x19c823  negu        $t9, $t9 (Delay Slot)
            SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24376Cu;
            goto label_24376c;
        }
    }
    ctx->pc = 0x24376Cu;
label_24376c:
    // 0x24376c: 0x1723002e  bne         $t9, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x24376Cu;
    {
        const bool branch_taken_0x24376c = (GPR_U64(ctx, 25) != GPR_U64(ctx, 3));
        if (branch_taken_0x24376c) {
            ctx->pc = 0x243828u;
            goto label_243828;
        }
    }
    ctx->pc = 0x243774u;
label_243774:
    // 0x243774: 0x814e0002  lb          $t6, 0x2($t2)
    ctx->pc = 0x243774u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x243778: 0x15c0002b  bnez        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x243778u;
    {
        const bool branch_taken_0x243778 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x243778) {
            ctx->pc = 0x243828u;
            goto label_243828;
        }
    }
    ctx->pc = 0x243780u;
    // 0x243780: 0x816e0033  lb          $t6, 0x33($t3)
    ctx->pc = 0x243780u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 51)));
    // 0x243784: 0x14ce0028  bne         $a2, $t6, . + 4 + (0x28 << 2)
    ctx->pc = 0x243784u;
    {
        const bool branch_taken_0x243784 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x243784) {
            ctx->pc = 0x243828u;
            goto label_243828;
        }
    }
    ctx->pc = 0x24378Cu;
    // 0x24378c: 0x18763c  dsll32      $t6, $t8, 24
    ctx->pc = 0x24378cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 24) << (32 + 24));
    // 0x243790: 0xe763f  dsra32      $t6, $t6, 24
    ctx->pc = 0x243790u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 24));
    // 0x243794: 0x152e0024  bne         $t1, $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x243794u;
    {
        const bool branch_taken_0x243794 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        if (branch_taken_0x243794) {
            ctx->pc = 0x243828u;
            goto label_243828;
        }
    }
    ctx->pc = 0x24379Cu;
    // 0x24379c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x24379cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2437a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437a4: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x2437a4u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2437a8:
    // 0x2437a8: 0x832e0033  lb          $t6, 0x33($t9)
    ctx->pc = 0x2437a8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 51)));
    // 0x2437ac: 0x14ce0016  bne         $a2, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x2437ACu;
    {
        const bool branch_taken_0x2437ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x2437ac) {
            ctx->pc = 0x243808u;
            goto label_243808;
        }
    }
    ctx->pc = 0x2437B4u;
    // 0x2437b4: 0x83380001  lb          $t8, 0x1($t9)
    ctx->pc = 0x2437b4u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 1)));
    // 0x2437b8: 0x270e0002  addiu       $t6, $t8, 0x2
    ctx->pc = 0x2437b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 24), 2));
    // 0x2437bc: 0x2dc10002  sltiu       $at, $t6, 0x2
    ctx->pc = 0x2437bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2437c0: 0x54200009  bnel        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2437C0u;
    {
        const bool branch_taken_0x2437c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2437c0) {
            ctx->pc = 0x2437C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2437C0u;
            // 0x2437c4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2437E8u;
            goto label_2437e8;
        }
    }
    ctx->pc = 0x2437C8u;
    // 0x2437c8: 0x270effff  addiu       $t6, $t8, -0x1
    ctx->pc = 0x2437c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x2437cc: 0x2dc10002  sltiu       $at, $t6, 0x2
    ctx->pc = 0x2437ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2437d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2437D0u;
    {
        const bool branch_taken_0x2437d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2437d0) {
            ctx->pc = 0x2437E0u;
            goto label_2437e0;
        }
    }
    ctx->pc = 0x2437D8u;
    // 0x2437d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2437D8u;
    {
        const bool branch_taken_0x2437d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2437DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2437D8u;
        // 0x2437dc: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2437d8) {
            ctx->pc = 0x2437E8u;
            goto label_2437e8;
        }
    }
    ctx->pc = 0x2437E0u;
label_2437e0:
    // 0x2437e0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x2437e0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437e4: 0x0  nop
    ctx->pc = 0x2437e4u;
    // NOP
label_2437e8:
    // 0x2437e8: 0xe763c  dsll32      $t6, $t6, 24
    ctx->pc = 0x2437e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 24));
    // 0x2437ec: 0xe763f  dsra32      $t6, $t6, 24
    ctx->pc = 0x2437ecu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 24));
    // 0x2437f0: 0x152e0005  bne         $t1, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x2437F0u;
    {
        const bool branch_taken_0x2437f0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        if (branch_taken_0x2437f0) {
            ctx->pc = 0x243808u;
            goto label_243808;
        }
    }
    ctx->pc = 0x2437F8u;
    // 0x2437f8: 0x11b00003  beq         $t5, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2437F8u;
    {
        const bool branch_taken_0x2437f8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 16));
        if (branch_taken_0x2437f8) {
            ctx->pc = 0x243808u;
            goto label_243808;
        }
    }
    ctx->pc = 0x243800u;
    // 0x243800: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x243800u;
    {
        const bool branch_taken_0x243800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243800u;
        // 0x243804: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243800) {
            ctx->pc = 0x243818u;
            goto label_243818;
        }
    }
    ctx->pc = 0x243808u;
label_243808:
    // 0x243808: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x243808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24380c: 0x2a0e0008  slti        $t6, $s0, 0x8
    ctx->pc = 0x24380cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243810: 0x15c0ffe5  bnez        $t6, . + 4 + (-0x1B << 2)
    ctx->pc = 0x243810u;
    {
        const bool branch_taken_0x243810 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x243814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243810u;
        // 0x243814: 0x27390034  addiu       $t9, $t9, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243810) {
            ctx->pc = 0x2437A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2437a8;
        }
    }
    ctx->pc = 0x243818u;
label_243818:
    // 0x243818: 0xc763c  dsll32      $t6, $t4, 24
    ctx->pc = 0x243818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 24));
    // 0x24381c: 0xe763f  dsra32      $t6, $t6, 24
    ctx->pc = 0x24381cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 24));
    // 0x243820: 0x11c40006  beq         $t6, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x243820u;
    {
        const bool branch_taken_0x243820 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x243820) {
            ctx->pc = 0x24383Cu;
            goto label_24383c;
        }
    }
    ctx->pc = 0x243828u;
label_243828:
    // 0x243828: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x243828u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x24382c: 0x256b0034  addiu       $t3, $t3, 0x34
    ctx->pc = 0x24382cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 52));
    // 0x243830: 0x29ae0008  slti        $t6, $t5, 0x8
    ctx->pc = 0x243830u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243834: 0x15c0ffc0  bnez        $t6, . + 4 + (-0x40 << 2)
    ctx->pc = 0x243834u;
    {
        const bool branch_taken_0x243834 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x243838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243834u;
        // 0x243838: 0x254a0034  addiu       $t2, $t2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243834) {
            ctx->pc = 0x243738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243738;
        }
    }
    ctx->pc = 0x24383Cu;
label_24383c:
    // 0x24383c: 0xc1e3c  dsll32      $v1, $t4, 24
    ctx->pc = 0x24383cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) << (32 + 24));
    // 0x243840: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x243840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243844: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x243844u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x243848: 0x14670029  bne         $v1, $a3, . + 4 + (0x29 << 2)
    ctx->pc = 0x243848u;
    {
        const bool branch_taken_0x243848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x243848) {
            ctx->pc = 0x2438F0u;
            goto label_2438f0;
        }
    }
    ctx->pc = 0x243850u;
    // 0x243850: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x243850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x243854: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x243854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_243858:
    // 0x243858: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x243858u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24385c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x24385cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243860: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x243860u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243864: 0x0  nop
    ctx->pc = 0x243864u;
    // NOP
label_243868:
    // 0x243868: 0x81630033  lb          $v1, 0x33($t3)
    ctx->pc = 0x243868u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 51)));
    // 0x24386c: 0x15430014  bne         $t2, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x24386Cu;
    {
        const bool branch_taken_0x24386c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        if (branch_taken_0x24386c) {
            ctx->pc = 0x2438C0u;
            goto label_2438c0;
        }
    }
    ctx->pc = 0x243874u;
    // 0x243874: 0x81660001  lb          $a2, 0x1($t3)
    ctx->pc = 0x243874u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x243878: 0x24c30002  addiu       $v1, $a2, 0x2
    ctx->pc = 0x243878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x24387c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x24387cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x243880: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x243880u;
    {
        const bool branch_taken_0x243880 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x243880) {
            ctx->pc = 0x2438F8u;
            goto label_2438f8;
        }
    }
    ctx->pc = 0x243888u;
    // 0x243888: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x243888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x24388c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x24388cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x243890: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x243890u;
    {
        const bool branch_taken_0x243890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243890) {
            ctx->pc = 0x2438A0u;
            goto label_2438a0;
        }
    }
    ctx->pc = 0x243898u;
    // 0x243898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x243898u;
    {
        const bool branch_taken_0x243898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243898u;
        // 0x24389c: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243898) {
            ctx->pc = 0x2438A8u;
            goto label_2438a8;
        }
    }
    ctx->pc = 0x2438A0u;
label_2438a0:
    // 0x2438a0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2438a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438a4: 0x0  nop
    ctx->pc = 0x2438a4u;
    // NOP
label_2438a8:
    // 0x2438a8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2438a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2438ac: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2438acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2438b0: 0x15230003  bne         $t1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2438B0u;
    {
        const bool branch_taken_0x2438b0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        if (branch_taken_0x2438b0) {
            ctx->pc = 0x2438C0u;
            goto label_2438c0;
        }
    }
    ctx->pc = 0x2438B8u;
    // 0x2438b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2438B8u;
    {
        const bool branch_taken_0x2438b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2438BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438B8u;
        // 0x2438bc: 0xe0602d  daddu       $t4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438b8) {
            ctx->pc = 0x2438D0u;
            goto label_2438d0;
        }
    }
    ctx->pc = 0x2438C0u;
label_2438c0:
    // 0x2438c0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2438c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2438c4: 0x29a30008  slti        $v1, $t5, 0x8
    ctx->pc = 0x2438c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2438c8: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2438C8u;
    {
        const bool branch_taken_0x2438c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2438CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438C8u;
        // 0x2438cc: 0x256b0034  addiu       $t3, $t3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438c8) {
            ctx->pc = 0x243868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243868;
        }
    }
    ctx->pc = 0x2438D0u;
label_2438d0:
    // 0x2438d0: 0xc1e3c  dsll32      $v1, $t4, 24
    ctx->pc = 0x2438d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) << (32 + 24));
    // 0x2438d4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2438d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2438d8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2438D8u;
    {
        const bool branch_taken_0x2438d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2438d8) {
            ctx->pc = 0x243900u;
            goto label_243900;
        }
    }
    ctx->pc = 0x2438E0u;
    // 0x2438e0: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x2438e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x2438e4: 0x541ffdc  bgez        $t2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2438E4u;
    {
        const bool branch_taken_0x2438e4 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x2438e4) {
            ctx->pc = 0x243858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243858;
        }
    }
    ctx->pc = 0x2438ECu;
    // 0x2438ec: 0x0  nop
    ctx->pc = 0x2438ecu;
    // NOP
label_2438f0:
    // 0x2438f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2438F0u;
    {
        const bool branch_taken_0x2438f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2438F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438F0u;
        // 0x2438f4: 0x7bb00000  lq          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438f0) {
            ctx->pc = 0x243910u;
            goto label_243910;
        }
    }
    ctx->pc = 0x2438F8u;
label_2438f8:
    // 0x2438f8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2438F8u;
    {
        const bool branch_taken_0x2438f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2438FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438F8u;
        // 0x2438fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438f8) {
            ctx->pc = 0x2438A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2438a8;
        }
    }
    ctx->pc = 0x243900u;
label_243900:
    // 0x243900: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x243900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x243904: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x243904u;
    {
        const bool branch_taken_0x243904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243904u;
        // 0x243908: 0xa06a0033  sb          $t2, 0x33($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 51), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243904) {
            ctx->pc = 0x2438F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2438f0;
        }
    }
    ctx->pc = 0x24390Cu;
label_24390c:
    // 0x24390c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24390cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_243910:
    // 0x243910: 0x3e00008  jr          $ra
    ctx->pc = 0x243910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243910u;
        // 0x243914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243918u;
    // 0x243918: 0x0  nop
    ctx->pc = 0x243918u;
    // NOP
    // 0x24391c: 0x0  nop
    ctx->pc = 0x24391cu;
    // NOP
    ctx->pc = 0x243920u;
}
