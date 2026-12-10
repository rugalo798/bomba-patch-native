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

// Function: sub_0034B980
// Address: 0x34b980 - 0x34be70
void sub_0034B980_0x34b980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034B980_0x34b980");
#endif

    switch (ctx->pc) {
        case 0x34b9b8u: goto label_34b9b8;
        case 0x34b9ccu: goto label_34b9cc;
        case 0x34b9f4u: goto label_34b9f4;
        case 0x34ba18u: goto label_34ba18;
        case 0x34ba38u: goto label_34ba38;
        case 0x34ba4cu: goto label_34ba4c;
        case 0x34ba5cu: goto label_34ba5c;
        case 0x34ba9cu: goto label_34ba9c;
        case 0x34bab4u: goto label_34bab4;
        case 0x34bac4u: goto label_34bac4;
        case 0x34baecu: goto label_34baec;
        case 0x34bb14u: goto label_34bb14;
        case 0x34bb2cu: goto label_34bb2c;
        case 0x34bb64u: goto label_34bb64;
        case 0x34bb88u: goto label_34bb88;
        case 0x34bbacu: goto label_34bbac;
        case 0x34bbd0u: goto label_34bbd0;
        case 0x34bc00u: goto label_34bc00;
        case 0x34bc1cu: goto label_34bc1c;
        case 0x34bc3cu: goto label_34bc3c;
        case 0x34bc70u: goto label_34bc70;
        case 0x34bc88u: goto label_34bc88;
        case 0x34bca0u: goto label_34bca0;
        case 0x34bce4u: goto label_34bce4;
        case 0x34bd00u: goto label_34bd00;
        case 0x34bd20u: goto label_34bd20;
        case 0x34bd44u: goto label_34bd44;
        case 0x34bd5cu: goto label_34bd5c;
        case 0x34bd74u: goto label_34bd74;
        case 0x34bd98u: goto label_34bd98;
        case 0x34bdb0u: goto label_34bdb0;
        case 0x34bdc4u: goto label_34bdc4;
        case 0x34bddcu: goto label_34bddc;
        case 0x34bdf4u: goto label_34bdf4;
        case 0x34be08u: goto label_34be08;
        case 0x34be1cu: goto label_34be1c;
        case 0x34be44u: goto label_34be44;
        default: break;
    }

    ctx->pc = 0x34b980u;

    // 0x34b980: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34b980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x34b984: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34b984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x34b988: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34b988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34b98c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34b990: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34b990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34b994: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34b994u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b998: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34b99c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x34b99cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b9a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34b9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34b9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34b9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b9a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34b9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34b9ac: 0x26930018  addiu       $s3, $s4, 0x18
    ctx->pc = 0x34b9acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x34b9b0: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x34B9B0u;
    SET_GPR_U32(ctx, 31, 0x34B9B8u);
    ctx->pc = 0x34B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B9B0u;
    // 0x34b9b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x34B9B0u, 0x34B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9B8u;
label_34b9b8:
    // 0x34b9b8: 0x86630028  lh          $v1, 0x28($s3)
    ctx->pc = 0x34b9b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x34b9bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34b9c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34b9c4: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x34B9C4u;
    SET_GPR_U32(ctx, 31, 0x34B9CCu);
    ctx->pc = 0x34B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B9C4u;
    // 0x34b9c8: 0xa7a20090  sh          $v0, 0x90($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x34B9C4u, 0x34B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9CCu;
