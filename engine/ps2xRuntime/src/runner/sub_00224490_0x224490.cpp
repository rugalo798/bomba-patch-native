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

// Function: sub_00224490
// Address: 0x224490 - 0x224620
void sub_00224490_0x224490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224490_0x224490");
#endif

    switch (ctx->pc) {
        case 0x2244c0u: goto label_2244c0;
        case 0x2244d4u: goto label_2244d4;
        case 0x224518u: goto label_224518;
        case 0x224530u: goto label_224530;
        case 0x224538u: goto label_224538;
        case 0x224574u: goto label_224574;
        case 0x22457cu: goto label_22457c;
        case 0x224580u: goto label_224580;
        case 0x224594u: goto label_224594;
        case 0x2245acu: goto label_2245ac;
        case 0x2245b8u: goto label_2245b8;
        case 0x2245ccu: goto label_2245cc;
        case 0x2245d4u: goto label_2245d4;
        case 0x2245fcu: goto label_2245fc;
        default: break;
    }

    ctx->pc = 0x224490u;

    // 0x224490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x224490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x224494: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x224494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x224498: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x224498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22449c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22449cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2244a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2244a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2244a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2244a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2244a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2244a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2244acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2244b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2244b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2244b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2244b8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x2244B8u;
    SET_GPR_U32(ctx, 31, 0x2244C0u);
    ctx->pc = 0x2244BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2244B8u;
    // 0x2244bc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x2244B8u, 0x2244C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244C0u;
label_2244c0:
    // 0x2244c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2244c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244c4: 0x5220004d  beql        $s1, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x2244C4u;
    {
        const bool branch_taken_0x2244c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244c4) {
            ctx->pc = 0x2244C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2244C4u;
            // 0x2244c8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x2244CCu;
    // 0x2244cc: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2244CCu;
    SET_GPR_U32(ctx, 31, 0x2244D4u);
    ctx->pc = 0x2244D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2244CCu;
    // 0x2244d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2244CCu, 0x2244D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244D4u;
label_2244d4:
    // 0x2244d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2244d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2244d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2244d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2244dc: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2244DCu;
    {
        const bool branch_taken_0x2244dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2244dc) {
            ctx->pc = 0x2244E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2244DCu;
            // 0x2244e0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22451Cu;
            goto label_22451c;
        }
    }
    ctx->pc = 0x2244E4u;
    // 0x2244e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2244e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2244e8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2244E8u;
    {
        const bool branch_taken_0x2244e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2244e8) {
            ctx->pc = 0x224518u;
            goto label_224518;
        }
    }
    ctx->pc = 0x2244F0u;
    // 0x2244f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2244f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2244f4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2244F4u;
    {
        const bool branch_taken_0x2244f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2244f4) {
            ctx->pc = 0x224518u;
            goto label_224518;
        }
    }
    ctx->pc = 0x2244FCu;
    // 0x2244fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2244FCu;
    {
        const bool branch_taken_0x2244fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244fc) {
            ctx->pc = 0x224518u;
            goto label_224518;
        }
    }
    ctx->pc = 0x224504u;
    // 0x224504: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x224504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224508: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224508u;
    {
        const bool branch_taken_0x224508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224508) {
            ctx->pc = 0x224518u;
            goto label_224518;
        }
    }
    ctx->pc = 0x224510u;
    // 0x224510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x224510u;
    {
        const bool branch_taken_0x224510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224510u;
        // 0x224514: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x224510) {
            ctx->pc = 0x22451Cu;
            goto label_22451c;
        }
    }
    ctx->pc = 0x224518u;
