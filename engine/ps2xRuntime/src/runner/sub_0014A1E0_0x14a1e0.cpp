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

// Function: sub_0014A1E0
// Address: 0x14a1e0 - 0x14a770
void sub_0014A1E0_0x14a1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A1E0_0x14a1e0");
#endif

    switch (ctx->pc) {
        case 0x14a228u: goto label_14a228;
        case 0x14a234u: goto label_14a234;
        case 0x14a260u: goto label_14a260;
        case 0x14a268u: goto label_14a268;
        case 0x14a270u: goto label_14a270;
        case 0x14a280u: goto label_14a280;
        case 0x14a290u: goto label_14a290;
        case 0x14a2d0u: goto label_14a2d0;
        case 0x14a330u: goto label_14a330;
        case 0x14a3b0u: goto label_14a3b0;
        case 0x14a420u: goto label_14a420;
        case 0x14a448u: goto label_14a448;
        case 0x14a450u: goto label_14a450;
        case 0x14a460u: goto label_14a460;
        case 0x14a46cu: goto label_14a46c;
        case 0x14a47cu: goto label_14a47c;
        case 0x14a488u: goto label_14a488;
        case 0x14a494u: goto label_14a494;
        case 0x14a4a0u: goto label_14a4a0;
        case 0x14a4c0u: goto label_14a4c0;
        case 0x14a4d0u: goto label_14a4d0;
        case 0x14a4d8u: goto label_14a4d8;
        case 0x14a4e4u: goto label_14a4e4;
        case 0x14a538u: goto label_14a538;
        case 0x14a548u: goto label_14a548;
        case 0x14a580u: goto label_14a580;
        case 0x14a5c8u: goto label_14a5c8;
        case 0x14a5f0u: goto label_14a5f0;
        case 0x14a720u: goto label_14a720;
        case 0x14a728u: goto label_14a728;
        case 0x14a730u: goto label_14a730;
        case 0x14a740u: goto label_14a740;
        default: break;
    }

    ctx->pc = 0x14a1e0u;

    // 0x14a1e0: 0x27bdfad0  addiu       $sp, $sp, -0x530
    ctx->pc = 0x14a1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965968));
    // 0x14a1e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14a1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14a1e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14a1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14a1ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14a1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14a1f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14a1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14a1f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14a1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14a1f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14a1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14a1fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x14a1fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a200: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14a200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14a204: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14a204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a208: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14a208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14a20c: 0xafa4012c  sw          $a0, 0x12C($sp)
    ctx->pc = 0x14a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 4));
    // 0x14a210: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14a210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14a214: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14a214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a218: 0xa7a60110  sh          $a2, 0x110($sp)
    ctx->pc = 0x14a218u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 272), (uint16_t)GPR_U32(ctx, 6));
    // 0x14a21c: 0xa7a70100  sh          $a3, 0x100($sp)
    ctx->pc = 0x14a21cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 7));
    // 0x14a220: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14A220u;
    SET_GPR_U32(ctx, 31, 0x14A228u);
    ctx->pc = 0x14A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A220u;
    // 0x14a224: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14A220u, 0x14A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A228u;
label_14a228:
    // 0x14a228: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x14a228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x14a22c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14A22Cu;
    SET_GPR_U32(ctx, 31, 0x14A234u);
    ctx->pc = 0x14A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A22Cu;
    // 0x14a230: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14A22Cu, 0x14A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A234u;
label_14a234:
    // 0x14a234: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14a234u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a238: 0x96a4002e  lhu         $a0, 0x2E($s5)
    ctx->pc = 0x14a238u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x14a23c: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x14a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x14a240: 0x9443002e  lhu         $v1, 0x2E($v0)
    ctx->pc = 0x14a240u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x14a244: 0x41303  sra         $v0, $a0, 12
    ctx->pc = 0x14a244u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 12));
    // 0x14a248: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x14a248u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x14a24c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x14a24cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14a250: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x14A250u;
    {
        const bool branch_taken_0x14a250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A250u;
        // 0x14a254: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a250) {
            ctx->pc = 0x14A448u;
            goto label_14a448;
        }
    }
    ctx->pc = 0x14A258u;
    // 0x14a258: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x14A258u;
    {
        const bool branch_taken_0x14a258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A258u;
        // 0x14a25c: 0xafa300d0  sw          $v1, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a258) {
            ctx->pc = 0x14A448u;
            goto label_14a448;
        }
    }
    ctx->pc = 0x14A260u;
label_14a260:
    // 0x14a260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14A260u;
    {
        const bool branch_taken_0x14a260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A260u;
        // 0x14a264: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a260) {
            ctx->pc = 0x14A270u;
            goto label_14a270;
        }
    }
    ctx->pc = 0x14A268u;
