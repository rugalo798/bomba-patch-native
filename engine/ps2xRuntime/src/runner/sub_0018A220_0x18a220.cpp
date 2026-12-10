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

// Function: sub_0018A220
// Address: 0x18a220 - 0x18a510
void sub_0018A220_0x18a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A220_0x18a220");
#endif

    switch (ctx->pc) {
        case 0x18a268u: goto label_18a268;
        case 0x18a270u: goto label_18a270;
        case 0x18a280u: goto label_18a280;
        case 0x18a290u: goto label_18a290;
        case 0x18a298u: goto label_18a298;
        case 0x18a2a0u: goto label_18a2a0;
        case 0x18a2d4u: goto label_18a2d4;
        case 0x18a30cu: goto label_18a30c;
        case 0x18a318u: goto label_18a318;
        case 0x18a338u: goto label_18a338;
        case 0x18a350u: goto label_18a350;
        case 0x18a35cu: goto label_18a35c;
        case 0x18a364u: goto label_18a364;
        case 0x18a374u: goto label_18a374;
        case 0x18a384u: goto label_18a384;
        case 0x18a3b0u: goto label_18a3b0;
        case 0x18a3f0u: goto label_18a3f0;
        case 0x18a3f8u: goto label_18a3f8;
        case 0x18a430u: goto label_18a430;
        case 0x18a470u: goto label_18a470;
        case 0x18a478u: goto label_18a478;
        case 0x18a4a8u: goto label_18a4a8;
        case 0x18a4b0u: goto label_18a4b0;
        case 0x18a4b8u: goto label_18a4b8;
        case 0x18a4c0u: goto label_18a4c0;
        case 0x18a4c8u: goto label_18a4c8;
        case 0x18a4d0u: goto label_18a4d0;
        case 0x18a4e4u: goto label_18a4e4;
        case 0x18a4f0u: goto label_18a4f0;
        case 0x18a4f8u: goto label_18a4f8;
        default: break;
    }

    ctx->pc = 0x18a220u;

    // 0x18a220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a224: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18a22c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18a22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18a230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a234: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a238: 0x8c65fca0  lw          $a1, -0x360($v1)
    ctx->pc = 0x18a238u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a23c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18a23cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18a240: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18a240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18a244: 0x50830031  beql        $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x18A244u;
    {
        const bool branch_taken_0x18a244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18a244) {
            ctx->pc = 0x18A248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A244u;
            // 0x18a248: 0x8cb0337c  lw          $s0, 0x337C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 13180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A30Cu;
            goto label_18a30c;
        }
    }
    ctx->pc = 0x18A24Cu;
    // 0x18a24c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a250: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x18A250u;
    {
        const bool branch_taken_0x18a250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18a250) {
            ctx->pc = 0x18A298u;
            goto label_18a298;
        }
    }
    ctx->pc = 0x18A258u;
    // 0x18a258: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A258u;
    {
        const bool branch_taken_0x18a258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a258) {
            ctx->pc = 0x18A268u;
            goto label_18a268;
        }
    }
    ctx->pc = 0x18A260u;
    // 0x18a260: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x18A260u;
    {
        const bool branch_taken_0x18a260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a260) {
            ctx->pc = 0x18A384u;
            goto label_18a384;
        }
    }
    ctx->pc = 0x18A268u;
label_18a268:
    // 0x18a268: 0xc06299c  jal         func_18A670
    ctx->pc = 0x18A268u;
    SET_GPR_U32(ctx, 31, 0x18A270u);
    ctx->pc = 0x18A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A670u, 0x18A268u, 0x18A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A270u;
label_18a270:
    // 0x18a270: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a274: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a274u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a278: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A278u;
    SET_GPR_U32(ctx, 31, 0x18A280u);
    ctx->pc = 0x18A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A278u;
    // 0x18a27c: 0x8c44337c  lw          $a0, 0x337C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A278u, 0x18A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A280u;