label_34b9cc:
    // 0x34b9cc: 0x8663002a  lh          $v1, 0x2A($s3)
    ctx->pc = 0x34b9ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x34b9d0: 0x27b0008e  addiu       $s0, $sp, 0x8E
    ctx->pc = 0x34b9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x34b9d4: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x34b9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x34b9d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34b9dc: 0xa7a20092  sh          $v0, 0x92($sp)
    ctx->pc = 0x34b9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x34b9e0: 0x86620028  lh          $v0, 0x28($s3)
    ctx->pc = 0x34b9e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x34b9e4: 0xa7a2008c  sh          $v0, 0x8C($sp)
    ctx->pc = 0x34b9e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x34b9e8: 0x8662002a  lh          $v0, 0x2A($s3)
    ctx->pc = 0x34b9e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x34b9ec: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x34B9ECu;
    SET_GPR_U32(ctx, 31, 0x34B9F4u);
    ctx->pc = 0x34B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B9ECu;
    // 0x34b9f0: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x34B9ECu, 0x34B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9F4u;
label_34b9f4:
    // 0x34b9f4: 0x8663002a  lh          $v1, 0x2A($s3)
    ctx->pc = 0x34b9f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x34b9f8: 0x86620028  lh          $v0, 0x28($s3)
    ctx->pc = 0x34b9f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x34b9fc: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x34b9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34ba00: 0x87a5008c  lh          $a1, 0x8C($sp)
    ctx->pc = 0x34ba00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x34ba04: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x34ba04u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34ba08: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BA08u;
    {
        const bool branch_taken_0x34ba08 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x34BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA08u;
        // 0x34ba0c: 0xa49021  addu        $s2, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba08) {
            ctx->pc = 0x34BA18u;
            goto label_34ba18;
        }
    }
    ctx->pc = 0x34BA10u;
    // 0x34ba10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34BA10u;
    {
        const bool branch_taken_0x34ba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA10u;
        // 0x34ba14: 0x8683000e  lh          $v1, 0xE($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba10) {
            ctx->pc = 0x34BA20u;
            goto label_34ba20;
        }
    }
    ctx->pc = 0x34BA18u;
label_34ba18:
    // 0x34ba18: 0x118823  negu        $s1, $s1
    ctx->pc = 0x34ba18u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x34ba1c: 0x8683000e  lh          $v1, 0xE($s4)
    ctx->pc = 0x34ba1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
label_34ba20:
    // 0x34ba20: 0x8682000c  lh          $v0, 0xC($s4)
    ctx->pc = 0x34ba20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34ba24: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x34ba24u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34ba28: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BA28u;
    {
        const bool branch_taken_0x34ba28 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x34BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA28u;
        // 0x34ba2c: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba28) {
            ctx->pc = 0x34BA38u;
            goto label_34ba38;
        }
    }
    ctx->pc = 0x34BA30u;
    // 0x34ba30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34BA30u;
    {
        const bool branch_taken_0x34ba30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA30u;
        // 0x34ba34: 0x92660008  lbu         $a2, 0x8($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba30) {
            ctx->pc = 0x34BA40u;
            goto label_34ba40;
        }
    }
    ctx->pc = 0x34BA38u;
label_34ba38:
    // 0x34ba38: 0x108023  negu        $s0, $s0
    ctx->pc = 0x34ba38u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x34ba3c: 0x92660008  lbu         $a2, 0x8($s3)
    ctx->pc = 0x34ba3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_34ba40:
    // 0x34ba40: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x34ba40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x34ba44: 0xc0c5ea0  jal         func_317A80
    ctx->pc = 0x34BA44u;
    SET_GPR_U32(ctx, 31, 0x34BA4Cu);
    ctx->pc = 0x34BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BA44u;
    // 0x34ba48: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317A80u, 0x34BA44u, 0x34BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BA4Cu;
label_34ba4c:
    // 0x34ba4c: 0x92660008  lbu         $a2, 0x8($s3)
    ctx->pc = 0x34ba4cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34ba50: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x34ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x34ba54: 0xc0c5ea0  jal         func_317A80
    ctx->pc = 0x34BA54u;
    SET_GPR_U32(ctx, 31, 0x34BA5Cu);
    ctx->pc = 0x34BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BA54u;
    // 0x34ba58: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317A80u, 0x34BA54u, 0x34BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BA5Cu;