label_14a268:
    // 0x14a268: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14A268u;
    {
        const bool branch_taken_0x14a268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A268u;
        // 0x14a26c: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a268) {
            ctx->pc = 0x14A270u;
            goto label_14a270;
        }
    }
    ctx->pc = 0x14A270u;
label_14a270:
    // 0x14a270: 0x2457ffff  addiu       $s7, $v0, -0x1
    ctx->pc = 0x14a270u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14a274: 0x6e30092  bgezl       $s7, . + 4 + (0x92 << 2)
    ctx->pc = 0x14A274u;
    {
        const bool branch_taken_0x14a274 = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x14a274) {
            ctx->pc = 0x14A278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A274u;
            // 0x14a278: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A4C0u;
            goto label_14a4c0;
        }
    }
    ctx->pc = 0x14A27Cu;
    // 0x14a27c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x14a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_14a280:
    // 0x14a280: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x14a280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14a284: 0x14200124  bnez        $at, . + 4 + (0x124 << 2)
    ctx->pc = 0x14A284u;
    {
        const bool branch_taken_0x14a284 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A284u;
        // 0x14a288: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a284) {
            ctx->pc = 0x14A718u;
            goto label_14a718;
        }
    }
    ctx->pc = 0x14A28Cu;
    // 0x14a28c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x14a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_14a290:
    // 0x14a290: 0x87a300f0  lh          $v1, 0xF0($sp)
    ctx->pc = 0x14a290u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x14a294: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x14a294u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a298: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x14a298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14a29c: 0x10200124  beqz        $at, . + 4 + (0x124 << 2)
    ctx->pc = 0x14A29Cu;
    {
        const bool branch_taken_0x14a29c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A29Cu;
        // 0x14a2a0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a29c) {
            ctx->pc = 0x14A730u;
            goto label_14a730;
        }
    }
    ctx->pc = 0x14A2A4u;
    // 0x14a2a4: 0x87a30100  lh          $v1, 0x100($sp)
    ctx->pc = 0x14a2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14a2a8: 0x164c3c  dsll32      $t1, $s6, 16
    ctx->pc = 0x14a2a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) << (32 + 16));
    // 0x14a2ac: 0x1e343c  dsll32      $a2, $fp, 16
    ctx->pc = 0x14a2acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14a2b0: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x14a2b0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x14a2b4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14a2b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a2b8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14a2b8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14a2bc: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x14a2bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a2c0: 0x87a300e0  lh          $v1, 0xE0($sp)
    ctx->pc = 0x14a2c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14a2c4: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x14a2c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a2c8: 0x87a30110  lh          $v1, 0x110($sp)
    ctx->pc = 0x14a2c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14a2cc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x14a2ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_14a2d0:
    // 0x14a2d0: 0xd243c  dsll32      $a0, $t5, 16
    ctx->pc = 0x14a2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) << (32 + 16));
    // 0x14a2d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14a2d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14a2d8: 0x48000b1  bltz        $a0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x14A2D8u;
    {
        const bool branch_taken_0x14a2d8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x14a2d8) {
            ctx->pc = 0x14A5A0u;
            goto label_14a5a0;
        }
    }
    ctx->pc = 0x14A2E0u;
    // 0x14a2e0: 0x88082a  slt         $at, $a0, $t0
    ctx->pc = 0x14a2e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x14a2e4: 0x102000ae  beqz        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x14A2E4u;
    {
        const bool branch_taken_0x14a2e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a2e4) {
            ctx->pc = 0x14A5A0u;
            goto label_14a5a0;
        }
    }
    ctx->pc = 0x14A2ECu;
    // 0x14a2ec: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x14a2ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a2f0: 0x102000ab  beqz        $at, . + 4 + (0xAB << 2)
    ctx->pc = 0x14A2F0u;
    {
        const bool branch_taken_0x14a2f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A2F0u;
        // 0x14a2f4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a2f0) {
            ctx->pc = 0x14A5A0u;
            goto label_14a5a0;
        }
    }
    ctx->pc = 0x14A2F8u;
    // 0x14a2f8: 0x24c5821  addu        $t3, $s2, $t4
    ctx->pc = 0x14a2f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x14a2fc: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A2FCu;
    {
        const bool branch_taken_0x14a2fc = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x14A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A2FCu;
        // 0x14a300: 0xc1843  sra         $v1, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a2fc) {
            ctx->pc = 0x14A30Cu;
            goto label_14a30c;
        }
    }
    ctx->pc = 0x14A304u;
    // 0x14a304: 0x25830001  addiu       $v1, $t4, 0x1
    ctx->pc = 0x14a304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14a308: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14a308u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14a30c:
    // 0x14a30c: 0x2432821  addu        $a1, $s2, $v1
    ctx->pc = 0x14a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x14a310: 0x861818  mult        $v1, $a0, $a2
    ctx->pc = 0x14a310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14a314: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A314u;
    {
        const bool branch_taken_0x14a314 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A314u;
        // 0x14a318: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a314) {
            ctx->pc = 0x14A324u;
            goto label_14a324;
        }
    }
    ctx->pc = 0x14A31Cu;
    // 0x14a31c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x14a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a320: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14a320u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14a324:
    // 0x14a324: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x14a324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x14a328: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x14a328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x14a32c: 0x0  nop
    ctx->pc = 0x14a32cu;
    // NOP