label_18a280:
    // 0x18a280: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a284: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a284u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a288: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A288u;
    SET_GPR_U32(ctx, 31, 0x18A290u);
    ctx->pc = 0x18A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A288u;
    // 0x18a28c: 0x8c443380  lw          $a0, 0x3380($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A288u, 0x18A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A290u;
label_18a290:
    // 0x18a290: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x18A290u;
    {
        const bool branch_taken_0x18a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a290) {
            ctx->pc = 0x18A384u;
            goto label_18a384;
        }
    }
    ctx->pc = 0x18A298u;
label_18a298:
    // 0x18a298: 0xc06299c  jal         func_18A670
    ctx->pc = 0x18A298u;
    SET_GPR_U32(ctx, 31, 0x18A2A0u);
    ctx->pc = 0x18A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A670u, 0x18A298u, 0x18A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2A0u;
label_18a2a0:
    // 0x18a2a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a2a4: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x18a2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a2a8: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x18a2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x18a2ac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x18a2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x18a2b0: 0x5460007d  bnel        $v1, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x18A2B0u;
    {
        const bool branch_taken_0x18a2b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a2b0) {
            ctx->pc = 0x18A2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A2B0u;
            // 0x18a2b4: 0x8c84337c  lw          $a0, 0x337C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A4A8u;
            goto label_18a4a8;
        }
    }
    ctx->pc = 0x18A2B8u;
    // 0x18a2b8: 0x8c83337c  lw          $v1, 0x337C($a0)
    ctx->pc = 0x18a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13180)));
    // 0x18a2bc: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x18a2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2c0: 0xa060044b  sb          $zero, 0x44B($v1)
    ctx->pc = 0x18a2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1099), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2c4: 0xa0600893  sb          $zero, 0x893($v1)
    ctx->pc = 0x18a2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2195), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2c8: 0xa0600cdb  sb          $zero, 0xCDB($v1)
    ctx->pc = 0x18a2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3291), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2cc: 0xa0601123  sb          $zero, 0x1123($v1)
    ctx->pc = 0x18a2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4387), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2d0: 0xa060156b  sb          $zero, 0x156B($v1)
    ctx->pc = 0x18a2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5483), (uint8_t)GPR_U32(ctx, 0));
label_18a2d4:
    // 0x18a2d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a2d8: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x18a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a2dc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x18a2dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x18a2e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x18a2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x18a2e4: 0x54600074  bnel        $v1, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x18A2E4u;
    {
        const bool branch_taken_0x18a2e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a2e4) {
            ctx->pc = 0x18A2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A2E4u;
            // 0x18a2e8: 0x8c843380  lw          $a0, 0x3380($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A4B8u;
            goto label_18a4b8;
        }
    }
    ctx->pc = 0x18A2ECu;
    // 0x18a2ec: 0x8c833380  lw          $v1, 0x3380($a0)
    ctx->pc = 0x18a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13184)));
    // 0x18a2f0: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x18a2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2f4: 0xa060044b  sb          $zero, 0x44B($v1)
    ctx->pc = 0x18a2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1099), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2f8: 0xa0600893  sb          $zero, 0x893($v1)
    ctx->pc = 0x18a2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2195), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a2fc: 0xa0600cdb  sb          $zero, 0xCDB($v1)
    ctx->pc = 0x18a2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3291), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a300: 0xa0601123  sb          $zero, 0x1123($v1)
    ctx->pc = 0x18a300u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4387), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a304: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x18A304u;
    {
        const bool branch_taken_0x18a304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A304u;
        // 0x18a308: 0xa060156b  sb          $zero, 0x156B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5483), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a304) {
            ctx->pc = 0x18A384u;
            goto label_18a384;
        }
    }
    ctx->pc = 0x18A30Cu;
label_18a30c:
    // 0x18a30c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x18a30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18a310: 0x5040006d  beql        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x18A310u;
    {
        const bool branch_taken_0x18a310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a310) {
            ctx->pc = 0x18A314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A310u;
            // 0x18a314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A4C8u;
            goto label_18a4c8;
        }
    }
    ctx->pc = 0x18A318u;