label_34ba5c:
    // 0x34ba5c: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x34ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x34ba60: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34ba60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34ba64: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ba64u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34ba68: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34BA68u;
    {
        const bool branch_taken_0x34ba68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ba68) {
            ctx->pc = 0x34BA7Cu;
            goto label_34ba7c;
        }
    }
    ctx->pc = 0x34BA70u;
    // 0x34ba70: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x34ba70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x34ba74: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34ba74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34ba78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ba78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34ba7c:
    // 0x34ba7c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34BA7Cu;
    {
        const bool branch_taken_0x34ba7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ba7c) {
            ctx->pc = 0x34BA90u;
            goto label_34ba90;
        }
    }
    ctx->pc = 0x34BA84u;
    // 0x34ba84: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x34ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x34ba88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34ba88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34ba8c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34ba8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34ba90:
    // 0x34ba90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34ba90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ba94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BA94u;
    SET_GPR_U32(ctx, 31, 0x34BA9Cu);
    ctx->pc = 0x34BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BA94u;
    // 0x34ba98: 0x240500c5  addiu       $a1, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BA94u, 0x34BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BA9Cu;
label_34ba9c:
    // 0x34ba9c: 0x92620030  lbu         $v0, 0x30($s3)
    ctx->pc = 0x34ba9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x34baa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34baa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34baa4: 0x240500c6  addiu       $a1, $zero, 0xC6
    ctx->pc = 0x34baa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x34baa8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34baa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34baac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BAACu;
    SET_GPR_U32(ctx, 31, 0x34BAB4u);
    ctx->pc = 0x34BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BAACu;
    // 0x34bab0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BAACu, 0x34BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BAB4u;
label_34bab4:
    // 0x34bab4: 0x92860005  lbu         $a2, 0x5($s4)
    ctx->pc = 0x34bab4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x34bab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34babc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BABCu;
    SET_GPR_U32(ctx, 31, 0x34BAC4u);
    ctx->pc = 0x34BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BABCu;
    // 0x34bac0: 0x240500c7  addiu       $a1, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BABCu, 0x34BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BAC4u;
label_34bac4:
    // 0x34bac4: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34bac8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x34bac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x34bacc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34baccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bad0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BAD0u;
    {
        const bool branch_taken_0x34bad0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bad0) {
            ctx->pc = 0x34BAE0u;
            goto label_34bae0;
        }
    }
    ctx->pc = 0x34BAD8u;
    // 0x34bad8: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34badc: 0x2846000e  slti        $a2, $v0, 0xE
    ctx->pc = 0x34badcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_34bae0:
    // 0x34bae0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bae4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BAE4u;
    SET_GPR_U32(ctx, 31, 0x34BAECu);
    ctx->pc = 0x34BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BAE4u;
    // 0x34bae8: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BAE4u, 0x34BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BAECu;
label_34baec:
    // 0x34baec: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34baecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34baf0: 0x2846000d  slti        $a2, $v0, 0xD
    ctx->pc = 0x34baf0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x34baf4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34BAF4u;
    {
        const bool branch_taken_0x34baf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34baf4) {
            ctx->pc = 0x34BB08u;
            goto label_34bb08;
        }
    }
    ctx->pc = 0x34BAFCu;
    // 0x34bafc: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bb00: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x34bb00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x34bb04: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34bb04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34bb08:
    // 0x34bb08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BB0Cu;
    SET_GPR_U32(ctx, 31, 0x34BB14u);
    ctx->pc = 0x34BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB0Cu;
    // 0x34bb10: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BB0Cu, 0x34BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB14u;
label_34bb14:
    // 0x34bb14: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34bb18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb1c: 0x240500ca  addiu       $a1, $zero, 0xCA
    ctx->pc = 0x34bb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
    // 0x34bb20: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x34bb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x34bb24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BB24u;
    SET_GPR_U32(ctx, 31, 0x34BB2Cu);
    ctx->pc = 0x34BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB24u;
    // 0x34bb28: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BB24u, 0x34BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB2Cu;
