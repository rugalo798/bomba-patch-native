#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D24B8
// Address: 0x8d24b8 - 0x8d2790
void title_sub_008D24B8_0x8d24b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D24B8_0x8d24b8");
#endif

    switch (ctx->pc) {
        case 0x8d24e8u: goto label_8d24e8;
        case 0x8d254cu: goto label_8d254c;
        case 0x8d2640u: goto label_8d2640;
        case 0x8d2660u: goto label_8d2660;
        case 0x8d2688u: goto label_8d2688;
        case 0x8d26bcu: goto label_8d26bc;
        case 0x8d26d4u: goto label_8d26d4;
        case 0x8d26dcu: goto label_8d26dc;
        case 0x8d26f4u: goto label_8d26f4;
        case 0x8d2710u: goto label_8d2710;
        case 0x8d2724u: goto label_8d2724;
        default: break;
    }

    ctx->pc = 0x8d24b8u;

    // 0x8d24b8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d24b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d24bc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x8d24bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8d24c0: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x8d24c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x8d24c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8d24c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d24c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d24c8u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 3));
    // 0x8d24cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x8d24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d24d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D24D0u;
    {
        const bool branch_taken_0x8d24d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D24D0u;
        // 0x8d24d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d24d0) {
            ctx->pc = 0x8D24E8u;
            goto label_8d24e8;
        }
    }
    ctx->pc = 0x8D24D8u;
    // 0x8d24d8: 0xf  sync
    ctx->pc = 0x8d24d8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8d24dc: 0x42000038  ei
    ctx->pc = 0x8d24dcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x8d24e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D24E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D24E0u;
        // 0x8d24e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D24E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D24E8u;
label_8d24e8:
    // 0x8d24e8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x8d24e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8d24ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D24ECu;
    {
        const bool branch_taken_0x8d24ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D24F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D24ECu;
        // 0x8d24f0: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d24ec) {
            ctx->pc = 0x8D254Cu;
            goto label_8d254c;
        }
    }
    ctx->pc = 0x8D24F4u;
    // 0x8d24f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x8d24f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8d24f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d24f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d24fc: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x8d24fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x8d2500: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x8d2500u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 4));
    // 0x8d2504: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x8d2504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x8d2508: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x8d2508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x8d250c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d250cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2510: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x8d2510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x8d2514: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x8d2514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8d2518: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d2518u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 3));
    // 0x8d251c: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x8d251cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x8d2520: 0x34a5fff0  ori         $a1, $a1, 0xFFF0
    ctx->pc = 0x8d2520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65520);
    // 0x8d2524: 0x3c040fff  lui         $a0, 0xFFF
    ctx->pc = 0x8d2524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4095 << 16));
    // 0x8d2528: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8d2528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8d252c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8d252cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x8d2530: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x8d2530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2534: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x8d2534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8d2538: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8d2538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8d253c: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d253cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2540: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8d2540u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x8d2544: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8D2544u;
    {
        const bool branch_taken_0x8d2544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2544u;
        // 0x8d2548: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2544) {
            ctx->pc = 0x8D257Cu;
            goto label_8d257c;
        }
    }
    ctx->pc = 0x8D254Cu;