label_18a318:
    // 0x18a318: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a31c: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a320: 0x8c503380  lw          $s0, 0x3380($v0)
    ctx->pc = 0x18a320u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13184)));
    // 0x18a324: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x18a324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18a328: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18A328u;
    {
        const bool branch_taken_0x18a328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a328) {
            ctx->pc = 0x18A35Cu;
            goto label_18a35c;
        }
    }
    ctx->pc = 0x18A330u;
    // 0x18a330: 0xc06104c  jal         func_184130
    ctx->pc = 0x18A330u;
    SET_GPR_U32(ctx, 31, 0x18A338u);
    ctx->pc = 0x18A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A330u;
    // 0x18a334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184130u, 0x18A330u, 0x18A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A338u;
label_18a338:
    // 0x18a338: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a33c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18A33Cu;
    {
        const bool branch_taken_0x18a33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18a33c) {
            ctx->pc = 0x18A35Cu;
            goto label_18a35c;
        }
    }
    ctx->pc = 0x18A344u;
    // 0x18a344: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x18a344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18a348: 0xc061024  jal         func_184090
    ctx->pc = 0x18A348u;
    SET_GPR_U32(ctx, 31, 0x18A350u);
    ctx->pc = 0x18A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A348u;
    // 0x18a34c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184090u, 0x18A348u, 0x18A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A350u;
label_18a350:
    // 0x18a350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a354: 0xc062a28  jal         func_18A8A0
    ctx->pc = 0x18A354u;
    SET_GPR_U32(ctx, 31, 0x18A35Cu);
    ctx->pc = 0x18A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A354u;
    // 0x18a358: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A8A0u, 0x18A354u, 0x18A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A35Cu;
label_18a35c:
    // 0x18a35c: 0xc06299c  jal         func_18A670
    ctx->pc = 0x18A35Cu;
    SET_GPR_U32(ctx, 31, 0x18A364u);
    ctx->pc = 0x18A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A670u, 0x18A35Cu, 0x18A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A364u;
label_18a364:
    // 0x18a364: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a368: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a368u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a36c: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A36Cu;
    SET_GPR_U32(ctx, 31, 0x18A374u);
    ctx->pc = 0x18A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A36Cu;
    // 0x18a370: 0x8c44337c  lw          $a0, 0x337C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A36Cu, 0x18A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A374u;
label_18a374:
    // 0x18a374: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a378: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a378u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a37c: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A37Cu;
    SET_GPR_U32(ctx, 31, 0x18A384u);
    ctx->pc = 0x18A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A37Cu;
    // 0x18a380: 0x8c443380  lw          $a0, 0x3380($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A37Cu, 0x18A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A384u;
label_18a384:
    // 0x18a384: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a388: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a388u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a38c: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x18a38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x18a390: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x18a390u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x18a394: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x18A394u;
    {
        const bool branch_taken_0x18a394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a394) {
            ctx->pc = 0x18A4A0u;
            goto label_18a4a0;
        }
    }
    ctx->pc = 0x18A39Cu;
    // 0x18a39c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x18a39cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a3a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a3a4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a3a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18a3a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a3ac: 0x8c71337c  lw          $s1, 0x337C($v1)
    ctx->pc = 0x18a3acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13180)));
