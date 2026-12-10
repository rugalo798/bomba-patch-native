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

// Function: sub_003140E0
// Address: 0x3140e0 - 0x3142b0
void sub_003140E0_0x3140e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003140E0_0x3140e0");
#endif

    switch (ctx->pc) {
        case 0x314138u: goto label_314138;
        case 0x314140u: goto label_314140;
        case 0x314158u: goto label_314158;
        case 0x314188u: goto label_314188;
        case 0x3141a4u: goto label_3141a4;
        case 0x3141acu: goto label_3141ac;
        case 0x3141c0u: goto label_3141c0;
        case 0x3141ecu: goto label_3141ec;
        case 0x314208u: goto label_314208;
        case 0x314210u: goto label_314210;
        case 0x314224u: goto label_314224;
        case 0x314250u: goto label_314250;
        case 0x31426cu: goto label_31426c;
        default: break;
    }

    ctx->pc = 0x3140e0u;

    // 0x3140e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3140e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3140e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3140e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3140e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3140e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3140ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3140ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3140f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3140f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3140f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3140f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3140f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3140f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3140fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3140fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x314100: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x314100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314104: 0x12020040  beq         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x314104u;
    {
        const bool branch_taken_0x314104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x314108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314104u;
        // 0x314108: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314104) {
            ctx->pc = 0x314208u;
            goto label_314208;
        }
    }
    ctx->pc = 0x31410Cu;
    // 0x31410c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31410cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314110: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x314110u;
    {
        const bool branch_taken_0x314110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314110) {
            ctx->pc = 0x3141A4u;
            goto label_3141a4;
        }
    }
    ctx->pc = 0x314118u;
    // 0x314118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x314118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31411c: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x31411Cu;
    {
        const bool branch_taken_0x31411c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31411c) {
            ctx->pc = 0x3141A4u;
            goto label_3141a4;
        }
    }
    ctx->pc = 0x314124u;
    // 0x314124: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x314124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x314128: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314128u;
    {
        const bool branch_taken_0x314128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x314128) {
            ctx->pc = 0x314138u;
            goto label_314138;
        }
    }
    ctx->pc = 0x314130u;
    // 0x314130: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x314130u;
    {
        const bool branch_taken_0x314130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314130u;
        // 0x314134: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314130) {
            ctx->pc = 0x314270u;
            goto label_314270;
        }
    }
    ctx->pc = 0x314138u;
label_314138:
    // 0x314138: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x314138u;
    SET_GPR_U32(ctx, 31, 0x314140u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x314138u, 0x314140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314140u;
label_314140:
    // 0x314140: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x314140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x314144: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x314144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x314148: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x314148u;
    {
        const bool branch_taken_0x314148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x314148) {
            ctx->pc = 0x31414Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314148u;
            // 0x31414c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314168u;
            goto label_314168;
        }
    }
    ctx->pc = 0x314150u;
    // 0x314150: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x314150u;
    SET_GPR_U32(ctx, 31, 0x314158u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x314150u, 0x314158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314158u;
label_314158:
    // 0x314158: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x314158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31415c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x31415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x314160: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x314160u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x314164: 0x2010  mfhi        $a0
    ctx->pc = 0x314164u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_314168:
    // 0x314168: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x314168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x31416c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31416cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x314174: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x314174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x314178: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x314178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x31417c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31417cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x314180: 0xc0c6424  jal         func_319090
    ctx->pc = 0x314180u;
    SET_GPR_U32(ctx, 31, 0x314188u);
    ctx->pc = 0x314184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314180u;
    // 0x314184: 0x90530012  lbu         $s3, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314180u, 0x314188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314188u;
label_314188:
    // 0x314188: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x314188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x31418c: 0x16620037  bne         $s3, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x31418Cu;
    {
        const bool branch_taken_0x31418c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x31418c) {
            ctx->pc = 0x31426Cu;
            goto label_31426c;
        }
    }
    ctx->pc = 0x314194u;
    // 0x314194: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x314194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x314198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x314198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31419c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x31419Cu;
    {
        const bool branch_taken_0x31419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3141A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31419Cu;
        // 0x3141a0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31419c) {
            ctx->pc = 0x314288u;
            goto label_314288;
        }
    }
    ctx->pc = 0x3141A4u;
label_3141a4:
    // 0x3141a4: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x3141A4u;
    SET_GPR_U32(ctx, 31, 0x3141ACu);
    ctx->pc = 0x3141A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141A4u;
    // 0x3141a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x3141A4u, 0x3141ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141ACu;