label_14a330:
    // 0x14a330: 0x15743c  dsll32      $t6, $s5, 16
    ctx->pc = 0x14a330u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) << (32 + 16));
    // 0x14a334: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x14a334u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x14a338: 0xeeb821  addu        $s7, $a3, $t6
    ctx->pc = 0x14a338u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x14a33c: 0x17bc3c  dsll32      $s7, $s7, 16
    ctx->pc = 0x14a33cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14a340: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x14a340u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x14a344: 0x6e00090  bltz        $s7, . + 4 + (0x90 << 2)
    ctx->pc = 0x14A344u;
    {
        const bool branch_taken_0x14a344 = (GPR_S64(ctx, 23) < 0);
        if (branch_taken_0x14a344) {
            ctx->pc = 0x14A588u;
            goto label_14a588;
        }
    }
    ctx->pc = 0x14A34Cu;
    // 0x14a34c: 0x2e6082a  slt         $at, $s7, $a2
    ctx->pc = 0x14a34cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14a350: 0x1020008d  beqz        $at, . + 4 + (0x8D << 2)
    ctx->pc = 0x14A350u;
    {
        const bool branch_taken_0x14a350 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a350) {
            ctx->pc = 0x14A588u;
            goto label_14a588;
        }
    }
    ctx->pc = 0x14A358u;
    // 0x14a358: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14A358u;
    {
        const bool branch_taken_0x14a358 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x14a358) {
            ctx->pc = 0x14A3B0u;
            goto label_14a3b0;
        }
    }
    ctx->pc = 0x14A360u;
    // 0x14a360: 0x31d80001  andi        $t8, $t6, 0x1
    ctx->pc = 0x14a360u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x14a364: 0x1300000a  beqz        $t8, . + 4 + (0xA << 2)
    ctx->pc = 0x14A364u;
    {
        const bool branch_taken_0x14a364 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a364) {
            ctx->pc = 0x14A390u;
            goto label_14a390;
        }
    }
    ctx->pc = 0x14A36Cu;
    // 0x14a36c: 0x5c10003  bgez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A36Cu;
    {
        const bool branch_taken_0x14a36c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x14A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A36Cu;
        // 0x14a370: 0xec043  sra         $t8, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a36c) {
            ctx->pc = 0x14A37Cu;
            goto label_14a37c;
        }
    }
    ctx->pc = 0x14A374u;
    // 0x14a374: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14a374u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14a378: 0xec043  sra         $t8, $t6, 1
    ctx->pc = 0x14a378u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 14), 1));
label_14a37c:
    // 0x14a37c: 0xb87021  addu        $t6, $a1, $t8
    ctx->pc = 0x14a37cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x14a380: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x14a380u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a384: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14A384u;
    {
        const bool branch_taken_0x14a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A384u;
        // 0x14a388: 0xe7103  sra         $t6, $t6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a384) {
            ctx->pc = 0x14A3B8u;
            goto label_14a3b8;
        }
    }
    ctx->pc = 0x14A38Cu;
    // 0x14a38c: 0x0  nop
    ctx->pc = 0x14a38cu;
    // NOP
label_14a390:
    // 0x14a390: 0x5c10003  bgez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A390u;
    {
        const bool branch_taken_0x14a390 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x14A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A390u;
        // 0x14a394: 0xec043  sra         $t8, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a390) {
            ctx->pc = 0x14A3A0u;
            goto label_14a3a0;
        }
    }
    ctx->pc = 0x14A398u;
    // 0x14a398: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14a398u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14a39c: 0xec043  sra         $t8, $t6, 1
    ctx->pc = 0x14a39cu;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 14), 1));
label_14a3a0:
    // 0x14a3a0: 0xb87021  addu        $t6, $a1, $t8
    ctx->pc = 0x14a3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x14a3a4: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x14a3a4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a3a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14A3A8u;
    {
        const bool branch_taken_0x14a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A3A8u;
        // 0x14a3ac: 0x31ce000f  andi        $t6, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a3a8) {
            ctx->pc = 0x14A3B8u;
            goto label_14a3b8;
        }
    }
    ctx->pc = 0x14A3B0u;