label_18a3b0:
    // 0x18a3b0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x18a3b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18a3b4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x18A3B4u;
    {
        const bool branch_taken_0x18a3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a3b4) {
            ctx->pc = 0x18A410u;
            goto label_18a410;
        }
    }
    ctx->pc = 0x18A3BCu;
    // 0x18a3bc: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x18a3bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x18a3c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a3c4: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x18A3C4u;
    {
        const bool branch_taken_0x18a3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18a3c4) {
            ctx->pc = 0x18A410u;
            goto label_18a410;
        }
    }
    ctx->pc = 0x18A3CCu;
    // 0x18a3cc: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x18a3ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18a3d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a3d4: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x18a3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x18a3d8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x18A3D8u;
    {
        const bool branch_taken_0x18a3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18a3d8) {
            ctx->pc = 0x18A410u;
            goto label_18a410;
        }
    }
    ctx->pc = 0x18A3E0u;
    // 0x18a3e0: 0x86230022  lh          $v1, 0x22($s1)
    ctx->pc = 0x18a3e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x18a3e4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x18A3E4u;
    {
        const bool branch_taken_0x18a3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a3e4) {
            ctx->pc = 0x18A410u;
            goto label_18a410;
        }
    }
    ctx->pc = 0x18A3ECu;
    // 0x18a3ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18a3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18a3f0:
    // 0x18a3f0: 0xc062a74  jal         func_18A9D0
    ctx->pc = 0x18A3F0u;
    SET_GPR_U32(ctx, 31, 0x18A3F8u);
    ctx->pc = 0x18A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A3F0u;
    // 0x18a3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9D0u, 0x18A3F0u, 0x18A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A3F8u;
label_18a3f8:
    // 0x18a3f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18a3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18a3fc: 0x2a4300f0  slti        $v1, $s2, 0xF0
    ctx->pc = 0x18a3fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x18a400: 0x0  nop
    ctx->pc = 0x18a400u;
    // NOP
    // 0x18a404: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18A404u;
    {
        const bool branch_taken_0x18a404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a404) {
            ctx->pc = 0x18A3F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a3f0;
        }
    }
    ctx->pc = 0x18A40Cu;
    // 0x18a40c: 0x0  nop
    ctx->pc = 0x18a40cu;
    // NOP
label_18a410:
    // 0x18a410: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18a410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18a414: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x18a414u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18a418: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x18A418u;
    {
        const bool branch_taken_0x18a418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A418u;
        // 0x18a41c: 0x26310448  addiu       $s1, $s1, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a418) {
            ctx->pc = 0x18A3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a3b0;
        }
    }
    ctx->pc = 0x18A420u;
    // 0x18a420: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a424: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18a424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a428: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a428u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a42c: 0x8c713380  lw          $s1, 0x3380($v1)
    ctx->pc = 0x18a42cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13184)));
label_18a430:
    // 0x18a430: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x18a430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18a434: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x18A434u;
    {
        const bool branch_taken_0x18a434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a434) {
            ctx->pc = 0x18A490u;
            goto label_18a490;
        }
    }
    ctx->pc = 0x18A43Cu;
    // 0x18a43c: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x18a43cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x18a440: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a444: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x18A444u;
    {
        const bool branch_taken_0x18a444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18a444) {
            ctx->pc = 0x18A490u;
            goto label_18a490;
        }
    }
    ctx->pc = 0x18A44Cu;
    // 0x18a44c: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x18a44cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18a450: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18a450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a454: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x18a454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x18a458: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x18A458u;
    {
        const bool branch_taken_0x18a458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18a458) {
            ctx->pc = 0x18A490u;
            goto label_18a490;
        }
    }
    ctx->pc = 0x18A460u;
    // 0x18a460: 0x86230022  lh          $v1, 0x22($s1)
    ctx->pc = 0x18a460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x18a464: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x18A464u;
    {
        const bool branch_taken_0x18a464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a464) {
            ctx->pc = 0x18A490u;
            goto label_18a490;
        }
    }
    ctx->pc = 0x18A46Cu;
    // 0x18a46c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18a46cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18a470:
    // 0x18a470: 0xc062a74  jal         func_18A9D0
    ctx->pc = 0x18A470u;
    SET_GPR_U32(ctx, 31, 0x18A478u);
    ctx->pc = 0x18A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A470u;
    // 0x18a474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9D0u, 0x18A470u, 0x18A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A478u;
label_18a478:
    // 0x18a478: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18a478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18a47c: 0x2a4300f0  slti        $v1, $s2, 0xF0
    ctx->pc = 0x18a47cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x18a480: 0x0  nop
    ctx->pc = 0x18a480u;
    // NOP
    // 0x18a484: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18A484u;
    {
        const bool branch_taken_0x18a484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a484) {
            ctx->pc = 0x18A470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a470;
        }
    }
    ctx->pc = 0x18A48Cu;
    // 0x18a48c: 0x0  nop
    ctx->pc = 0x18a48cu;
    // NOP
