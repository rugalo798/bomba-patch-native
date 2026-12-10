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

// Function: sub_0033A0B0
// Address: 0x33a0b0 - 0x33a400
void sub_0033A0B0_0x33a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A0B0_0x33a0b0");
#endif

    switch (ctx->pc) {
        case 0x33a158u: goto label_33a158;
        case 0x33a164u: goto label_33a164;
        case 0x33a174u: goto label_33a174;
        case 0x33a1a4u: goto label_33a1a4;
        case 0x33a1b4u: goto label_33a1b4;
        case 0x33a1c0u: goto label_33a1c0;
        case 0x33a1d0u: goto label_33a1d0;
        case 0x33a1e4u: goto label_33a1e4;
        case 0x33a1f0u: goto label_33a1f0;
        case 0x33a200u: goto label_33a200;
        case 0x33a218u: goto label_33a218;
        case 0x33a234u: goto label_33a234;
        case 0x33a240u: goto label_33a240;
        case 0x33a250u: goto label_33a250;
        case 0x33a264u: goto label_33a264;
        case 0x33a27cu: goto label_33a27c;
        case 0x33a284u: goto label_33a284;
        case 0x33a294u: goto label_33a294;
        case 0x33a29cu: goto label_33a29c;
        case 0x33a2acu: goto label_33a2ac;
        case 0x33a2b4u: goto label_33a2b4;
        case 0x33a2c4u: goto label_33a2c4;
        case 0x33a2d4u: goto label_33a2d4;
        case 0x33a2e8u: goto label_33a2e8;
        case 0x33a2fcu: goto label_33a2fc;
        case 0x33a310u: goto label_33a310;
        case 0x33a324u: goto label_33a324;
        case 0x33a338u: goto label_33a338;
        case 0x33a34cu: goto label_33a34c;
        case 0x33a360u: goto label_33a360;
        case 0x33a374u: goto label_33a374;
        case 0x33a388u: goto label_33a388;
        case 0x33a39cu: goto label_33a39c;
        case 0x33a3acu: goto label_33a3ac;
        case 0x33a3c4u: goto label_33a3c4;
        default: break;
    }

    ctx->pc = 0x33a0b0u;

    // 0x33a0b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x33a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x33a0b4: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x33a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x33a0b8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x33a0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x33a0bc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x33a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x33a0c0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x33a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x33a0c4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x33a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x33a0c8: 0x27be00b6  addiu       $fp, $sp, 0xB6
    ctx->pc = 0x33a0c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 182));
    // 0x33a0cc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33a0d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33a0d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33a0d8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33a0d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a0dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33a0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33a0e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33a0e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33a0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33a0e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33a0ec: 0x9073e77d  lbu         $s3, -0x1883($v1)
    ctx->pc = 0x33a0ecu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x33a0f0: 0x8c435cf0  lw          $v1, 0x5CF0($v0)
    ctx->pc = 0x33a0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x33a0f4: 0x32720001  andi        $s2, $s3, 0x1
    ctx->pc = 0x33a0f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x33a0f8: 0x12b040  sll         $s6, $s2, 1
    ctx->pc = 0x33a0f8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x33a0fc: 0x8466000c  lh          $a2, 0xC($v1)
    ctx->pc = 0x33a0fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x33a100: 0x131043  sra         $v0, $s3, 1
    ctx->pc = 0x33a100u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 1));
    // 0x33a104: 0x84650300  lh          $a1, 0x300($v1)
    ctx->pc = 0x33a104u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 768)));
    // 0x33a108: 0xa7a600b4  sh          $a2, 0xB4($sp)
    ctx->pc = 0x33a108u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 6));
    // 0x33a10c: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x33a10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x33a110: 0xa7c50000  sh          $a1, 0x0($fp)
    ctx->pc = 0x33a110u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x33a114: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x33a114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x33a118: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x33a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x33a11c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x33a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x33a120: 0x848400b4  lh          $a0, 0xB4($a0)
    ctx->pc = 0x33a120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x33a124: 0x846300b4  lh          $v1, 0xB4($v1)
    ctx->pc = 0x33a124u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 180)));
    // 0x33a128: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A128u;
    {
        const bool branch_taken_0x33a128 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x33A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A128u;
        // 0x33a12c: 0x64b823  subu        $s7, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a128) {
            ctx->pc = 0x33A138u;
            goto label_33a138;
        }
    }
    ctx->pc = 0x33A130u;
    // 0x33a130: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x33a130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33a134: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x33a134u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_33a138:
    // 0x33a138: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x33a138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33a13c: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x33a13cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x33a140: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x33a140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x33a144: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a148: 0x9050e784  lbu         $s0, -0x187C($v0)
    ctx->pc = 0x33a148u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0xC7E784u));
    // 0x33a14c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x33a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33a150: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33A150u;
    SET_GPR_U32(ctx, 31, 0x33A158u);
    ctx->pc = 0x33A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A150u;
    // 0x33a154: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33A150u, 0x33A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A158u;