label_14a3b0:
    // 0x14a3b0: 0x916e0000  lbu         $t6, 0x0($t3)
    ctx->pc = 0x14a3b0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14a3b4: 0x0  nop
    ctx->pc = 0x14a3b4u;
    // NOP
label_14a3b8:
    // 0x14a3b8: 0x280082a  slt         $at, $s4, $zero
    ctx->pc = 0x14a3b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14a3bc: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x14A3BCu;
    {
        const bool branch_taken_0x14a3bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a3bc) {
            ctx->pc = 0x14A3E0u;
            goto label_14a3e0;
        }
    }
    ctx->pc = 0x14A3C4u;
    // 0x14a3c4: 0xec080  sll         $t8, $t6, 2
    ctx->pc = 0x14a3c4u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a3c8: 0x31dc021  addu        $t8, $t8, $sp
    ctx->pc = 0x14a3c8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 29)));
    // 0x14a3cc: 0x8f180130  lw          $t8, 0x130($t8)
    ctx->pc = 0x14a3ccu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 304)));
    // 0x14a3d0: 0x93180003  lbu         $t8, 0x3($t8)
    ctx->pc = 0x14a3d0u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x14a3d4: 0x1300006c  beqz        $t8, . + 4 + (0x6C << 2)
    ctx->pc = 0x14A3D4u;
    {
        const bool branch_taken_0x14a3d4 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a3d4) {
            ctx->pc = 0x14A588u;
            goto label_14a588;
        }
    }
    ctx->pc = 0x14A3DCu;
    // 0x14a3dc: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x14a3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
label_14a3e0:
    // 0x14a3e0: 0x56020067  bnel        $s0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x14A3E0u;
    {
        const bool branch_taken_0x14a3e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x14a3e0) {
            ctx->pc = 0x14A3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A3E0u;
            // 0x14a3e4: 0x77b821  addu        $s7, $v1, $s7 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A580u;
            goto label_14a580;
        }
    }
    ctx->pc = 0x14A3E8u;
    // 0x14a3e8: 0x32f80001  andi        $t8, $s7, 0x1
    ctx->pc = 0x14a3e8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x14a3ec: 0x1300000c  beqz        $t8, . + 4 + (0xC << 2)
    ctx->pc = 0x14A3ECu;
    {
        const bool branch_taken_0x14a3ec = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a3ec) {
            ctx->pc = 0x14A420u;
            goto label_14a420;
        }
    }
    ctx->pc = 0x14A3F4u;
    // 0x14a3f4: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A3F4u;
    {
        const bool branch_taken_0x14a3f4 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A3F4u;
        // 0x14a3f8: 0x17c043  sra         $t8, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a3f4) {
            ctx->pc = 0x14A404u;
            goto label_14a404;
        }
    }
    ctx->pc = 0x14A3FCu;
    // 0x14a3fc: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x14a3fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x14a400: 0x17c043  sra         $t8, $s7, 1
    ctx->pc = 0x14a400u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 23), 1));
label_14a404:
    // 0x14a404: 0x98b821  addu        $s7, $a0, $t8
    ctx->pc = 0x14a404u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x14a408: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x14a408u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x14a40c: 0x92f80000  lbu         $t8, 0x0($s7)
    ctx->pc = 0x14a40cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x14a410: 0x3318000f  andi        $t8, $t8, 0xF
    ctx->pc = 0x14a410u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)15);
    // 0x14a414: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x14a414u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x14a418: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x14A418u;
    {
        const bool branch_taken_0x14a418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A418u;
        // 0x14a41c: 0xa2ee0000  sb          $t6, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a418) {
            ctx->pc = 0x14A588u;
            goto label_14a588;
        }
    }
    ctx->pc = 0x14A420u;
label_14a420:
    // 0x14a420: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A420u;
    {
        const bool branch_taken_0x14a420 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A420u;
        // 0x14a424: 0x17c043  sra         $t8, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a420) {
            ctx->pc = 0x14A430u;
            goto label_14a430;
        }
    }
    ctx->pc = 0x14A428u;
    // 0x14a428: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x14a428u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x14a42c: 0x17c043  sra         $t8, $s7, 1
    ctx->pc = 0x14a42cu;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 23), 1));