label_18a490:
    // 0x18a490: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18a490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18a494: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x18a494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18a498: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x18A498u;
    {
        const bool branch_taken_0x18a498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A498u;
        // 0x18a49c: 0x26310448  addiu       $s1, $s1, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a498) {
            ctx->pc = 0x18A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a430;
        }
    }
    ctx->pc = 0x18A4A0u;
label_18a4a0:
    // 0x18a4a0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x18A4A0u;
    {
        const bool branch_taken_0x18a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4A0u;
        // 0x18a4a4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4a0) {
            ctx->pc = 0x18A4F8u;
            goto label_18a4f8;
        }
    }
    ctx->pc = 0x18A4A8u;
label_18a4a8:
    // 0x18a4a8: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A4A8u;
    SET_GPR_U32(ctx, 31, 0x18A4B0u);
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A4A8u, 0x18A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4B0u;
label_18a4b0:
    // 0x18a4b0: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x18A4B0u;
    {
        const bool branch_taken_0x18a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a4b0) {
            ctx->pc = 0x18A2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a2d4;
        }
    }
    ctx->pc = 0x18A4B8u;
label_18a4b8:
    // 0x18a4b8: 0xc062944  jal         func_18A510
    ctx->pc = 0x18A4B8u;
    SET_GPR_U32(ctx, 31, 0x18A4C0u);
    ctx->pc = 0x18A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A510u, 0x18A4B8u, 0x18A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4C0u;
label_18a4c0:
    // 0x18a4c0: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x18A4C0u;
    {
        const bool branch_taken_0x18a4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a4c0) {
            ctx->pc = 0x18A384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a384;
        }
    }
    ctx->pc = 0x18A4C8u;
label_18a4c8:
    // 0x18a4c8: 0xc06104c  jal         func_184130
    ctx->pc = 0x18A4C8u;
    SET_GPR_U32(ctx, 31, 0x18A4D0u);
    ctx->pc = 0x184130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184130u, 0x18A4C8u, 0x18A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4D0u;
label_18a4d0:
    // 0x18a4d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a4d4: 0x1445ff90  bne         $v0, $a1, . + 4 + (-0x70 << 2)
    ctx->pc = 0x18A4D4u;
    {
        const bool branch_taken_0x18a4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x18a4d4) {
            ctx->pc = 0x18A318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a318;
        }
    }
    ctx->pc = 0x18A4DCu;
    // 0x18a4dc: 0xc061024  jal         func_184090
    ctx->pc = 0x18A4DCu;
    SET_GPR_U32(ctx, 31, 0x18A4E4u);
    ctx->pc = 0x18A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A4DCu;
    // 0x18a4e0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184090u, 0x18A4DCu, 0x18A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4E4u;
label_18a4e4:
    // 0x18a4e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18a4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a4e8: 0xc062a28  jal         func_18A8A0
    ctx->pc = 0x18A4E8u;
    SET_GPR_U32(ctx, 31, 0x18A4F0u);
    ctx->pc = 0x18A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A4E8u;
    // 0x18a4ec: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A8A0u, 0x18A4E8u, 0x18A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4F0u;
label_18a4f0:
    // 0x18a4f0: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x18A4F0u;
    {
        const bool branch_taken_0x18a4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a4f0) {
            ctx->pc = 0x18A318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a318;
        }
    }
    ctx->pc = 0x18A4F8u;
label_18a4f8:
    // 0x18a4f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18a4f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a4fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a504: 0x3e00008  jr          $ra
    ctx->pc = 0x18A504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A504u;
        // 0x18a508: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A50Cu;
    // 0x18a50c: 0x0  nop
    ctx->pc = 0x18a50cu;
    // NOP
    ctx->pc = 0x18a510u;
}
