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

// Function: sub_003138E0
// Address: 0x3138e0 - 0x313b40
void sub_003138E0_0x3138e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003138E0_0x3138e0");
#endif

    switch (ctx->pc) {
        case 0x313924u: goto label_313924;
        case 0x313938u: goto label_313938;
        case 0x313950u: goto label_313950;
        case 0x313958u: goto label_313958;
        case 0x313984u: goto label_313984;
        case 0x3139dcu: goto label_3139dc;
        case 0x3139f4u: goto label_3139f4;
        case 0x313a00u: goto label_313a00;
        case 0x313a18u: goto label_313a18;
        case 0x313a20u: goto label_313a20;
        case 0x313a40u: goto label_313a40;
        case 0x313a58u: goto label_313a58;
        case 0x313a60u: goto label_313a60;
        case 0x313a78u: goto label_313a78;
        case 0x313a80u: goto label_313a80;
        case 0x313a88u: goto label_313a88;
        case 0x313a90u: goto label_313a90;
        case 0x313a98u: goto label_313a98;
        case 0x313af0u: goto label_313af0;
        case 0x313af8u: goto label_313af8;
        case 0x313b18u: goto label_313b18;
        default: break;
    }

    ctx->pc = 0x3138e0u;

    // 0x3138e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3138e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3138e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3138e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3138e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3138e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3138ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3138ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3138f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3138f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3138f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3138f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3138f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3138f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3138fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3138fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x313900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x313904: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x313904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x313908: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x313908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31390c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31390Cu;
    {
        const bool branch_taken_0x31390c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x313910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31390Cu;
        // 0x313910: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31390c) {
            ctx->pc = 0x313924u;
            goto label_313924;
        }
    }
    ctx->pc = 0x313914u;
    // 0x313914: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x313914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x313918: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x313918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31391c: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x31391Cu;
    {
        const bool branch_taken_0x31391c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31391Cu;
        // 0x313920: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31391c) {
            ctx->pc = 0x313B18u;
            goto label_313b18;
        }
    }
    ctx->pc = 0x313924u;
label_313924:
    // 0x313924: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x313924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313928: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x313928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x31392c: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x31392cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x313930: 0xc0c4d68  jal         func_3135A0
    ctx->pc = 0x313930u;
    SET_GPR_U32(ctx, 31, 0x313938u);
    ctx->pc = 0x313934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313930u;
    // 0x313934: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3135A0u, 0x313930u, 0x313938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313938u;
label_313938:
    // 0x313938: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x313938u;
    {
        const bool branch_taken_0x313938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313938) {
            ctx->pc = 0x31393Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313938u;
            // 0x31393c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313950u;
            goto label_313950;
        }
    }
    ctx->pc = 0x313940u;
    // 0x313940: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x313940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x313944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x313944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313948: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x313948u;
    {
        const bool branch_taken_0x313948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313948u;
        // 0x31394c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313948) {
            ctx->pc = 0x313B18u;
            goto label_313b18;
        }
    }
    ctx->pc = 0x313950u;
label_313950:
    // 0x313950: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x313950u;
    SET_GPR_U32(ctx, 31, 0x313958u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x313950u, 0x313958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313958u;
label_313958:
    // 0x313958: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x313958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x31395c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31395cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313960: 0x5062001e  beql        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x313960u;
    {
        const bool branch_taken_0x313960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x313960) {
            ctx->pc = 0x313964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313960u;
            // 0x313964: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3139DCu;
            goto label_3139dc;
        }
    }
    ctx->pc = 0x313968u;
    // 0x313968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31396c: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x31396Cu;
    {
        const bool branch_taken_0x31396c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31396c) {
            ctx->pc = 0x313970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31396Cu;
            // 0x313970: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3139F4u;
            goto label_3139f4;
        }
    }
    ctx->pc = 0x313974u;
    // 0x313974: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x313974u;
    {
        const bool branch_taken_0x313974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x313974) {
            ctx->pc = 0x313978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313974u;
            // 0x313978: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313984u;
            goto label_313984;
        }
    }
    ctx->pc = 0x31397Cu;
    // 0x31397c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x31397Cu;
    {
        const bool branch_taken_0x31397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31397Cu;
        // 0x313980: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31397c) {
            ctx->pc = 0x3139F8u;
            goto label_3139f8;
        }
    }
    ctx->pc = 0x313984u;
