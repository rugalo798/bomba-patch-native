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

// Function: sub_001276C0
// Address: 0x1276c0 - 0x1278d0
void sub_001276C0_0x1276c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001276C0_0x1276c0");
#endif

    switch (ctx->pc) {
        case 0x127718u: goto label_127718;
        case 0x12773cu: goto label_12773c;
        case 0x127744u: goto label_127744;
        case 0x12774cu: goto label_12774c;
        case 0x127774u: goto label_127774;
        case 0x127788u: goto label_127788;
        case 0x12781cu: goto label_12781c;
        case 0x127850u: goto label_127850;
        case 0x1278a8u: goto label_1278a8;
        default: break;
    }

    ctx->pc = 0x1276c0u;

    // 0x1276c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1276c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1276c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1276c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1276c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1276c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1276cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1276ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1276d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1276d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1276d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1276d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1276d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1276d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1276dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1276dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1276e0: 0x2e610011  sltiu       $at, $s3, 0x11
    ctx->pc = 0x1276e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1276e4: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1276E4u;
    {
        const bool branch_taken_0x1276e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1276E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1276E4u;
        // 0x1276e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1276e4) {
            ctx->pc = 0x12773Cu;
            goto label_12773c;
        }
    }
    ctx->pc = 0x1276ECu;
    // 0x1276ec: 0x2e610010  sltiu       $at, $s3, 0x10
    ctx->pc = 0x1276ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1276f0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1276F0u;
    {
        const bool branch_taken_0x1276f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1276f0) {
            ctx->pc = 0x1276FCu;
            goto label_1276fc;
        }
    }
    ctx->pc = 0x1276F8u;
    // 0x1276f8: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1276f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1276fc:
    // 0x1276fc: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x1276fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x127700: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x127700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x127704: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x127704u;
    {
        const bool branch_taken_0x127704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x127704) {
            ctx->pc = 0x127750u;
            goto label_127750;
        }
    }
    ctx->pc = 0x12770Cu;
    // 0x12770c: 0x2e610021  sltiu       $at, $s3, 0x21
    ctx->pc = 0x12770cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x127710: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x127710u;
    {
        const bool branch_taken_0x127710 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x127714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127710u;
        // 0x127714: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127710) {
            ctx->pc = 0x12774Cu;
            goto label_12774c;
        }
    }
    ctx->pc = 0x127718u;
label_127718:
    // 0x127718: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x127718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12771c: 0x73102b  sltu        $v0, $v1, $s3
    ctx->pc = 0x12771cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x127720: 0x0  nop
    ctx->pc = 0x127720u;
    // NOP
    // 0x127724: 0x0  nop
    ctx->pc = 0x127724u;
    // NOP
    // 0x127728: 0x0  nop
    ctx->pc = 0x127728u;
    // NOP
    // 0x12772c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12772Cu;
    {
        const bool branch_taken_0x12772c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12772c) {
            ctx->pc = 0x127718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127718;
        }
    }
    ctx->pc = 0x127734u;
    // 0x127734: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x127734u;
    {
        const bool branch_taken_0x127734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127734u;
        // 0x127738: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127734) {
            ctx->pc = 0x127750u;
            goto label_127750;
        }
    }
    ctx->pc = 0x12773Cu;
label_12773c:
    // 0x12773c: 0xc049f58  jal         func_127D60
    ctx->pc = 0x12773Cu;
    SET_GPR_U32(ctx, 31, 0x127744u);
    ctx->pc = 0x127740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12773Cu;
    // 0x127740: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x12773Cu, 0x127744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127744u;
label_127744:
    // 0x127744: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x127744u;
    {
        const bool branch_taken_0x127744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127744u;
        // 0x127748: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127744) {
            ctx->pc = 0x1278B0u;
            goto label_1278b0;
        }
    }
    ctx->pc = 0x12774Cu;
label_12774c:
    // 0x12774c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x12774cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_127750:
    // 0x127750: 0x2cc1ffe0  sltiu       $at, $a2, -0x20
    ctx->pc = 0x127750u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4294967264) ? 1 : 0);
    // 0x127754: 0x50200055  beql        $at, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x127754u;
    {
        const bool branch_taken_0x127754 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127754) {
            ctx->pc = 0x127758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127754u;
            // 0x127758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1278ACu;
            goto label_1278ac;
        }
    }
    ctx->pc = 0x12775Cu;
    // 0x12775c: 0x24c30013  addiu       $v1, $a2, 0x13
    ctx->pc = 0x12775cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 19));
    // 0x127760: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x127760u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x127764: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x127764u;
    {
        const bool branch_taken_0x127764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127764) {
            ctx->pc = 0x127768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127764u;
            // 0x127768: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
            ctx->in_delay_slot = false;
            ctx->pc = 0x127774u;
            goto label_127774;
        }
    }
    ctx->pc = 0x12776Cu;
    // 0x12776c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12776Cu;
    {
        const bool branch_taken_0x12776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12776Cu;
        // 0x127770: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12776c) {
            ctx->pc = 0x127778u;
            goto label_127778;
        }
    }
    ctx->pc = 0x127774u;