label_3141ac:
    // 0x3141ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3141acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3141b0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3141B0u;
    {
        const bool branch_taken_0x3141b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3141b0) {
            ctx->pc = 0x3141B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3141B0u;
            // 0x3141b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3141CCu;
            goto label_3141cc;
        }
    }
    ctx->pc = 0x3141B8u;
    // 0x3141b8: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x3141B8u;
    SET_GPR_U32(ctx, 31, 0x3141C0u);
    ctx->pc = 0x3141BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141B8u;
    // 0x3141bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x3141B8u, 0x3141C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141C0u;
label_3141c0:
    // 0x3141c0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x3141c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3141c4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3141c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3141c8: 0x2010  mfhi        $a0
    ctx->pc = 0x3141c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_3141cc:
    // 0x3141cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3141ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3141d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3141d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3141d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3141d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3141d8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x3141d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x3141dc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x3141dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x3141e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3141e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3141e4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3141E4u;
    SET_GPR_U32(ctx, 31, 0x3141ECu);
    ctx->pc = 0x3141E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141E4u;
    // 0x3141e8: 0x90530012  lbu         $s3, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3141E4u, 0x3141ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141ECu;
label_3141ec:
    // 0x3141ec: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x3141ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x3141f0: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3141F0u;
    {
        const bool branch_taken_0x3141f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x3141f0) {
            ctx->pc = 0x31426Cu;
            goto label_31426c;
        }
    }
    ctx->pc = 0x3141F8u;
    // 0x3141f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3141f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3141fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3141fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314200: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x314200u;
    {
        const bool branch_taken_0x314200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314200u;
        // 0x314204: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314200) {
            ctx->pc = 0x314288u;
            goto label_314288;
        }
    }
    ctx->pc = 0x314208u;
label_314208:
    // 0x314208: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x314208u;
    SET_GPR_U32(ctx, 31, 0x314210u);
    ctx->pc = 0x31420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314208u;
    // 0x31420c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x314208u, 0x314210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314210u;
label_314210:
    // 0x314210: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x314210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x314214: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x314214u;
    {
        const bool branch_taken_0x314214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x314214) {
            ctx->pc = 0x314218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314214u;
            // 0x314218: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314230u;
            goto label_314230;
        }
    }
    ctx->pc = 0x31421Cu;
    // 0x31421c: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x31421Cu;
    SET_GPR_U32(ctx, 31, 0x314224u);
    ctx->pc = 0x314220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31421Cu;
    // 0x314220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x31421Cu, 0x314224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314224u;
label_314224:
    // 0x314224: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x314224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x314228: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x314228u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x31422c: 0x2010  mfhi        $a0
    ctx->pc = 0x31422cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_314230:
    // 0x314230: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x314230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x314234: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x314234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314238: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31423c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x31423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x314240: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x314240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x314244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x314248: 0xc0c6424  jal         func_319090
    ctx->pc = 0x314248u;
    SET_GPR_U32(ctx, 31, 0x314250u);
    ctx->pc = 0x31424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314248u;
    // 0x31424c: 0x90530012  lbu         $s3, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314248u, 0x314250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314250u;
label_314250:
    // 0x314250: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x314250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x314254: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x314254u;
    {
        const bool branch_taken_0x314254 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x314254) {
            ctx->pc = 0x31426Cu;
            goto label_31426c;
        }
    }
    ctx->pc = 0x31425Cu;
    // 0x31425c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x31425cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x314260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x314260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314264: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x314264u;
    {
        const bool branch_taken_0x314264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314264u;
        // 0x314268: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314264) {
            ctx->pc = 0x314288u;
            goto label_314288;
        }
    }
    ctx->pc = 0x31426Cu;
label_31426c:
    // 0x31426c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31426cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_314270:
    // 0x314270: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x314270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x314274: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x314274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x314278: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x314278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x31427c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31427cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x314280: 0x401027  not         $v0, $v0
    ctx->pc = 0x314280u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x314284: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x314284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_314288:
    // 0x314288: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x314288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31428c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31428cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x314290: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x314290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x314294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x314294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x314298: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x314298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31429c: 0x3e00008  jr          $ra
    ctx->pc = 0x31429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31429Cu;
        // 0x3142a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3142A4u;
    // 0x3142a4: 0x0  nop
    ctx->pc = 0x3142a4u;
    // NOP
    // 0x3142a8: 0x0  nop
    ctx->pc = 0x3142a8u;
    // NOP
    // 0x3142ac: 0x0  nop
    ctx->pc = 0x3142acu;
    // NOP
    ctx->pc = 0x3142b0u;
}