label_34bb2c:
    // 0x34bb2c: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x34bb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x34bb30: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bb30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34bb34: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BB34u;
    {
        const bool branch_taken_0x34bb34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bb34) {
            ctx->pc = 0x34BB44u;
            goto label_34bb44;
        }
    }
    ctx->pc = 0x34BB3Cu;
    // 0x34bb3c: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x34bb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x34bb40: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bb40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34bb44:
    // 0x34bb44: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34BB44u;
    {
        const bool branch_taken_0x34bb44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bb44) {
            ctx->pc = 0x34BB58u;
            goto label_34bb58;
        }
    }
    ctx->pc = 0x34BB4Cu;
    // 0x34bb4c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x34bb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x34bb50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34bb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bb54: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34bb54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34bb58:
    // 0x34bb58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BB5Cu;
    SET_GPR_U32(ctx, 31, 0x34BB64u);
    ctx->pc = 0x34BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB5Cu;
    // 0x34bb60: 0x240500cb  addiu       $a1, $zero, 0xCB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BB5Cu, 0x34BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB64u;
label_34bb64:
    // 0x34bb64: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x34bb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bb68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb6c: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x34bb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x34bb70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34bb74: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34bb78: 0x8442008c  lh          $v0, 0x8C($v0)
    ctx->pc = 0x34bb78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x34bb7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34bb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bb80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BB80u;
    SET_GPR_U32(ctx, 31, 0x34BB88u);
    ctx->pc = 0x34BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB80u;
    // 0x34bb84: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BB80u, 0x34BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB88u;
label_34bb88:
    // 0x34bb88: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x34bb88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bb8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb90: 0x240500cd  addiu       $a1, $zero, 0xCD
    ctx->pc = 0x34bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x34bb94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34bb98: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34bb9c: 0x8442008c  lh          $v0, 0x8C($v0)
    ctx->pc = 0x34bb9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x34bba0: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x34bba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x34bba4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BBA4u;
    SET_GPR_U32(ctx, 31, 0x34BBACu);
    ctx->pc = 0x34BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BBA4u;
    // 0x34bba8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BBA4u, 0x34BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BBACu;
label_34bbac:
    // 0x34bbac: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x34bbacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x34bbb0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34bbb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34bbb4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BBB4u;
    {
        const bool branch_taken_0x34bbb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bbb4) {
            ctx->pc = 0x34BBC4u;
            goto label_34bbc4;
        }
    }
    ctx->pc = 0x34BBBCu;
    // 0x34bbbc: 0x2c03026  xor         $a2, $s6, $zero
    ctx->pc = 0x34bbbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 0));
    // 0x34bbc0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34bbc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34bbc4:
    // 0x34bbc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bbc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BBC8u;
    SET_GPR_U32(ctx, 31, 0x34BBD0u);
    ctx->pc = 0x34BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BBC8u;
    // 0x34bbcc: 0x240500ce  addiu       $a1, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BBC8u, 0x34BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BBD0u;
label_34bbd0:
    // 0x34bbd0: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34bbd4: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x34bbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x34bbd8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bbd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34bbdc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34BBDCu;
    {
        const bool branch_taken_0x34bbdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bbdc) {
            ctx->pc = 0x34BBF4u;
            goto label_34bbf4;
        }
    }
    ctx->pc = 0x34BBE4u;
    // 0x34bbe4: 0x8683000c  lh          $v1, 0xC($s4)
    ctx->pc = 0x34bbe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34bbe8: 0x8682000e  lh          $v0, 0xE($s4)
    ctx->pc = 0x34bbe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x34bbec: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34bbecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34bbf0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34bbf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34bbf4:
    // 0x34bbf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bbf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BBF8u;
    SET_GPR_U32(ctx, 31, 0x34BC00u);
    ctx->pc = 0x34BBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BBF8u;
    // 0x34bbfc: 0x240500cf  addiu       $a1, $zero, 0xCF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BBF8u, 0x34BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC00u;