label_14a430:
    // 0x14a430: 0x98b821  addu        $s7, $a0, $t8
    ctx->pc = 0x14a430u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x14a434: 0x92f80000  lbu         $t8, 0x0($s7)
    ctx->pc = 0x14a434u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x14a438: 0x331800f0  andi        $t8, $t8, 0xF0
    ctx->pc = 0x14a438u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)240);
    // 0x14a43c: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x14a43cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x14a440: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x14A440u;
    {
        const bool branch_taken_0x14a440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A440u;
        // 0x14a444: 0xa2ee0000  sb          $t6, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a440) {
            ctx->pc = 0x14A588u;
            goto label_14a588;
        }
    }
    ctx->pc = 0x14A448u;
label_14a448:
    // 0x14a448: 0xc05024c  jal         func_140930
    ctx->pc = 0x14A448u;
    SET_GPR_U32(ctx, 31, 0x14A450u);
    ctx->pc = 0x14A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A448u;
    // 0x14a44c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14A448u, 0x14A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A450u;
label_14a450:
    // 0x14a450: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x14a450u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14a454: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14a454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a458: 0xc050248  jal         func_140920
    ctx->pc = 0x14A458u;
    SET_GPR_U32(ctx, 31, 0x14A460u);
    ctx->pc = 0x14A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A458u;
    // 0x14a45c: 0x16b43f  dsra32      $s6, $s6, 16 (Delay Slot)
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14A458u, 0x14A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A460u;
label_14a460:
    // 0x14a460: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x14a460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x14a464: 0xc05024c  jal         func_140930
    ctx->pc = 0x14A464u;
    SET_GPR_U32(ctx, 31, 0x14A46Cu);
    ctx->pc = 0x14A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A464u;
    // 0x14a468: 0xa7a200f0  sh          $v0, 0xF0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14A464u, 0x14A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A46Cu;
label_14a46c:
    // 0x14a46c: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x14a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x14a470: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x14a470u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14a474: 0xc050248  jal         func_140920
    ctx->pc = 0x14A474u;
    SET_GPR_U32(ctx, 31, 0x14A47Cu);
    ctx->pc = 0x14A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A474u;
    // 0x14a478: 0x1ef43f  dsra32      $fp, $fp, 16 (Delay Slot)
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14A474u, 0x14A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A47Cu;
label_14a47c:
    // 0x14a47c: 0xa7a200e0  sh          $v0, 0xE0($sp)
    ctx->pc = 0x14a47cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 2));
    // 0x14a480: 0xc050244  jal         func_140910
    ctx->pc = 0x14A480u;
    SET_GPR_U32(ctx, 31, 0x14A488u);
    ctx->pc = 0x14A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A480u;
    // 0x14a484: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A480u, 0x14A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A488u;
label_14a488:
    // 0x14a488: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x14a488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x14a48c: 0xc050244  jal         func_140910
    ctx->pc = 0x14A48Cu;
    SET_GPR_U32(ctx, 31, 0x14A494u);
    ctx->pc = 0x14A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A48Cu;
    // 0x14a490: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A48Cu, 0x14A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A494u;
label_14a494:
    // 0x14a494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14a494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a498: 0xc050244  jal         func_140910
    ctx->pc = 0x14A498u;
    SET_GPR_U32(ctx, 31, 0x14A4A0u);
    ctx->pc = 0x14A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A498u;
    // 0x14a49c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A498u, 0x14A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4A0u;
label_14a4a0:
    // 0x14a4a0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14a4a4: 0x1043ff70  beq         $v0, $v1, . + 4 + (-0x90 << 2)
    ctx->pc = 0x14A4A4u;
    {
        const bool branch_taken_0x14a4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14a4a4) {
            ctx->pc = 0x14A268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a268;
        }
    }
    ctx->pc = 0x14A4ACu;
    // 0x14a4ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14a4b0: 0x1043ff6b  beq         $v0, $v1, . + 4 + (-0x95 << 2)
    ctx->pc = 0x14A4B0u;
    {
        const bool branch_taken_0x14a4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14a4b0) {
            ctx->pc = 0x14A260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a260;
        }
    }
    ctx->pc = 0x14A4B8u;
    // 0x14a4b8: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x14A4B8u;
    {
        const bool branch_taken_0x14a4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A4B8u;
        // 0x14a4bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a4b8) {
            ctx->pc = 0x14A270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a270;
        }
    }
    ctx->pc = 0x14A4C0u;
label_14a4c0:
    // 0x14a4c0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x14a4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x14a4c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x14a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x14a4c8: 0x24420130  addiu       $v0, $v0, 0x130
    ctx->pc = 0x14a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x14a4cc: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x14a4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_14a4d0:
    // 0x14a4d0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14A4D0u;
    SET_GPR_U32(ctx, 31, 0x14A4D8u);
    ctx->pc = 0x14A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4D0u;
    // 0x14a4d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14A4D0u, 0x14A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4D8u;
