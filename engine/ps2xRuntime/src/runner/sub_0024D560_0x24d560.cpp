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

// Function: sub_0024D560
// Address: 0x24d560 - 0x24d700
void sub_0024D560_0x24d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D560_0x24d560");
#endif

    switch (ctx->pc) {
        case 0x24d580u: goto label_24d580;
        case 0x24d5a4u: goto label_24d5a4;
        case 0x24d5c0u: goto label_24d5c0;
        case 0x24d5dcu: goto label_24d5dc;
        case 0x24d618u: goto label_24d618;
        case 0x24d630u: goto label_24d630;
        case 0x24d640u: goto label_24d640;
        case 0x24d654u: goto label_24d654;
        case 0x24d670u: goto label_24d670;
        case 0x24d680u: goto label_24d680;
        case 0x24d6c8u: goto label_24d6c8;
        case 0x24d6d0u: goto label_24d6d0;
        case 0x24d6d8u: goto label_24d6d8;
        case 0x24d6e0u: goto label_24d6e0;
        case 0x24d6e8u: goto label_24d6e8;
        default: break;
    }

    ctx->pc = 0x24d560u;

    // 0x24d560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24d564: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d56c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d570: 0x87b0003c  lh          $s0, 0x3C($sp)
    ctx->pc = 0x24d570u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24d574: 0x87b1003e  lh          $s1, 0x3E($sp)
    ctx->pc = 0x24d574u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24d578: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24D578u;
    SET_GPR_U32(ctx, 31, 0x24D580u);
    ctx->pc = 0x24D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D578u;
    // 0x24d57c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24D578u, 0x24D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D580u;
label_24d580:
    // 0x24d580: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x24D580u;
    {
        const bool branch_taken_0x24d580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d580) {
            ctx->pc = 0x24D6E8u;
            goto label_24d6e8;
        }
    }
    ctx->pc = 0x24D588u;
    // 0x24d588: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x24d588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24d58c: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x24D58Cu;
    {
        const bool branch_taken_0x24d58c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d58c) {
            ctx->pc = 0x24D6D8u;
            goto label_24d6d8;
        }
    }
    ctx->pc = 0x24D594u;
    // 0x24d594: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x24d594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x24d598: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x24D598u;
    {
        const bool branch_taken_0x24d598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d598) {
            ctx->pc = 0x24D5A4u;
            goto label_24d5a4;
        }
    }
    ctx->pc = 0x24D5A0u;
    // 0x24d5a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x24d5a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24d5a4:
    // 0x24d5a4: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x24d5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x24d5a8: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x24D5A8u;
    {
        const bool branch_taken_0x24d5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d5a8) {
            ctx->pc = 0x24D6E0u;
            goto label_24d6e0;
        }
    }
    ctx->pc = 0x24D5B0u;
    // 0x24d5b0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x24d5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x24d5b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24D5B4u;
    {
        const bool branch_taken_0x24d5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d5b4) {
            ctx->pc = 0x24D5C0u;
            goto label_24d5c0;
        }
    }
    ctx->pc = 0x24D5BCu;
    // 0x24d5bc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x24d5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24d5c0:
    // 0x24d5c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d5c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d5c8: 0x8c44c908  lw          $a0, -0x36F8($v0)
    ctx->pc = 0x24d5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C908u));
    // 0x24d5cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d5d0: 0x8c46c904  lw          $a2, -0x36FC($v0)
    ctx->pc = 0x24d5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C904u));
    // 0x24d5d4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24D5D4u;
    SET_GPR_U32(ctx, 31, 0x24D5DCu);
    ctx->pc = 0x24D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5D4u;
    // 0x24d5d8: 0x8c65c90c  lw          $a1, -0x36F4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24D5D4u, 0x24D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5DCu;