label_313984:
    // 0x313984: 0x12420034  beq         $s2, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x313984u;
    {
        const bool branch_taken_0x313984 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313984) {
            ctx->pc = 0x313A58u;
            goto label_313a58;
        }
    }
    ctx->pc = 0x31398Cu;
    // 0x31398c: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x31398cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x313990: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x313990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x313994: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x313994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x313998: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x313998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x31399c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31399cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3139a0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x3139a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3139a4: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x3139a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3139a8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x3139a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3139ac: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x3139acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3139b0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x3139b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x3139b4: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x3139b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3139b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3139b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3139bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3139bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3139c0: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x3139c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x3139c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x3139c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3139c8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x3139c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3139cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3139ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3139d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3139d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3139d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3139D4u;
    {
        const bool branch_taken_0x3139d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3139D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139D4u;
        // 0x3139d8: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3139d4) {
            ctx->pc = 0x3139F4u;
            goto label_3139f4;
        }
    }
    ctx->pc = 0x3139DCu;
label_3139dc:
    // 0x3139dc: 0x52420005  beql        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3139DCu;
    {
        const bool branch_taken_0x3139dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3139dc) {
            ctx->pc = 0x3139E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3139DCu;
            // 0x3139e0: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3139F4u;
            goto label_3139f4;
        }
    }
    ctx->pc = 0x3139E4u;
    // 0x3139e4: 0x2e010002  sltiu       $at, $s0, 0x2
    ctx->pc = 0x3139e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3139e8: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x3139E8u;
    {
        const bool branch_taken_0x3139e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3139e8) {
            ctx->pc = 0x313A90u;
            goto label_313a90;
        }
    }
    ctx->pc = 0x3139F0u;
    // 0x3139f0: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x3139f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3139f4:
    // 0x3139f4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x3139f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3139f8:
    // 0x3139f8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3139F8u;
    SET_GPR_U32(ctx, 31, 0x313A00u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3139F8u, 0x313A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313A00u;
label_313a00:
    // 0x313a00: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x313a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x313a04: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x313a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x313a08: 0x222082b  sltu        $at, $s1, $v0
    ctx->pc = 0x313a08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x313a0c: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x313A0Cu;
    {
        const bool branch_taken_0x313a0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313a0c) {
            ctx->pc = 0x313AF0u;
            goto label_313af0;
        }
    }
    ctx->pc = 0x313A14u;
    // 0x313a14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x313a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_313a18:
    // 0x313a18: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x313A18u;
    {
        const bool branch_taken_0x313a18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x313a18) {
            ctx->pc = 0x313A44u;
            goto label_313a44;
        }
    }
    ctx->pc = 0x313A20u;
label_313a20:
    // 0x313a20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x313a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313a24: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x313A24u;
    {
        const bool branch_taken_0x313a24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x313a24) {
            ctx->pc = 0x313A40u;
            goto label_313a40;
        }
    }
    ctx->pc = 0x313A2Cu;
    // 0x313a2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313a30: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313A30u;
    {
        const bool branch_taken_0x313a30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x313a30) {
            ctx->pc = 0x313A40u;
            goto label_313a40;
        }
    }
    ctx->pc = 0x313A38u;
    // 0x313a38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x313A38u;
    {
        const bool branch_taken_0x313a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A38u;
        // 0x313a3c: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313a38) {
            ctx->pc = 0x313A48u;
            goto label_313a48;
        }
    }
    ctx->pc = 0x313A40u;
label_313a40:
    // 0x313a40: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x313a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_313a44:
    // 0x313a44: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x313a44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_313a48:
    // 0x313a48: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x313a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x313a4c: 0x401027  not         $v0, $v0
    ctx->pc = 0x313a4cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x313a50: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x313A50u;
    {
        const bool branch_taken_0x313a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A50u;
        // 0x313a54: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313a50) {
            ctx->pc = 0x313B18u;
            goto label_313b18;
        }
    }
    ctx->pc = 0x313A58u;