label_8d254c:
    // 0x8d254c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x8d254cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8d2550: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d2550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2554: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x8d2554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x8d2558: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x8d2558u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 4));
    // 0x8d255c: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x8d255cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x8d2560: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d2560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2564: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x8d2564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8d2568: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x8d2568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d256c: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x8d256cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x8d2570: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8d2570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x8d2574: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x8d2574u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 5));
    // 0x8d2578: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x8d2578u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_8d257c:
    // 0x8d257c: 0xf  sync
    ctx->pc = 0x8d257cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8d2580: 0x42000038  ei
    ctx->pc = 0x8d2580u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x8d2584: 0x3e00008  jr          $ra
    ctx->pc = 0x8D2584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D2588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2584u;
        // 0x8d2588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D2584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D258Cu;
    // 0x8d258c: 0x0  nop
    ctx->pc = 0x8d258cu;
    // NOP
    // 0x8d2590: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8d2590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8d2594: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d2594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d2598: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8d2598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x8d259c: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x8d259cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8d25a0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8d25a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8d25a4: 0x6763a  dsrl        $t6, $a2, 24
    ctx->pc = 0x8d25a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) >> 24);
    // 0x8d25a8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8d25a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8d25ac: 0x6683e  dsrl32      $t5, $a2, 0
    ctx->pc = 0x8d25acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x8d25b0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8d25b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8d25b4: 0x2603c  dsll32      $t4, $v0, 0
    ctx->pc = 0x8d25b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d25b8: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x8d25b8u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x8d25bc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8d25bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8d25c0: 0x24636000  addiu       $v1, $v1, 0x6000
    ctx->pc = 0x8d25c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24576));
    // 0x8d25c4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8d25c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8d25c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x8d25c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d25cc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8d25ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8d25d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8d25d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d25d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d25d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d25d8: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x8d25d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x8d25dc: 0xb5e38  dsll        $t3, $t3, 24
    ctx->pc = 0x8d25dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 24);
    // 0x8d25e0: 0x3417ff00  ori         $s7, $zero, 0xFF00
    ctx->pc = 0x8d25e0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x8d25e4: 0x17be38  dsll        $s7, $s7, 24
    ctx->pc = 0x8d25e4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 24);
    // 0x8d25e8: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x8d25e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d25ec: 0x16b63a  dsrl        $s6, $s6, 24
    ctx->pc = 0x8d25ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) >> 24);
    // 0x8d25f0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x8d25f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d25f4: 0x15aa3c  dsll32      $s5, $s5, 8
    ctx->pc = 0x8d25f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 8));
    // 0x8d25f8: 0x15ae3a  dsrl        $s5, $s5, 24
    ctx->pc = 0x8d25f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) >> 24);
    // 0x8d25fc: 0x3414bd20  ori         $s4, $zero, 0xBD20
    ctx->pc = 0x8d25fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48416);
    // 0x8d2600: 0x14a638  dsll        $s4, $s4, 24
    ctx->pc = 0x8d2600u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 24);
    // 0x8d2604: 0x3413bd80  ori         $s3, $zero, 0xBD80
    ctx->pc = 0x8d2604u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48512);
    // 0x8d2608: 0x139e38  dsll        $s3, $s3, 24
    ctx->pc = 0x8d2608u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 24);
    // 0x8d260c: 0x3412bd90  ori         $s2, $zero, 0xBD90
    ctx->pc = 0x8d260cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48528);
    // 0x8d2610: 0x129638  dsll        $s2, $s2, 24
    ctx->pc = 0x8d2610u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 24);
    // 0x8d2614: 0x3411bda0  ori         $s1, $zero, 0xBDA0
    ctx->pc = 0x8d2614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48544);
    // 0x8d2618: 0x118e38  dsll        $s1, $s1, 24
    ctx->pc = 0x8d2618u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 24);
    // 0x8d261c: 0x3410ffe0  ori         $s0, $zero, 0xFFE0
    ctx->pc = 0x8d261cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504);
    // 0x8d2620: 0x108638  dsll        $s0, $s0, 24
    ctx->pc = 0x8d2620u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 24);
    // 0x8d2624: 0x3419fff8  ori         $t9, $zero, 0xFFF8
    ctx->pc = 0x8d2624u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65528);
    // 0x8d2628: 0x19ce38  dsll        $t9, $t9, 24
    ctx->pc = 0x8d2628u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << 24);
    // 0x8d262c: 0x3418f000  ori         $t8, $zero, 0xF000
    ctx->pc = 0x8d262cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x8d2630: 0x18c638  dsll        $t8, $t8, 24
    ctx->pc = 0x8d2630u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 24);
    // 0x8d2634: 0x340fc000  ori         $t7, $zero, 0xC000
    ctx->pc = 0x8d2634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x8d2638: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x8d2638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
    // 0x8d263c: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x8d263cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_8d2640:
    // 0x8d2640: 0x10eb0011  beq         $a3, $t3, . + 4 + (0x11 << 2)
    ctx->pc = 0x8D2640u;
    {
        const bool branch_taken_0x8d2640 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x8D2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2640u;
        // 0x8d2644: 0x167102b  sltu        $v0, $t3, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2640) {
            ctx->pc = 0x8D2688u;
            goto label_8d2688;
        }
    }
    ctx->pc = 0x8D2648u;
    // 0x8d2648: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D2648u;
    {
        const bool branch_taken_0x8d2648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d2648) {
            ctx->pc = 0x8D2660u;
            goto label_8d2660;
        }
    }
    ctx->pc = 0x8D2650u;
    // 0x8d2650: 0x50f70028  beql        $a3, $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x8D2650u;
    {
        const bool branch_taken_0x8d2650 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 23));
        if (branch_taken_0x8d2650) {
            ctx->pc = 0x8D2654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2650u;
            // 0x8d2654: 0xdc680000  ld          $t0, 0x0($v1) (Delay Slot)
            SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D26F4u;
            goto label_8d26f4;
        }
    }
    ctx->pc = 0x8D2658u;
    // 0x8d2658: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x8D2658u;
    {
        const bool branch_taken_0x8d2658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2658u;
        // 0x8d265c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2658) {
            ctx->pc = 0x8D274Cu;
            goto label_8d274c;
        }
    }
    ctx->pc = 0x8D2660u;