label_14a4d8:
    // 0x14a4d8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x14a4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x14a4dc: 0xc050244  jal         func_140910
    ctx->pc = 0x14A4DCu;
    SET_GPR_U32(ctx, 31, 0x14A4E4u);
    ctx->pc = 0x14A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4DCu;
    // 0x14a4e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14A4DCu, 0x14A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4E4u;
label_14a4e4:
    // 0x14a4e4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14a4e8: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14A4E8u;
    {
        const bool branch_taken_0x14a4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14a4e8) {
            ctx->pc = 0x14A538u;
            goto label_14a538;
        }
    }
    ctx->pc = 0x14A4F0u;
    // 0x14a4f0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14a4f4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14A4F4u;
    {
        const bool branch_taken_0x14a4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14a4f4) {
            ctx->pc = 0x14A508u;
            goto label_14a508;
        }
    }
    ctx->pc = 0x14A4FCu;
    // 0x14a4fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14A4FCu;
    {
        const bool branch_taken_0x14a4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a4fc) {
            ctx->pc = 0x14A548u;
            goto label_14a548;
        }
    }
    ctx->pc = 0x14A504u;
    // 0x14a504: 0x0  nop
    ctx->pc = 0x14a504u;
    // NOP
label_14a508:
    // 0x14a508: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14a508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14a50c: 0x32e4001f  andi        $a0, $s7, 0x1F
    ctx->pc = 0x14a50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)31);
    // 0x14a510: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14a514: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a518: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14a518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14a51c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14a51cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14a520: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x14a520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x14a524: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14a524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14a528: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x14a528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14a52c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x14a52cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14a530: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14A530u;
    {
        const bool branch_taken_0x14a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A530u;
        // 0x14a534: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a530) {
            ctx->pc = 0x14A550u;
            goto label_14a550;
        }
    }
    ctx->pc = 0x14A538u;
label_14a538:
    // 0x14a538: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x14a538u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14a53c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x14a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14a540: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14A540u;
    {
        const bool branch_taken_0x14a540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A540u;
        // 0x14a544: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a540) {
            ctx->pc = 0x14A550u;
            goto label_14a550;
        }
    }
    ctx->pc = 0x14A548u;
label_14a548:
    // 0x14a548: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14a548u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a54c: 0x0  nop
    ctx->pc = 0x14a54cu;
    // NOP
label_14a550:
    // 0x14a550: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x14a550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14a554: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x14a554u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x14a558: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x14a558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x14a55c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x14a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14a560: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x14a560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x14a564: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x14a564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x14a568: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x14a568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14a56c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x14a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x14a570: 0x6e1ffd7  bgez        $s7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x14A570u;
    {
        const bool branch_taken_0x14a570 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A570u;
        // 0x14a574: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a570) {
            ctx->pc = 0x14A4D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a4d0;
        }
    }
    ctx->pc = 0x14A578u;
    // 0x14a578: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x14A578u;
    {
        const bool branch_taken_0x14a578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A578u;
        // 0x14a57c: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a578) {
            ctx->pc = 0x14A280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a280;
        }
    }
    ctx->pc = 0x14A580u;
label_14a580:
    // 0x14a580: 0xa2ee0000  sb          $t6, 0x0($s7)
    ctx->pc = 0x14a580u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x14a584: 0x0  nop
    ctx->pc = 0x14a584u;
    // NOP
label_14a588:
    // 0x14a588: 0x26ae0001  addiu       $t6, $s5, 0x1
    ctx->pc = 0x14a588u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x14a58c: 0xeac3c  dsll32      $s5, $t6, 16
    ctx->pc = 0x14a58cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 14) << (32 + 16));
    // 0x14a590: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x14a590u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x14a594: 0x2a9702a  slt         $t6, $s5, $t1
    ctx->pc = 0x14a594u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a598: 0x15c0ff65  bnez        $t6, . + 4 + (-0x9B << 2)
    ctx->pc = 0x14A598u;
    {
        const bool branch_taken_0x14a598 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A598u;
        // 0x14a59c: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a598) {
            ctx->pc = 0x14A330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a330;
        }
    }
    ctx->pc = 0x14A5A0u;