label_127774:
    // 0x127774: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x127774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_127778:
    // 0x127778: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x127778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x12777c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12777cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127780: 0xc049f58  jal         func_127D60
    ctx->pc = 0x127780u;
    SET_GPR_U32(ctx, 31, 0x127788u);
    ctx->pc = 0x127784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127780u;
    // 0x127784: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x127780u, 0x127788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127788u;
label_127788:
    // 0x127788: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x127788u;
    {
        const bool branch_taken_0x127788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x127788) {
            ctx->pc = 0x12778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127788u;
            // 0x12778c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1278ACu;
            goto label_1278ac;
        }
    }
    ctx->pc = 0x127790u;
    // 0x127790: 0x2452fff8  addiu       $s2, $v0, -0x8
    ctx->pc = 0x127790u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x127794: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x127794u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x127798: 0x1810  mfhi        $v1
    ctx->pc = 0x127798u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x12779c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x12779Cu;
    {
        const bool branch_taken_0x12779c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12779c) {
            ctx->pc = 0x127854u;
            goto label_127854;
        }
    }
    ctx->pc = 0x1277A4u;
    // 0x1277a4: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1277a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1277a8: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x1277a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1277ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1277acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1277b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1277b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1277b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1277b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1277b8: 0x2102f  dsubu       $v0, $zero, $v0
    ctx->pc = 0x1277b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x1277bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1277bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1277c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1277c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1277c4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1277c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1277c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1277c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1277cc: 0x2451fff8  addiu       $s1, $v0, -0x8
    ctx->pc = 0x1277ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1277d0: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x1277d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1277d4: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x1277d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1277d8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1277D8u;
    {
        const bool branch_taken_0x1277d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1277d8) {
            ctx->pc = 0x1277E4u;
            goto label_1277e4;
        }
    }
    ctx->pc = 0x1277E0u;
    // 0x1277e0: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1277e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_1277e4:
    // 0x1277e4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1277e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1277e8: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x1277e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1277ec: 0x2323023  subu        $a2, $s1, $s2
    ctx->pc = 0x1277ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1277f0: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x1277f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1277f4: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1277f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1277f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1277F8u;
    {
        const bool branch_taken_0x1277f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1277FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1277F8u;
        // 0x1277fc: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1277f8) {
            ctx->pc = 0x12781Cu;
            goto label_12781c;
        }
    }
    ctx->pc = 0x127800u;
    // 0x127800: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x127800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x127804: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x127804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x127808: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x127808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x12780c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x12780cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x127810: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x127810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x127814: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x127814u;
    {
        const bool branch_taken_0x127814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127814u;
        // 0x127818: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127814) {
            ctx->pc = 0x1278ACu;
            goto label_1278ac;
        }
    }
    ctx->pc = 0x12781Cu;
label_12781c:
    // 0x12781c: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x12781cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x127820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x127820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127824: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x127824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x127828: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x127828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x12782c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x12782cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x127830: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x127830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x127834: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x127834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x127838: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x127838u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x12783c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x12783cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x127840: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x127840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x127844: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x127844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x127848: 0xc049ef4  jal         func_127BD0
    ctx->pc = 0x127848u;
    SET_GPR_U32(ctx, 31, 0x127850u);
    ctx->pc = 0x12784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127848u;
    // 0x12784c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127BD0u, 0x127848u, 0x127850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127850u;
label_127850:
    // 0x127850: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x127850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_127854:
    // 0x127854: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x127854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x127858: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x127858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x12785c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12785Cu;
    {
        const bool branch_taken_0x12785c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12785c) {
            ctx->pc = 0x1278A8u;
            goto label_1278a8;
        }
    }
    ctx->pc = 0x127864u;
    // 0x127864: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x127864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x127868: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x127868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x12786c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x12786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x127870: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x127870u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x127874: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x127874u;
    {
        const bool branch_taken_0x127874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127874) {
            ctx->pc = 0x1278A8u;
            goto label_1278a8;
        }
    }
    ctx->pc = 0x12787Cu;
    // 0x12787c: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x12787cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x127880: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x127880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127884: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x127884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x127888: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x127888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12788c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x12788cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x127890: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x127890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x127894: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x127894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x127898: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x127898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12789c: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x12789cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1278a0: 0xc049ef4  jal         func_127BD0
    ctx->pc = 0x1278A0u;
    SET_GPR_U32(ctx, 31, 0x1278A8u);
    ctx->pc = 0x1278A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1278A0u;
    // 0x1278a4: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127BD0u, 0x1278A0u, 0x1278A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1278A8u;
label_1278a8:
    // 0x1278a8: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x1278a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_1278ac:
    // 0x1278ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1278acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1278b0:
    // 0x1278b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1278b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1278b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1278b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1278b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1278b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1278bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1278bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1278c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1278c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1278c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1278C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1278C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1278C4u;
        // 0x1278c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1278C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1278CCu;
    // 0x1278cc: 0x0  nop
    ctx->pc = 0x1278ccu;
    // NOP
    ctx->pc = 0x1278d0u;
}