label_8d2660:
    // 0x8d2660: 0x54f6003a  bnel        $a3, $s6, . + 4 + (0x3A << 2)
    ctx->pc = 0x8D2660u;
    {
        const bool branch_taken_0x8d2660 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 22));
        if (branch_taken_0x8d2660) {
            ctx->pc = 0x8D2664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2660u;
            // 0x8d2664: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D274Cu;
            goto label_8d274c;
        }
    }
    ctx->pc = 0x8D2668u;
    // 0x8d2668: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x8d2668u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d266c: 0xd53824  and         $a3, $a2, $s5
    ctx->pc = 0x8d266cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
    // 0x8d2670: 0x54e20036  bnel        $a3, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x8D2670u;
    {
        const bool branch_taken_0x8d2670 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d2670) {
            ctx->pc = 0x8D2674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2670u;
            // 0x8d2674: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D274Cu;
            goto label_8d274c;
        }
    }
    ctx->pc = 0x8D2678u;
    // 0x8d2678: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x8d2678u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x8d267c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x8d267cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d2680: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x8D2680u;
    {
        const bool branch_taken_0x8d2680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2680u;
        // 0x8d2684: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2680) {
            ctx->pc = 0x8D2748u;
            goto label_8d2748;
        }
    }
    ctx->pc = 0x8D2688u;
label_8d2688:
    // 0x8d2688: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x8d2688u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d268c: 0x3402bd88  ori         $v0, $zero, 0xBD88
    ctx->pc = 0x8d268cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48520);
    // 0x8d2690: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d2690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d2694: 0x11020011  beq         $t0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8D2694u;
    {
        const bool branch_taken_0x8d2694 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2694u;
        // 0x8d2698: 0x48102b  sltu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2694) {
            ctx->pc = 0x8D26DCu;
            goto label_8d26dc;
        }
    }
    ctx->pc = 0x8D269Cu;
    // 0x8d269c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D269Cu;
    {
        const bool branch_taken_0x8d269c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d269c) {
            ctx->pc = 0x8D26BCu;
            goto label_8d26bc;
        }
    }
    ctx->pc = 0x8D26A4u;
    // 0x8d26a4: 0x1114000b  beq         $t0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x8D26A4u;
    {
        const bool branch_taken_0x8d26a4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 20));
        ctx->pc = 0x8D26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26A4u;
        // 0x8d26a8: 0xd03824  and         $a3, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26a4) {
            ctx->pc = 0x8D26D4u;
            goto label_8d26d4;
        }
    }
    ctx->pc = 0x8D26ACu;
    // 0x8d26ac: 0x1113000b  beq         $t0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x8D26ACu;
    {
        const bool branch_taken_0x8d26ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 19));
        ctx->pc = 0x8D26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26ACu;
        // 0x8d26b0: 0xcb3824  and         $a3, $a2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26ac) {
            ctx->pc = 0x8D26DCu;
            goto label_8d26dc;
        }
    }
    ctx->pc = 0x8D26B4u;
    // 0x8d26b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8D26B4u;
    {
        const bool branch_taken_0x8d26b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26B4u;
        // 0x8d26b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26b4) {
            ctx->pc = 0x8D26E4u;
            goto label_8d26e4;
        }
    }
    ctx->pc = 0x8D26BCu;
label_8d26bc:
    // 0x8d26bc: 0x11120008  beq         $t0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D26BCu;
    {
        const bool branch_taken_0x8d26bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 18));
        ctx->pc = 0x8D26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26BCu;
        // 0x8d26c0: 0xd93824  and         $a3, $a2, $t9 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26bc) {
            ctx->pc = 0x8D26E0u;
            goto label_8d26e0;
        }
    }
    ctx->pc = 0x8D26C4u;
    // 0x8d26c4: 0x11110005  beq         $t0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D26C4u;
    {
        const bool branch_taken_0x8d26c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 17));
        ctx->pc = 0x8D26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26C4u;
        // 0x8d26c8: 0xcb3824  and         $a3, $a2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26c4) {
            ctx->pc = 0x8D26DCu;
            goto label_8d26dc;
        }
    }
    ctx->pc = 0x8D26CCu;
    // 0x8d26cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D26CCu;
    {
        const bool branch_taken_0x8d26cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26CCu;
        // 0x8d26d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26cc) {
            ctx->pc = 0x8D26E4u;
            goto label_8d26e4;
        }
    }
    ctx->pc = 0x8D26D4u;
label_8d26d4:
    // 0x8d26d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D26D4u;
    {
        const bool branch_taken_0x8d26d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26D4u;
        // 0x8d26d8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26d4) {
            ctx->pc = 0x8D26E4u;
            goto label_8d26e4;
        }
    }
    ctx->pc = 0x8D26DCu;
label_8d26dc:
    // 0x8d26dc: 0xd93824  and         $a3, $a2, $t9
    ctx->pc = 0x8d26dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 25));