label_34bc00:
    // 0x34bc00: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x34bc00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bc04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bc08: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x34bc08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x34bc0c: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x34bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x34bc10: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34bc10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34bc14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BC14u;
    SET_GPR_U32(ctx, 31, 0x34BC1Cu);
    ctx->pc = 0x34BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC14u;
    // 0x34bc18: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BC14u, 0x34BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC1Cu;
label_34bc1c:
    // 0x34bc1c: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x34bc1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x34bc20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bc24: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x34bc24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bc28: 0x240500d1  addiu       $a1, $zero, 0xD1
    ctx->pc = 0x34bc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x34bc2c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34bc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bc30: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34bc30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34bc34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BC34u;
    SET_GPR_U32(ctx, 31, 0x34BC3Cu);
    ctx->pc = 0x34BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC34u;
    // 0x34bc38: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BC34u, 0x34BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC3Cu;
label_34bc3c:
    // 0x34bc3c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x34bc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x34bc40: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bc40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34bc44: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BC44u;
    {
        const bool branch_taken_0x34bc44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bc44) {
            ctx->pc = 0x34BC54u;
            goto label_34bc54;
        }
    }
    ctx->pc = 0x34BC4Cu;
    // 0x34bc4c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x34bc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x34bc50: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bc50u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34bc54:
    // 0x34bc54: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BC54u;
    {
        const bool branch_taken_0x34bc54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bc54) {
            ctx->pc = 0x34BC64u;
            goto label_34bc64;
        }
    }
    ctx->pc = 0x34BC5Cu;
    // 0x34bc5c: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x34bc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x34bc60: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34bc60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34bc64:
    // 0x34bc64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bc68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BC68u;
    SET_GPR_U32(ctx, 31, 0x34BC70u);
    ctx->pc = 0x34BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC68u;
    // 0x34bc6c: 0x240500d2  addiu       $a1, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BC68u, 0x34BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC70u;
label_34bc70:
    // 0x34bc70: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34bc74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bc78: 0x240500d3  addiu       $a1, $zero, 0xD3
    ctx->pc = 0x34bc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x34bc7c: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x34bc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x34bc80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BC80u;
    SET_GPR_U32(ctx, 31, 0x34BC88u);
    ctx->pc = 0x34BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC80u;
    // 0x34bc84: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BC80u, 0x34BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC88u;
label_34bc88:
    // 0x34bc88: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x34bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x34bc8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bc90: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x34bc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x34bc94: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x34bc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x34bc98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BC98u;
    SET_GPR_U32(ctx, 31, 0x34BCA0u);
    ctx->pc = 0x34BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC98u;
    // 0x34bc9c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BC98u, 0x34BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BCA0u;
label_34bca0:
    // 0x34bca0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34bca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34bca4: 0x1244000c  beq         $s2, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x34BCA4u;
    {
        const bool branch_taken_0x34bca4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x34BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BCA4u;
        // 0x34bca8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bca4) {
            ctx->pc = 0x34BCD8u;
            goto label_34bcd8;
        }
    }
    ctx->pc = 0x34BCACu;
    // 0x34bcac: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x34bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bcb0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x34bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x34bcb4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34BCB4u;
    {
        const bool branch_taken_0x34bcb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34bcb4) {
            ctx->pc = 0x34BCCCu;
            goto label_34bccc;
        }
    }
    ctx->pc = 0x34BCBCu;
    // 0x34bcbc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x34bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34bcc0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34BCC0u;
    {
        const bool branch_taken_0x34bcc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34bcc0) {
            ctx->pc = 0x34BCCCu;
            goto label_34bccc;
        }
    }
    ctx->pc = 0x34BCC8u;
    // 0x34bcc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34bcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bccc:
    // 0x34bccc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34BCCCu;
    {
        const bool branch_taken_0x34bccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bccc) {
            ctx->pc = 0x34BCD8u;
            goto label_34bcd8;
        }
    }
    ctx->pc = 0x34BCD4u;
    // 0x34bcd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34bcd8:
    // 0x34bcd8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bcdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BCDCu;
    SET_GPR_U32(ctx, 31, 0x34BCE4u);
    ctx->pc = 0x34BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BCDCu;
    // 0x34bce0: 0x240500d5  addiu       $a1, $zero, 0xD5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BCDCu, 0x34BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BCE4u;