label_14a5a0:
    // 0x14a5a0: 0x25e30001  addiu       $v1, $t7, 0x1
    ctx->pc = 0x14a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14a5a4: 0x37c3c  dsll32      $t7, $v1, 16
    ctx->pc = 0x14a5a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14a5a8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x14a5a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14a5ac: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x14a5acu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x14a5b0: 0x1ea182a  slt         $v1, $t7, $t2
    ctx->pc = 0x14a5b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14a5b4: 0x1460ff46  bnez        $v1, . + 4 + (-0xBA << 2)
    ctx->pc = 0x14A5B4u;
    {
        const bool branch_taken_0x14a5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5B4u;
        // 0x14a5b8: 0x1896021  addu        $t4, $t4, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5b4) {
            ctx->pc = 0x14A2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a2d0;
        }
    }
    ctx->pc = 0x14A5BCu;
    // 0x14a5bc: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x14A5BCu;
    {
        const bool branch_taken_0x14a5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a5bc) {
            ctx->pc = 0x14A730u;
            goto label_14a730;
        }
    }
    ctx->pc = 0x14A5C4u;
    // 0x14a5c4: 0x0  nop
    ctx->pc = 0x14a5c4u;
    // NOP
label_14a5c8:
    // 0x14a5c8: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x14a5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x14a5cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a5ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a5d0: 0x6a2018  mult        $a0, $v1, $t2
    ctx->pc = 0x14a5d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14a5d4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A5D4u;
    {
        const bool branch_taken_0x14a5d4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5D4u;
        // 0x14a5d8: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5d4) {
            ctx->pc = 0x14A5E4u;
            goto label_14a5e4;
        }
    }
    ctx->pc = 0x14A5DCu;
    // 0x14a5dc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14a5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14a5e0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14a5e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14a5e4:
    // 0x14a5e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14A5E4u;
    {
        const bool branch_taken_0x14a5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5E4u;
        // 0x14a5e8: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5e4) {
            ctx->pc = 0x14A600u;
            goto label_14a600;
        }
    }
    ctx->pc = 0x14A5ECu;
    // 0x14a5ec: 0x0  nop
    ctx->pc = 0x14a5ecu;
    // NOP
label_14a5f0:
    // 0x14a5f0: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x14a5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x14a5f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a5f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a5f8: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x14a5f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14a5fc: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x14a5fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_14a600:
    // 0x14a600: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x14A600u;
    {
        const bool branch_taken_0x14a600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x14a600) {
            ctx->pc = 0x14A638u;
            goto label_14a638;
        }
    }
    ctx->pc = 0x14A608u;
    // 0x14a608: 0x87a300e0  lh          $v1, 0xE0($sp)
    ctx->pc = 0x14a608u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14a60c: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x14a60cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14a610: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14a610u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14a614: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x14a614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a618: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x14a618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14a61c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A61Cu;
    {
        const bool branch_taken_0x14a61c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A61Cu;
        // 0x14a620: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a61c) {
            ctx->pc = 0x14A62Cu;
            goto label_14a62c;
        }
    }
    ctx->pc = 0x14A624u;
    // 0x14a624: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14a624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14a628: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14a628u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14a62c:
    // 0x14a62c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14A62Cu;
    {
        const bool branch_taken_0x14a62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A62Cu;
        // 0x14a630: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a62c) {
            ctx->pc = 0x14A650u;
            goto label_14a650;
        }
    }
    ctx->pc = 0x14A634u;
    // 0x14a634: 0x0  nop
    ctx->pc = 0x14a634u;
    // NOP