label_24d5dc:
    // 0x24d5dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d5e0: 0x8c6ec908  lw          $t6, -0x36F8($v1)
    ctx->pc = 0x24d5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x56C908u));
    // 0x24d5e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d5e8: 0x8468c902  lh          $t0, -0x36FE($v1)
    ctx->pc = 0x24d5e8u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56C902u));
    // 0x24d5ec: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x24d5ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x24d5f0: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x24D5F0u;
    {
        const bool branch_taken_0x24d5f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5F0u;
        // 0x24d5f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d5f0) {
            ctx->pc = 0x24D6C0u;
            goto label_24d6c0;
        }
    }
    ctx->pc = 0x24D5F8u;
    // 0x24d5f8: 0x116c3c  dsll32      $t5, $s1, 16
    ctx->pc = 0x24d5f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24d5fc: 0x10643c  dsll32      $t4, $s0, 16
    ctx->pc = 0x24d5fcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d600: 0xd6c3f  dsra32      $t5, $t5, 16
    ctx->pc = 0x24d600u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 16));
    // 0x24d604: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x24d604u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x24d608: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24d608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24d60c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24d60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24d610: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24d610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x24d614: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24d618:
    // 0x24d618: 0x250bffff  addiu       $t3, $t0, -0x1
    ctx->pc = 0x24d618u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x24d61c: 0x16d082a  slt         $at, $t3, $t5
    ctx->pc = 0x24d61cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x24d620: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D620u;
    {
        const bool branch_taken_0x24d620 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d620) {
            ctx->pc = 0x24D630u;
            goto label_24d630;
        }
    }
    ctx->pc = 0x24D628u;
    // 0x24d628: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24D628u;
    {
        const bool branch_taken_0x24d628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D628u;
        // 0x24d62c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d628) {
            ctx->pc = 0x24D644u;
            goto label_24d644;
        }
    }
    ctx->pc = 0x24D630u;
label_24d630:
    // 0x24d630: 0x5a10003  bgez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D630u;
    {
        const bool branch_taken_0x24d630 = (GPR_S64(ctx, 13) >= 0);
        if (branch_taken_0x24d630) {
            ctx->pc = 0x24D640u;
            goto label_24d640;
        }
    }
    ctx->pc = 0x24D638u;
    // 0x24d638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24D638u;
    {
        const bool branch_taken_0x24d638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d638) {
            ctx->pc = 0x24D644u;
            goto label_24d644;
        }
    }
    ctx->pc = 0x24D640u;
label_24d640:
    // 0x24d640: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x24d640u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_24d644:
    // 0x24d644: 0x84c8c900  lh          $t0, -0x3700($a2)
    ctx->pc = 0x24d644u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294953216)));
    // 0x24d648: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x24d648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x24d64c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x24D64Cu;
    {
        const bool branch_taken_0x24d64c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D64Cu;
        // 0x24d650: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d64c) {
            ctx->pc = 0x24D6ACu;
            goto label_24d6ac;
        }
    }
    ctx->pc = 0x24D654u;
label_24d654:
    // 0x24d654: 0x1ec3821  addu        $a3, $t7, $t4
    ctx->pc = 0x24d654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x24d658: 0x250affff  addiu       $t2, $t0, -0x1
    ctx->pc = 0x24d658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x24d65c: 0x147082a  slt         $at, $t2, $a3
    ctx->pc = 0x24d65cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x24d660: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D660u;
    {
        const bool branch_taken_0x24d660 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D660u;
        // 0x24d664: 0x91c90000  lbu         $t1, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d660) {
            ctx->pc = 0x24D670u;
            goto label_24d670;
        }
    }
    ctx->pc = 0x24D668u;
    // 0x24d668: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24D668u;
    {
        const bool branch_taken_0x24d668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D668u;
        // 0x24d66c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d668) {
            ctx->pc = 0x24D684u;
            goto label_24d684;
        }
    }
    ctx->pc = 0x24D670u;