label_33a158:
    // 0x33a158: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a15c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x33A15Cu;
    SET_GPR_U32(ctx, 31, 0x33A164u);
    ctx->pc = 0x33A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A15Cu;
    // 0x33a160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x33A15Cu, 0x33A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A164u;
label_33a164:
    // 0x33a164: 0x27a400bf  addiu       $a0, $sp, 0xBF
    ctx->pc = 0x33a164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 191));
    // 0x33a168: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x33a168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33a16c: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x33A16Cu;
    SET_GPR_U32(ctx, 31, 0x33A174u);
    ctx->pc = 0x33A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A16Cu;
    // 0x33a170: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x33A16Cu, 0x33A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A174u;
label_33a174:
    // 0x33a174: 0x87a200b4  lh          $v0, 0xB4($sp)
    ctx->pc = 0x33a174u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x33a178: 0x27a400b2  addiu       $a0, $sp, 0xB2
    ctx->pc = 0x33a178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    // 0x33a17c: 0x87de0000  lh          $fp, 0x0($fp)
    ctx->pc = 0x33a17cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x33a180: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x33a180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x33a184: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x33a184u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x33a188: 0xa49e0000  sh          $fp, 0x0($a0)
    ctx->pc = 0x33a188u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 30));
    // 0x33a18c: 0x846200b0  lh          $v0, 0xB0($v1)
    ctx->pc = 0x33a18cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x33a190: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33a190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33a194: 0xa46200b0  sh          $v0, 0xB0($v1)
    ctx->pc = 0x33a194u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x33a198: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x33a198u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33a19c: 0xc26df4c  jal         func_9B7D30
    ctx->pc = 0x33A19Cu;
    SET_GPR_U32(ctx, 31, 0x33A1A4u);
    ctx->pc = 0x33A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A19Cu;
    // 0x33a1a0: 0x87a400b0  lh          $a0, 0xB0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B7D30u, 0x33A19Cu, 0x33A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1A4u;
label_33a1a4:
    // 0x33a1a4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x33a1a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x33a1a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1ac: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33A1ACu;
    SET_GPR_U32(ctx, 31, 0x33A1B4u);
    ctx->pc = 0x33A1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1ACu;
    // 0x33a1b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33A1ACu, 0x33A1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1B4u;
label_33a1b4:
    // 0x33a1b4: 0x87a400b4  lh          $a0, 0xB4($sp)
    ctx->pc = 0x33a1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x33a1b8: 0xc26df4c  jal         func_9B7D30
    ctx->pc = 0x33A1B8u;
    SET_GPR_U32(ctx, 31, 0x33A1C0u);
    ctx->pc = 0x33A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1B8u;
    // 0x33a1bc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B7D30u, 0x33A1B8u, 0x33A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1C0u;
label_33a1c0:
    // 0x33a1c0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x33a1c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33a1c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1c8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33A1C8u;
    SET_GPR_U32(ctx, 31, 0x33A1D0u);
    ctx->pc = 0x33A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1C8u;
    // 0x33a1cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33A1C8u, 0x33A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1D0u;
label_33a1d0:
    // 0x33a1d0: 0x2603026  xor         $a2, $s3, $zero
    ctx->pc = 0x33a1d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 0));
    // 0x33a1d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1d8: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x33a1d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a1dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A1DCu;
    SET_GPR_U32(ctx, 31, 0x33A1E4u);
    ctx->pc = 0x33A1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1DCu;
    // 0x33a1e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A1DCu, 0x33A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1E4u;
label_33a1e4:
    // 0x33a1e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1e8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33A1E8u;
    SET_GPR_U32(ctx, 31, 0x33A1F0u);
    ctx->pc = 0x33A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1E8u;
    // 0x33a1ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33A1E8u, 0x33A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1F0u;
label_33a1f0:
    // 0x33a1f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33a1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A1F8u;
    SET_GPR_U32(ctx, 31, 0x33A200u);
    ctx->pc = 0x33A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1F8u;
    // 0x33a1fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A1F8u, 0x33A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A200u;