label_224518:
    // 0x224518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22451c:
    // 0x22451c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22451cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224520: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x224520u;
    {
        const bool branch_taken_0x224520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224520) {
            ctx->pc = 0x224524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224520u;
            // 0x224524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224530u;
            goto label_224530;
        }
    }
    ctx->pc = 0x224528u;
    // 0x224528: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x224528u;
    {
        const bool branch_taken_0x224528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224528u;
        // 0x22452c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224528) {
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x224530u;
label_224530:
    // 0x224530: 0xc088300  jal         func_220C00
    ctx->pc = 0x224530u;
    SET_GPR_U32(ctx, 31, 0x224538u);
    ctx->pc = 0x224534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224530u;
    // 0x224534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x224530u, 0x224538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224538u;
label_224538:
    // 0x224538: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x224538u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22453c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22453cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x224540: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x224540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x224544: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x224544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x224548: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x224548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22454c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x22454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x224550: 0x90444abb  lbu         $a0, 0x4ABB($v0)
    ctx->pc = 0x224550u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
    // 0x224554: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x224554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x224558: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x224558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22455c: 0x50200027  beql        $at, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x22455Cu;
    {
        const bool branch_taken_0x22455c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22455c) {
            ctx->pc = 0x224560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22455Cu;
            // 0x224560: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x224564u;
    // 0x224564: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x224564u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224568: 0x14102a  slt         $v0, $zero, $s4
    ctx->pc = 0x224568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x22456c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22456Cu;
    {
        const bool branch_taken_0x22456c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22456Cu;
        // 0x224570: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22456c) {
            ctx->pc = 0x22457Cu;
            goto label_22457c;
        }
    }
    ctx->pc = 0x224574u;
label_224574:
    // 0x224574: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x224574u;
    {
        const bool branch_taken_0x224574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224574u;
        // 0x224578: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224574) {
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x22457Cu;
label_22457c:
    // 0x22457c: 0x327300ff  andi        $s3, $s3, 0xFF
    ctx->pc = 0x22457cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_224580:
    // 0x224580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x224580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x224584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x224588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22458c: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x22458Cu;
    SET_GPR_U32(ctx, 31, 0x224594u);
    ctx->pc = 0x224590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22458Cu;
    // 0x224590: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x22458Cu, 0x224594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224594u;
label_224594:
    // 0x224594: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x224594u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x224598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22459c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22459cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2245a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2245a4: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x2245A4u;
    SET_GPR_U32(ctx, 31, 0x2245ACu);
    ctx->pc = 0x2245A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2245A4u;
    // 0x2245a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x2245A4u, 0x2245ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245ACu;
label_2245ac:
    // 0x2245ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2245acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245b0: 0xc088364  jal         func_220D90
    ctx->pc = 0x2245B0u;
    SET_GPR_U32(ctx, 31, 0x2245B8u);
    ctx->pc = 0x2245B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2245B0u;
    // 0x2245b4: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x2245B0u, 0x2245B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245B8u;
label_2245b8:
    // 0x2245b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2245b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2245bc: 0x56620003  bnel        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2245BCu;
    {
        const bool branch_taken_0x2245bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2245bc) {
            ctx->pc = 0x2245C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2245BCu;
            // 0x2245c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2245CCu;
            goto label_2245cc;
        }
    }
    ctx->pc = 0x2245C4u;
    // 0x2245c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2245C4u;
    {
        const bool branch_taken_0x2245c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2245C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245C4u;
        // 0x2245c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245c4) {
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x2245CCu;
label_2245cc:
    // 0x2245cc: 0xc088364  jal         func_220D90
    ctx->pc = 0x2245CCu;
    SET_GPR_U32(ctx, 31, 0x2245D4u);
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x2245CCu, 0x2245D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245D4u;
label_2245d4:
    // 0x2245d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2245d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2245d8: 0x52620008  beql        $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2245D8u;
    {
        const bool branch_taken_0x2245d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2245d8) {
            ctx->pc = 0x2245DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2245D8u;
            // 0x2245dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2245FCu;
            goto label_2245fc;
        }
    }
    ctx->pc = 0x2245E0u;
    // 0x2245e0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2245e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2245e4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2245e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2245e8: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x2245e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2245ec: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2245ECu;
    {
        const bool branch_taken_0x2245ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2245ec) {
            ctx->pc = 0x224580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224580;
        }
    }
    ctx->pc = 0x2245F4u;
    // 0x2245f4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2245F4u;
    {
        const bool branch_taken_0x2245f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2245f4) {
            ctx->pc = 0x224574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224574;
        }
    }
    ctx->pc = 0x2245FCu;
label_2245fc:
    // 0x2245fc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2245fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224600: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x224600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224604: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x224604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224608: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22460c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22460cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224618: 0x3e00008  jr          $ra
    ctx->pc = 0x224618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224618u;
        // 0x22461c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224620u;
}