label_313a58:
    // 0x313a58: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313A58u;
    SET_GPR_U32(ctx, 31, 0x313A60u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313A58u, 0x313A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313A60u;
label_313a60:
    // 0x313a60: 0x90431040  lbu         $v1, 0x1040($v0)
    ctx->pc = 0x313a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4160)));
    // 0x313a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313a68: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313A68u;
    {
        const bool branch_taken_0x313a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x313a68) {
            ctx->pc = 0x313A80u;
            goto label_313a80;
        }
    }
    ctx->pc = 0x313A70u;
    // 0x313a70: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313A70u;
    SET_GPR_U32(ctx, 31, 0x313A78u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313A70u, 0x313A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313A78u;
label_313a78:
    // 0x313a78: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x313A78u;
    {
        const bool branch_taken_0x313a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A78u;
        // 0x313a7c: 0x8c511044  lw          $s1, 0x1044($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313a78) {
            ctx->pc = 0x3139F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3139f4;
        }
    }
    ctx->pc = 0x313A80u;
label_313a80:
    // 0x313a80: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313A80u;
    SET_GPR_U32(ctx, 31, 0x313A88u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313A80u, 0x313A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313A88u;
label_313a88:
    // 0x313a88: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x313A88u;
    {
        const bool branch_taken_0x313a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A88u;
        // 0x313a8c: 0x8c511048  lw          $s1, 0x1048($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313a88) {
            ctx->pc = 0x3139F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3139f4;
        }
    }
    ctx->pc = 0x313A90u;
label_313a90:
    // 0x313a90: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313A90u;
    SET_GPR_U32(ctx, 31, 0x313A98u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313A90u, 0x313A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313A98u;
label_313a98:
    // 0x313a98: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x313a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x313a9c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x313a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x313aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x313aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x313aa4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x313aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x313aa8: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x313aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x313aac: 0x24a52390  addiu       $a1, $a1, 0x2390
    ctx->pc = 0x313aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9104));
    // 0x313ab0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x313ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x313ab4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x313ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x313ab8: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x313ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x313abc: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x313abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x313ac0: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x313ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x313ac4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x313ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x313ac8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x313ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x313acc: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x313accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x313ad0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x313ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x313ad4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x313ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x313ad8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x313ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x313adc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x313adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x313ae0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x313ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x313ae4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x313ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x313ae8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x313AE8u;
    {
        const bool branch_taken_0x313ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AE8u;
        // 0x313aec: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ae8) {
            ctx->pc = 0x3139F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3139f4;
        }
    }
    ctx->pc = 0x313AF0u;
label_313af0:
    // 0x313af0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313AF0u;
    SET_GPR_U32(ctx, 31, 0x313AF8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313AF0u, 0x313AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313AF8u;
label_313af8:
    // 0x313af8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x313af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x313afc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x313afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x313b00: 0x24420063  addiu       $v0, $v0, 0x63
    ctx->pc = 0x313b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 99));
    // 0x313b04: 0x51082b  sltu        $at, $v0, $s1
    ctx->pc = 0x313b04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x313b08: 0x1020ffc5  beqz        $at, . + 4 + (-0x3B << 2)
    ctx->pc = 0x313B08u;
    {
        const bool branch_taken_0x313b08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313b08) {
            ctx->pc = 0x313A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313a20;
        }
    }
    ctx->pc = 0x313B10u;
    // 0x313b10: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x313B10u;
    {
        const bool branch_taken_0x313b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B10u;
        // 0x313b14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b10) {
            ctx->pc = 0x313A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313a18;
        }
    }
    ctx->pc = 0x313B18u;
label_313b18:
    // 0x313b18: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x313b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x313b1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x313b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x313b20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x313b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x313b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x313b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x313b28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x313b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x313b2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x313b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x313b30: 0x3e00008  jr          $ra
    ctx->pc = 0x313B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B30u;
        // 0x313b34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313B38u;
    // 0x313b38: 0x0  nop
    ctx->pc = 0x313b38u;
    // NOP
    // 0x313b3c: 0x0  nop
    ctx->pc = 0x313b3cu;
    // NOP
    ctx->pc = 0x313b40u;
}