label_14a638:
    // 0x14a638: 0x87a300e0  lh          $v1, 0xE0($sp)
    ctx->pc = 0x14a638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14a63c: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x14a63cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14a640: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14a640u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14a644: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x14a644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a648: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x14a648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14a64c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x14a64cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_14a650:
    // 0x14a650: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A650u;
    {
        const bool branch_taken_0x14a650 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x14A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A650u;
        // 0x14a654: 0x161843  sra         $v1, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a650) {
            ctx->pc = 0x14A660u;
            goto label_14a660;
        }
    }
    ctx->pc = 0x14A658u;
    // 0x14a658: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x14a658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x14a65c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14a65cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14a660:
    // 0x14a660: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x14a660u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14a664: 0x87a300f0  lh          $v1, 0xF0($sp)
    ctx->pc = 0x14a664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x14a668: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x14a668u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x14a66c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A66Cu;
    {
        const bool branch_taken_0x14a66c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A66Cu;
        // 0x14a670: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a66c) {
            ctx->pc = 0x14A67Cu;
            goto label_14a67c;
        }
    }
    ctx->pc = 0x14A674u;
    // 0x14a674: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a678: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14a678u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14a67c:
    // 0x14a67c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x14a67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a680: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a680u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a684: 0xa7a300f0  sh          $v1, 0xF0($sp)
    ctx->pc = 0x14a684u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a688: 0x7c10003  bgez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A688u;
    {
        const bool branch_taken_0x14a688 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x14A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A688u;
        // 0x14a68c: 0x1e1843  sra         $v1, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a688) {
            ctx->pc = 0x14A698u;
            goto label_14a698;
        }
    }
    ctx->pc = 0x14A690u;
    // 0x14a690: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x14a690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x14a694: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14a694u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14a698:
    // 0x14a698: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x14a698u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14a69c: 0x87a300e0  lh          $v1, 0xE0($sp)
    ctx->pc = 0x14a69cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14a6a0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x14a6a0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x14a6a4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A6A4u;
    {
        const bool branch_taken_0x14a6a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6A4u;
        // 0x14a6a8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6a4) {
            ctx->pc = 0x14A6B4u;
            goto label_14a6b4;
        }
    }
    ctx->pc = 0x14A6ACu;
    // 0x14a6ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a6b0: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14a6b0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14a6b4:
    // 0x14a6b4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x14a6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a6b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a6b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a6bc: 0xa7a300e0  sh          $v1, 0xE0($sp)
    ctx->pc = 0x14a6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a6c0: 0x87a30110  lh          $v1, 0x110($sp)
    ctx->pc = 0x14a6c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14a6c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A6C4u;
    {
        const bool branch_taken_0x14a6c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6C4u;
        // 0x14a6c8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6c4) {
            ctx->pc = 0x14A6D4u;
            goto label_14a6d4;
        }
    }
    ctx->pc = 0x14A6CCu;
    // 0x14a6cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a6d0: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14a6d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14a6d4:
    // 0x14a6d4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x14a6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a6d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a6d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a6dc: 0xa7a30110  sh          $v1, 0x110($sp)
    ctx->pc = 0x14a6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 272), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a6e0: 0x87a30100  lh          $v1, 0x100($sp)
    ctx->pc = 0x14a6e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14a6e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A6E4u;
    {
        const bool branch_taken_0x14a6e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6E4u;
        // 0x14a6e8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6e4) {
            ctx->pc = 0x14A6F4u;
            goto label_14a6f4;
        }
    }
    ctx->pc = 0x14A6ECu;
    // 0x14a6ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a6f0: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14a6f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14a6f4:
    // 0x14a6f4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x14a6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a6f8: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x14a6f8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x14a6fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14a6fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14a700: 0xa7a30100  sh          $v1, 0x100($sp)
    ctx->pc = 0x14a700u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a704: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x14a704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14a708: 0x79082a  slt         $at, $v1, $t9
    ctx->pc = 0x14a708u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x14a70c: 0x1020fee0  beqz        $at, . + 4 + (-0x120 << 2)
    ctx->pc = 0x14A70Cu;
    {
        const bool branch_taken_0x14a70c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a70c) {
            ctx->pc = 0x14A290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a290;
        }
    }
    ctx->pc = 0x14A714u;
    // 0x14a714: 0x0  nop
    ctx->pc = 0x14a714u;
    // NOP
label_14a718:
    // 0x14a718: 0xc050240  jal         func_140900
    ctx->pc = 0x14A718u;
    SET_GPR_U32(ctx, 31, 0x14A720u);
    ctx->pc = 0x14A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A718u;
    // 0x14a71c: 0x8fa4012c  lw          $a0, 0x12C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14A718u, 0x14A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A720u;
label_14a720:
    // 0x14a720: 0xc050218  jal         func_140860
    ctx->pc = 0x14A720u;
    SET_GPR_U32(ctx, 31, 0x14A728u);
    ctx->pc = 0x14A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A720u;
    // 0x14a724: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14A720u, 0x14A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A728u;
label_14a728:
    // 0x14a728: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14A728u;
    {
        const bool branch_taken_0x14a728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a728) {
            ctx->pc = 0x14A740u;
            goto label_14a740;
        }
    }
    ctx->pc = 0x14A730u;
label_14a730:
    // 0x14a730: 0x1622ffaf  bne         $s1, $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x14A730u;
    {
        const bool branch_taken_0x14a730 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x14a730) {
            ctx->pc = 0x14A5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a5f0;
        }
    }
    ctx->pc = 0x14A738u;
    // 0x14a738: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x14A738u;
    {
        const bool branch_taken_0x14a738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a738) {
            ctx->pc = 0x14A5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a5c8;
        }
    }
    ctx->pc = 0x14A740u;
label_14a740:
    // 0x14a740: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14a740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14a744: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14a744u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14a748: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14a748u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14a74c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14a74cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14a750: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14a750u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14a754: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14a754u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14a758: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14a758u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14a75c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14a75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14a760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14a760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a764: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14a764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a768: 0x3e00008  jr          $ra
    ctx->pc = 0x14A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A768u;
        // 0x14a76c: 0x27bd0530  addiu       $sp, $sp, 0x530 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1328));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A770u;
}
