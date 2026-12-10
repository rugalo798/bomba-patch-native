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

// Function: title_sub_008D2370
// Address: 0x8d2370 - 0x8d24b8
void title_sub_008D2370_0x8d2370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D2370_0x8d2370");
#endif

    switch (ctx->pc) {
        case 0x8d23d0u: goto label_8d23d0;
        case 0x8d2444u: goto label_8d2444;
        default: break;
    }

    ctx->pc = 0x8d2370u;

    // 0x8d2370: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d2370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2374: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x8d2374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8d2378: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x8d2378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x8d237c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d237cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2380: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d2380u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 3));
    // 0x8d2384: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d2384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2388: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x8d2388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x8d238c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x8d238cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8d2390: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d2390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d2394: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x8d2394u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x8d2398: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8d2398u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u));
    // 0x8d239c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D239Cu;
    {
        const bool branch_taken_0x8d239c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D239Cu;
        // 0x8d23a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d239c) {
            ctx->pc = 0x8D23BCu;
            goto label_8d23bc;
        }
    }
    ctx->pc = 0x8D23A4u;
    // 0x8d23a4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d23a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d23a8: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x8d23a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x8d23ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8d23acu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B000u));
    // 0x8d23b0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x8d23b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x8d23b4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D23B4u;
    {
        const bool branch_taken_0x8d23b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D23B4u;
        // 0x8d23b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d23b4) {
            ctx->pc = 0x8D23D0u;
            goto label_8d23d0;
        }
    }
    ctx->pc = 0x8D23BCu;
label_8d23bc:
    // 0x8d23bc: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x8d23bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x8d23c0: 0xf  sync
    ctx->pc = 0x8d23c0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8d23c4: 0x42000038  ei
    ctx->pc = 0x8d23c4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x8d23c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8D23C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D23C8u;
        // 0x8d23cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D23C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D23D0u;
label_8d23d0:
    // 0x8d23d0: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x8d23d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x8d23d4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x8d23d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8d23d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d23d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d23dc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d23dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d23e0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D23E0u;
    {
        const bool branch_taken_0x8d23e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D23E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D23E0u;
        // 0x8d23e4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d23e0) {
            ctx->pc = 0x8D2444u;
            goto label_8d2444;
        }
    }
    ctx->pc = 0x8D23E8u;
    // 0x8d23e8: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x8d23e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x8d23ec: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x8d23ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x8d23f0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x8d23f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x8d23f4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d23f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x8d23f8: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x8d23f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d23fc: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x8d23fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x8d2400: 0xac24b020  sw          $a0, -0x4FE0($at)
    ctx->pc = 0x8d2400u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 4));
    // 0x8d2404: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d2404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2408: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x8d2408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x8d240c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x8d240cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x8d2410: 0xac25b000  sw          $a1, -0x5000($at)
    ctx->pc = 0x8d2410u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 5));
    // 0x8d2414: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x8d2414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x8d2418: 0x344203ff  ori         $v0, $v0, 0x3FF
    ctx->pc = 0x8d2418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1023);
    // 0x8d241c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8d241cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2));
    // 0x8d2420: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x8d2420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x8d2424: 0x3484fc00  ori         $a0, $a0, 0xFC00
    ctx->pc = 0x8d2424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64512);
    // 0x8d2428: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d2428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d242c: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x8d242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x8d2430: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d2430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d2434: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8d2434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8d2438: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8d2438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8d243c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x8D243Cu;
    {
        const bool branch_taken_0x8d243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D243Cu;
        // 0x8d2440: 0xad22000c  sw          $v0, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d243c) {
            ctx->pc = 0x8D24A8u;
            goto label_8d24a8;
        }
    }
    ctx->pc = 0x8D2444u;
label_8d2444:
    // 0x8d2444: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x8d2444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8d2448: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D2448u;
    {
        const bool branch_taken_0x8d2448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2448u;
        // 0x8d244c: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2448) {
            ctx->pc = 0x8D24A8u;
            goto label_8d24a8;
        }
    }
    ctx->pc = 0x8D2450u;
    // 0x8d2450: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x8d2450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8d2454: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d2454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2458: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x8d2458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x8d245c: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x8d245cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x8d2460: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x8d2460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x8d2464: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x8d2464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x8d2468: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x8d2468u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8d246c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x8d246cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d2470: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d2470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d2474: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x8d2474u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x8d2478: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x8d2478u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x8d247c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x8d247cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x8d2480: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x8d2480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x8d2484: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x8d2484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x8d2488: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x8d2488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x8d248c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x8d248cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x8d2490: 0xac22b020  sw          $v0, -0x4FE0($at)
    ctx->pc = 0x8d2490u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 2));
    // 0x8d2494: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x8d2494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x8d2498: 0xac28b000  sw          $t0, -0x5000($at)
    ctx->pc = 0x8d2498u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 8));
    // 0x8d249c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x8d249cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x8d24a0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8d24a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8d24a4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8d24a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_8d24a8:
    // 0x8d24a8: 0xf  sync
    ctx->pc = 0x8d24a8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8d24ac: 0x42000038  ei
    ctx->pc = 0x8d24acu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x8d24b0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D24B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D24B0u;
        // 0x8d24b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D24B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D24B8u;
}