label_33a200:
    // 0x33a200: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x33a200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x33a204: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a208: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33a208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33a20c: 0x2423026  xor         $a2, $s2, $v0
    ctx->pc = 0x33a20cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x33a210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A210u;
    SET_GPR_U32(ctx, 31, 0x33A218u);
    ctx->pc = 0x33A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A210u;
    // 0x33a214: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A210u, 0x33A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A218u;
label_33a218:
    // 0x33a218: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x33a218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x33a21c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a220: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x33a220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33a224: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33a224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33a228: 0x2423026  xor         $a2, $s2, $v0
    ctx->pc = 0x33a228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x33a22c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A22Cu;
    SET_GPR_U32(ctx, 31, 0x33A234u);
    ctx->pc = 0x33A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A22Cu;
    // 0x33a230: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A22Cu, 0x33A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A234u;
label_33a234:
    // 0x33a234: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a238: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33A238u;
    SET_GPR_U32(ctx, 31, 0x33A240u);
    ctx->pc = 0x33A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A238u;
    // 0x33a23c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33A238u, 0x33A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A240u;
label_33a240:
    // 0x33a240: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33a240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a244: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a248: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A248u;
    SET_GPR_U32(ctx, 31, 0x33A250u);
    ctx->pc = 0x33A24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A248u;
    // 0x33a24c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A248u, 0x33A250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A250u;
label_33a250:
    // 0x33a250: 0x3ae20001  xori        $v0, $s7, 0x1
    ctx->pc = 0x33a250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x33a254: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a258: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a258u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a25c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A25Cu;
    SET_GPR_U32(ctx, 31, 0x33A264u);
    ctx->pc = 0x33A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A25Cu;
    // 0x33a260: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A25Cu, 0x33A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A264u;
label_33a264:
    // 0x33a264: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x33a264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33a268: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a26c: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x33a26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x33a270: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33a270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33a274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A274u;
    SET_GPR_U32(ctx, 31, 0x33A27Cu);
    ctx->pc = 0x33A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A274u;
    // 0x33a278: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A274u, 0x33A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A27Cu;
label_33a27c:
    // 0x33a27c: 0xc0bd868  jal         func_2F61A0
    ctx->pc = 0x33A27Cu;
    SET_GPR_U32(ctx, 31, 0x33A284u);
    ctx->pc = 0x33A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A27Cu;
    // 0x33a280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F61A0u, 0x33A27Cu, 0x33A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A284u;
label_33a284:
    // 0x33a284: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33a284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a28c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A28Cu;
    SET_GPR_U32(ctx, 31, 0x33A294u);
    ctx->pc = 0x33A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A28Cu;
    // 0x33a290: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A28Cu, 0x33A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A294u;
label_33a294:
    // 0x33a294: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x33A294u;
    SET_GPR_U32(ctx, 31, 0x33A29Cu);
    ctx->pc = 0x33A298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A294u;
    // 0x33a298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x33A294u, 0x33A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A29Cu;
label_33a29c:
    // 0x33a29c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33a29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A2A4u;
    SET_GPR_U32(ctx, 31, 0x33A2ACu);
    ctx->pc = 0x33A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2A4u;
    // 0x33a2a8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A2A4u, 0x33A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2ACu;
label_33a2ac:
    // 0x33a2ac: 0xc0bd90c  jal         func_2F6430
    ctx->pc = 0x33A2ACu;
    SET_GPR_U32(ctx, 31, 0x33A2B4u);
    ctx->pc = 0x33A2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2ACu;
    // 0x33a2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6430u, 0x33A2ACu, 0x33A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2B4u;
label_33a2b4:
    // 0x33a2b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33a2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A2BCu;
    SET_GPR_U32(ctx, 31, 0x33A2C4u);
    ctx->pc = 0x33A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2BCu;
    // 0x33a2c0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A2BCu, 0x33A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2C4u;
label_33a2c4:
    // 0x33a2c4: 0x2a26000c  slti        $a2, $s1, 0xC
    ctx->pc = 0x33a2c4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x33a2c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A2CCu;
    SET_GPR_U32(ctx, 31, 0x33A2D4u);
    ctx->pc = 0x33A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2CCu;
    // 0x33a2d0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A2CCu, 0x33A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2D4u;