label_24d670:
    // 0x24d670: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D670u;
    {
        const bool branch_taken_0x24d670 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x24d670) {
            ctx->pc = 0x24D680u;
            goto label_24d680;
        }
    }
    ctx->pc = 0x24D678u;
    // 0x24d678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24D678u;
    {
        const bool branch_taken_0x24d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d678) {
            ctx->pc = 0x24D684u;
            goto label_24d684;
        }
    }
    ctx->pc = 0x24D680u;
label_24d680:
    // 0x24d680: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x24d680u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_24d684:
    // 0x24d684: 0x10b4018  mult        $t0, $t0, $t3
    ctx->pc = 0x24d684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x24d688: 0x8ca7c90c  lw          $a3, -0x36F4($a1)
    ctx->pc = 0x24d688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953228)));
    // 0x24d68c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24d68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24d690: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x24d690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x24d694: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x24d694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x24d698: 0xa0e90000  sb          $t1, 0x0($a3)
    ctx->pc = 0x24d698u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x24d69c: 0x8488c900  lh          $t0, -0x3700($a0)
    ctx->pc = 0x24d69cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294953216)));
    // 0x24d6a0: 0x1e8382a  slt         $a3, $t7, $t0
    ctx->pc = 0x24d6a0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x24d6a4: 0x14e0ffeb  bnez        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24D6A4u;
    {
        const bool branch_taken_0x24d6a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6A4u;
        // 0x24d6a8: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6a4) {
            ctx->pc = 0x24D654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d654;
        }
    }
    ctx->pc = 0x24D6ACu;
label_24d6ac:
    // 0x24d6ac: 0x8468c902  lh          $t0, -0x36FE($v1)
    ctx->pc = 0x24d6acu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953218)));
    // 0x24d6b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d6b4: 0x48382a  slt         $a3, $v0, $t0
    ctx->pc = 0x24d6b4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x24d6b8: 0x14e0ffd7  bnez        $a3, . + 4 + (-0x29 << 2)
    ctx->pc = 0x24D6B8u;
    {
        const bool branch_taken_0x24d6b8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6B8u;
        // 0x24d6bc: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6b8) {
            ctx->pc = 0x24D618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d618;
        }
    }
    ctx->pc = 0x24D6C0u;
label_24d6c0:
    // 0x24d6c0: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24D6C0u;
    SET_GPR_U32(ctx, 31, 0x24D6C8u);
    ctx->pc = 0x24D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6C0u;
    // 0x24d6c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24D6C0u, 0x24D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6C8u;
label_24d6c8:
    // 0x24d6c8: 0xc094e50  jal         func_253940
    ctx->pc = 0x24D6C8u;
    SET_GPR_U32(ctx, 31, 0x24D6D0u);
    ctx->pc = 0x24D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6C8u;
    // 0x24d6cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24D6C8u, 0x24D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6D0u;
label_24d6d0:
    // 0x24d6d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24D6D0u;
    {
        const bool branch_taken_0x24d6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6D0u;
        // 0x24d6d4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6d0) {
            ctx->pc = 0x24D6ECu;
            goto label_24d6ec;
        }
    }
    ctx->pc = 0x24D6D8u;
label_24d6d8:
    // 0x24d6d8: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x24D6D8u;
    {
        const bool branch_taken_0x24d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6D8u;
        // 0x24d6dc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6d8) {
            ctx->pc = 0x24D5A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d5a4;
        }
    }
    ctx->pc = 0x24D6E0u;
label_24d6e0:
    // 0x24d6e0: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x24D6E0u;
    {
        const bool branch_taken_0x24d6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6E0u;
        // 0x24d6e4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d6e0) {
            ctx->pc = 0x24D5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d5c0;
        }
    }
    ctx->pc = 0x24D6E8u;
label_24d6e8:
    // 0x24d6e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24d6ec:
    // 0x24d6ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d6f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6F4u;
        // 0x24d6f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D6FCu;
    // 0x24d6fc: 0x0  nop
    ctx->pc = 0x24d6fcu;
    // NOP
    ctx->pc = 0x24d700u;
}