label_34bce4:
    // 0x34bce4: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x34bce4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bce8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bcec: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x34bcecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x34bcf0: 0x240500d6  addiu       $a1, $zero, 0xD6
    ctx->pc = 0x34bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x34bcf4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34bcf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34bcf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BCF8u;
    SET_GPR_U32(ctx, 31, 0x34BD00u);
    ctx->pc = 0x34BCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BCF8u;
    // 0x34bcfc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BCF8u, 0x34BD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD00u;
label_34bd00:
    // 0x34bd00: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x34bd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x34bd04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bd08: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x34bd08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x34bd0c: 0x240500d7  addiu       $a1, $zero, 0xD7
    ctx->pc = 0x34bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x34bd10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34bd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bd14: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34bd14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34bd18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BD18u;
    SET_GPR_U32(ctx, 31, 0x34BD20u);
    ctx->pc = 0x34BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD18u;
    // 0x34bd1c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BD18u, 0x34BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD20u;
label_34bd20:
    // 0x34bd20: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x34bd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x34bd24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bd24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34bd28: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BD28u;
    {
        const bool branch_taken_0x34bd28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bd28) {
            ctx->pc = 0x34BD38u;
            goto label_34bd38;
        }
    }
    ctx->pc = 0x34BD30u;
    // 0x34bd30: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34bd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34bd34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34bd34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34bd38:
    // 0x34bd38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bd3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BD3Cu;
    SET_GPR_U32(ctx, 31, 0x34BD44u);
    ctx->pc = 0x34BD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD3Cu;
    // 0x34bd40: 0x240500d8  addiu       $a1, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BD3Cu, 0x34BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD44u;
label_34bd44:
    // 0x34bd44: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bd48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bd4c: 0x240500d9  addiu       $a1, $zero, 0xD9
    ctx->pc = 0x34bd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x34bd50: 0x38420011  xori        $v0, $v0, 0x11
    ctx->pc = 0x34bd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)17);
    // 0x34bd54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BD54u;
    SET_GPR_U32(ctx, 31, 0x34BD5Cu);
    ctx->pc = 0x34BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD54u;
    // 0x34bd58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BD54u, 0x34BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD5Cu;
label_34bd5c:
    // 0x34bd5c: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bd60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bd64: 0x240500da  addiu       $a1, $zero, 0xDA
    ctx->pc = 0x34bd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x34bd68: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x34bd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x34bd6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BD6Cu;
    SET_GPR_U32(ctx, 31, 0x34BD74u);
    ctx->pc = 0x34BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD6Cu;
    // 0x34bd70: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BD6Cu, 0x34BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD74u;
label_34bd74:
    // 0x34bd74: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x34bd74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34bd78: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34bd78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bd7c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34BD7Cu;
    {
        const bool branch_taken_0x34bd7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34bd7c) {
            ctx->pc = 0x34BD8Cu;
            goto label_34bd8c;
        }
    }
    ctx->pc = 0x34BD84u;
    // 0x34bd84: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x34bd84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34bd88: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34bd88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34bd8c:
    // 0x34bd8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bd90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BD90u;
    SET_GPR_U32(ctx, 31, 0x34BD98u);
    ctx->pc = 0x34BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD90u;
    // 0x34bd94: 0x240500db  addiu       $a1, $zero, 0xDB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BD90u, 0x34BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD98u;