label_8d26e0:
    // 0x8d26e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x8d26e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_8d26e4:
    // 0x8d26e4: 0x54e80019  bnel        $a3, $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D26E4u;
    {
        const bool branch_taken_0x8d26e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x8d26e4) {
            ctx->pc = 0x8D26E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D26E4u;
            // 0x8d26e8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D274Cu;
            goto label_8d274c;
        }
    }
    ctx->pc = 0x8D26ECu;
    // 0x8d26ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8D26ECu;
    {
        const bool branch_taken_0x8d26ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D26F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D26ECu;
        // 0x8d26f0: 0x1c21024  and         $v0, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d26ec) {
            ctx->pc = 0x8D2734u;
            goto label_8d2734;
        }
    }
    ctx->pc = 0x8D26F4u;
label_8d26f4:
    // 0x8d26f4: 0x3402e000  ori         $v0, $zero, 0xE000
    ctx->pc = 0x8d26f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x8d26f8: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x8d26f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x8d26fc: 0x15020004  bne         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D26FCu;
    {
        const bool branch_taken_0x8d26fc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d26fc) {
            ctx->pc = 0x8D2710u;
            goto label_8d2710;
        }
    }
    ctx->pc = 0x8D2704u;
    // 0x8d2704: 0xd83824  and         $a3, $a2, $t8
    ctx->pc = 0x8d2704u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 24));
    // 0x8d2708: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8D2708u;
    {
        const bool branch_taken_0x8d2708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2708u;
        // 0x8d270c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2708) {
            ctx->pc = 0x8D2728u;
            goto label_8d2728;
        }
    }
    ctx->pc = 0x8D2710u;
label_8d2710:
    // 0x8d2710: 0x150f0004  bne         $t0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D2710u;
    {
        const bool branch_taken_0x8d2710 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 15));
        ctx->pc = 0x8D2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2710u;
        // 0x8d2714: 0xc73824  and         $a3, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2710) {
            ctx->pc = 0x8D2724u;
            goto label_8d2724;
        }
    }
    ctx->pc = 0x8D2718u;
    // 0x8d2718: 0xc23824  and         $a3, $a2, $v0
    ctx->pc = 0x8d2718u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x8d271c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D271Cu;
    {
        const bool branch_taken_0x8d271c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D271Cu;
        // 0x8d2720: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d271c) {
            ctx->pc = 0x8D2728u;
            goto label_8d2728;
        }
    }
    ctx->pc = 0x8D2724u;
label_8d2724:
    // 0x8d2724: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8d2724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d2728:
    // 0x8d2728: 0x54e80008  bnel        $a3, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D2728u;
    {
        const bool branch_taken_0x8d2728 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x8d2728) {
            ctx->pc = 0x8D272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2728u;
            // 0x8d272c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D274Cu;
            goto label_8d274c;
        }
    }
    ctx->pc = 0x8D2730u;
    // 0x8d2730: 0x1a21024  and         $v0, $t5, $v0
    ctx->pc = 0x8d2730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & GPR_U64(ctx, 2));
label_8d2734:
    // 0x8d2734: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x8d2734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x8d2738: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d2738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d273c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d273cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d2740: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x8d2740u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d2744: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8d2744u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_8d2748:
    // 0x8d2748: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x8d2748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_8d274c:
    // 0x8d274c: 0x2d22000a  sltiu       $v0, $t1, 0xA
    ctx->pc = 0x8d274cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x8d2750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2750u;
    {
        const bool branch_taken_0x8d2750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2750u;
        // 0x8d2754: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2750) {
            ctx->pc = 0x8D2760u;
            goto label_8d2760;
        }
    }
    ctx->pc = 0x8D2758u;
    // 0x8d2758: 0x5140ffb9  beql        $t2, $zero, . + 4 + (-0x47 << 2)
    ctx->pc = 0x8D2758u;
    {
        const bool branch_taken_0x8d2758 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d2758) {
            ctx->pc = 0x8D275Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2758u;
            // 0x8d275c: 0xdc670008  ld          $a3, 0x8($v1) (Delay Slot)
            SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D2640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2640;
        }
    }
    ctx->pc = 0x8D2760u;
label_8d2760:
    // 0x8d2760: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x8d2760u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8d2764: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x8d2764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2768: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8d2768u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8d276c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8d276cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d2770: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8d2770u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d2774: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8d2774u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d2778: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8d2778u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d277c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8d277cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d2780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d2780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d2784: 0x3e00008  jr          $ra
    ctx->pc = 0x8D2784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2784u;
        // 0x8d2788: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D2784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D278Cu;
    // 0x8d278c: 0x0  nop
    ctx->pc = 0x8d278cu;
    // NOP
    ctx->pc = 0x8d2790u;
}