label_33a2d4:
    // 0x33a2d4: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x33a2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x33a2d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a2dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a2e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A2E0u;
    SET_GPR_U32(ctx, 31, 0x33A2E8u);
    ctx->pc = 0x33A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2E0u;
    // 0x33a2e4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A2E0u, 0x33A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2E8u;
label_33a2e8:
    // 0x33a2e8: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x33a2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x33a2ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a2f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a2f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A2F4u;
    SET_GPR_U32(ctx, 31, 0x33A2FCu);
    ctx->pc = 0x33A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2F4u;
    // 0x33a2f8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A2F4u, 0x33A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2FCu;
label_33a2fc:
    // 0x33a2fc: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x33a2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x33a300: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a304: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a304u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a308: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A308u;
    SET_GPR_U32(ctx, 31, 0x33A310u);
    ctx->pc = 0x33A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A308u;
    // 0x33a30c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A308u, 0x33A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A310u;
label_33a310:
    // 0x33a310: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x33a310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x33a314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a318: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a318u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a31c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A31Cu;
    SET_GPR_U32(ctx, 31, 0x33A324u);
    ctx->pc = 0x33A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A31Cu;
    // 0x33a320: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A31Cu, 0x33A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A324u;
label_33a324:
    // 0x33a324: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x33a324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x33a328: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a32c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a32cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A330u;
    SET_GPR_U32(ctx, 31, 0x33A338u);
    ctx->pc = 0x33A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A330u;
    // 0x33a334: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A330u, 0x33A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A338u;
label_33a338:
    // 0x33a338: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x33a338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x33a33c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a340: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a340u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a344: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A344u;
    SET_GPR_U32(ctx, 31, 0x33A34Cu);
    ctx->pc = 0x33A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A344u;
    // 0x33a348: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A344u, 0x33A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A34Cu;
label_33a34c:
    // 0x33a34c: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x33a34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x33a350: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a354: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a354u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a358: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A358u;
    SET_GPR_U32(ctx, 31, 0x33A360u);
    ctx->pc = 0x33A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A358u;
    // 0x33a35c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A358u, 0x33A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A360u;
label_33a360:
    // 0x33a360: 0x3a220009  xori        $v0, $s1, 0x9
    ctx->pc = 0x33a360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)9);
    // 0x33a364: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a368: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a368u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a36c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A36Cu;
    SET_GPR_U32(ctx, 31, 0x33A374u);
    ctx->pc = 0x33A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A36Cu;
    // 0x33a370: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A36Cu, 0x33A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A374u;
label_33a374:
    // 0x33a374: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x33a374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x33a378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a37c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a37cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A380u;
    SET_GPR_U32(ctx, 31, 0x33A388u);
    ctx->pc = 0x33A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A380u;
    // 0x33a384: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A380u, 0x33A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A388u;
label_33a388:
    // 0x33a388: 0x3a22000b  xori        $v0, $s1, 0xB
    ctx->pc = 0x33a388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)11);
    // 0x33a38c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33a38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a390: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33a390u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a394: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A394u;
    SET_GPR_U32(ctx, 31, 0x33A39Cu);
    ctx->pc = 0x33A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A394u;
    // 0x33a398: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A394u, 0x33A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A39Cu;
label_33a39c:
    // 0x33a39c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33a39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a3a0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x33a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x33a3a4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33A3A4u;
    SET_GPR_U32(ctx, 31, 0x33A3ACu);
    ctx->pc = 0x33A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A3A4u;
    // 0x33a3a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33A3A4u, 0x33A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A3ACu;
label_33a3ac:
    // 0x33a3ac: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a3b0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33a3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33a3b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a3b8: 0x24a59aa0  addiu       $a1, $a1, -0x6560
    ctx->pc = 0x33a3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941344));
    // 0x33a3bc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33A3BCu;
    SET_GPR_U32(ctx, 31, 0x33A3C4u);
    ctx->pc = 0x33A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A3BCu;
    // 0x33a3c0: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33A3BCu, 0x33A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A3C4u;
label_33a3c4:
    // 0x33a3c4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x33a3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x33a3c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33a3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a3cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33a3ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33a3d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33a3d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33a3d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33a3d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33a3d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33a3d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33a3dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33a3dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a3e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33a3e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a3e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a3e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33a3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a3ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x33A3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A3F0u;
        // 0x33a3f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A3F8u;
    // 0x33a3f8: 0x0  nop
    ctx->pc = 0x33a3f8u;
    // NOP
    // 0x33a3fc: 0x0  nop
    ctx->pc = 0x33a3fcu;
    // NOP
    ctx->pc = 0x33a400u;
}