label_34bd98:
    // 0x34bd98: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bd9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bda0: 0x240500dc  addiu       $a1, $zero, 0xDC
    ctx->pc = 0x34bda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x34bda4: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x34bda4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x34bda8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BDA8u;
    SET_GPR_U32(ctx, 31, 0x34BDB0u);
    ctx->pc = 0x34BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BDA8u;
    // 0x34bdac: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BDA8u, 0x34BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BDB0u;
label_34bdb0:
    // 0x34bdb0: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bdb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bdb8: 0x240500dd  addiu       $a1, $zero, 0xDD
    ctx->pc = 0x34bdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x34bdbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BDBCu;
    SET_GPR_U32(ctx, 31, 0x34BDC4u);
    ctx->pc = 0x34BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BDBCu;
    // 0x34bdc0: 0x28460009  slti        $a2, $v0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BDBCu, 0x34BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BDC4u;
label_34bdc4:
    // 0x34bdc4: 0x92620030  lbu         $v0, 0x30($s3)
    ctx->pc = 0x34bdc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x34bdc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bdcc: 0x240500de  addiu       $a1, $zero, 0xDE
    ctx->pc = 0x34bdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x34bdd0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34bdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34bdd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BDD4u;
    SET_GPR_U32(ctx, 31, 0x34BDDCu);
    ctx->pc = 0x34BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BDD4u;
    // 0x34bdd8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BDD4u, 0x34BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BDDCu;
label_34bddc:
    // 0x34bddc: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bde0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bde4: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x34bde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x34bde8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x34bde8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x34bdec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BDECu;
    SET_GPR_U32(ctx, 31, 0x34BDF4u);
    ctx->pc = 0x34BDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BDECu;
    // 0x34bdf0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BDECu, 0x34BDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BDF4u;
label_34bdf4:
    // 0x34bdf4: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x34bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x34bdf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bdfc: 0x240500e0  addiu       $a1, $zero, 0xE0
    ctx->pc = 0x34bdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x34be00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BE00u;
    SET_GPR_U32(ctx, 31, 0x34BE08u);
    ctx->pc = 0x34BE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE00u;
    // 0x34be04: 0x2846000d  slti        $a2, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BE00u, 0x34BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE08u;
label_34be08:
    // 0x34be08: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x34be08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x34be0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34be0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34be10: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34be10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34be14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BE14u;
    SET_GPR_U32(ctx, 31, 0x34BE1Cu);
    ctx->pc = 0x34BE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE14u;
    // 0x34be18: 0x240500e1  addiu       $a1, $zero, 0xE1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BE14u, 0x34BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE1Cu;
label_34be1c:
    // 0x34be1c: 0x86630028  lh          $v1, 0x28($s3)
    ctx->pc = 0x34be1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x34be20: 0x8662002a  lh          $v0, 0x2A($s3)
    ctx->pc = 0x34be20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x34be24: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34BE24u;
    {
        const bool branch_taken_0x34be24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE24u;
        // 0x34be28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34be24) {
            ctx->pc = 0x34BE38u;
            goto label_34be38;
        }
    }
    ctx->pc = 0x34BE2Cu;
    // 0x34be2c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x34BE2Cu;
    {
        const bool branch_taken_0x34be2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34be2c) {
            ctx->pc = 0x34BE38u;
            goto label_34be38;
        }
    }
    ctx->pc = 0x34BE34u;
    // 0x34be34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34be34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34be38:
    // 0x34be38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34be3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BE3Cu;
    SET_GPR_U32(ctx, 31, 0x34BE44u);
    ctx->pc = 0x34BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE3Cu;
    // 0x34be40: 0x240500e2  addiu       $a1, $zero, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BE3Cu, 0x34BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BE44u;
label_34be44:
    // 0x34be44: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34be44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34be48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34be48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34be4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34be4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34be50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34be50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34be54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34be54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34be58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34be58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34be5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34be5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34be60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34be60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34be64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34be64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34be68: 0x3e00008  jr          $ra
    ctx->pc = 0x34BE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BE68u;
        // 0x34be6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BE70u;
}
