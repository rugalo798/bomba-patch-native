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

// Function: sub_00160178
// Address: 0x160178 - 0x160290
void sub_00160178_0x160178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160178_0x160178");
#endif

    switch (ctx->pc) {
        case 0x160178u: goto label_160178;
        case 0x16017cu: goto label_16017c;
        case 0x160180u: goto label_160180;
        case 0x160184u: goto label_160184;
        case 0x160188u: goto label_160188;
        case 0x16018cu: goto label_16018c;
        case 0x160190u: goto label_160190;
        case 0x160194u: goto label_160194;
        case 0x160198u: goto label_160198;
        case 0x16019cu: goto label_16019c;
        case 0x1601a0u: goto label_1601a0;
        case 0x1601a4u: goto label_1601a4;
        case 0x1601a8u: goto label_1601a8;
        case 0x1601acu: goto label_1601ac;
        case 0x1601b0u: goto label_1601b0;
        case 0x1601b4u: goto label_1601b4;
        case 0x1601b8u: goto label_1601b8;
        case 0x1601bcu: goto label_1601bc;
        case 0x1601c0u: goto label_1601c0;
        case 0x1601c4u: goto label_1601c4;
        case 0x1601c8u: goto label_1601c8;
        case 0x1601ccu: goto label_1601cc;
        case 0x1601d0u: goto label_1601d0;
        case 0x1601d4u: goto label_1601d4;
        case 0x1601d8u: goto label_1601d8;
        case 0x1601dcu: goto label_1601dc;
        case 0x1601e0u: goto label_1601e0;
        case 0x1601e4u: goto label_1601e4;
        case 0x1601e8u: goto label_1601e8;
        case 0x1601ecu: goto label_1601ec;
        case 0x1601f0u: goto label_1601f0;
        case 0x1601f4u: goto label_1601f4;
        case 0x1601f8u: goto label_1601f8;
        case 0x1601fcu: goto label_1601fc;
        case 0x160200u: goto label_160200;
        case 0x160204u: goto label_160204;
        case 0x160208u: goto label_160208;
        case 0x16020cu: goto label_16020c;
        case 0x160210u: goto label_160210;
        case 0x160214u: goto label_160214;
        case 0x160218u: goto label_160218;
        case 0x16021cu: goto label_16021c;
        case 0x160220u: goto label_160220;
        case 0x160224u: goto label_160224;
        case 0x160228u: goto label_160228;
        case 0x16022cu: goto label_16022c;
        case 0x160230u: goto label_160230;
        case 0x160234u: goto label_160234;
        case 0x160238u: goto label_160238;
        case 0x16023cu: goto label_16023c;
        case 0x160240u: goto label_160240;
        case 0x160244u: goto label_160244;
        case 0x160248u: goto label_160248;
        case 0x16024cu: goto label_16024c;
        case 0x160250u: goto label_160250;
        case 0x160254u: goto label_160254;
        case 0x160258u: goto label_160258;
        case 0x16025cu: goto label_16025c;
        case 0x160260u: goto label_160260;
        case 0x160264u: goto label_160264;
        case 0x160268u: goto label_160268;
        case 0x16026cu: goto label_16026c;
        case 0x160270u: goto label_160270;
        case 0x160274u: goto label_160274;
        case 0x160278u: goto label_160278;
        case 0x16027cu: goto label_16027c;
        case 0x160280u: goto label_160280;
        case 0x160284u: goto label_160284;
        case 0x160288u: goto label_160288;
        case 0x16028cu: goto label_16028c;
        default: break;
    }

    ctx->pc = 0x160178u;

label_160178:
    // 0x160178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16017c:
    // 0x16017c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16017cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_160180:
    // 0x160180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160184:
    // 0x160184: 0x805728c  j           func_15CA30
label_160188:
    if (ctx->pc == 0x160188u) {
        ctx->pc = 0x160188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160184u;
        // 0x160188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16018Cu;
        goto label_16018c;
    }
    ctx->pc = 0x160184u;
    ctx->pc = 0x160188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160184u;
    // 0x160188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA30u, 0x160184u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16018Cu;
label_16018c:
    // 0x16018c: 0x0  nop
    ctx->pc = 0x16018cu;
    // NOP
label_160190:
    // 0x160190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_160194:
    // 0x160194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160198:
    // 0x160198: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16019c:
    // 0x16019c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16019cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1601a0:
    // 0x1601a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1601a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1601a4:
    // 0x1601a4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1601a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1601a8:
    // 0x1601a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1601a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1601ac:
    // 0x1601ac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1601acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1601b0:
    // 0x1601b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1601b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1601b4:
    // 0x1601b4: 0x8e90000c  lw          $s0, 0xC($s4)
    ctx->pc = 0x1601b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_1601b8:
    // 0x1601b8: 0xc05c5b8  jal         func_1716E0
label_1601bc:
    if (ctx->pc == 0x1601BCu) {
        ctx->pc = 0x1601BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601B8u;
        // 0x1601bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1601C0u;
        goto label_1601c0;
    }
    ctx->pc = 0x1601B8u;
    SET_GPR_U32(ctx, 31, 0x1601C0u);
    ctx->pc = 0x1601BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1601B8u;
    // 0x1601bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1716E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1716E0u, 0x1601B8u, 0x1601C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1601C0u;
label_1601c0:
    // 0x1601c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1601c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1601c4:
    // 0x1601c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1601c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1601c8:
    // 0x1601c8: 0xc05c5a8  jal         func_1716A0
label_1601cc:
    if (ctx->pc == 0x1601CCu) {
        ctx->pc = 0x1601CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601C8u;
        // 0x1601cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1601D0u;
        goto label_1601d0;
    }
    ctx->pc = 0x1601C8u;
    SET_GPR_U32(ctx, 31, 0x1601D0u);
    ctx->pc = 0x1601CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1601C8u;
    // 0x1601cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1716A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1716A0u, 0x1601C8u, 0x1601D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1601D0u;
label_1601d0:
    // 0x1601d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1601d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1601d4:
    // 0x1601d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1601d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1601d8:
    // 0x1601d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1601d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1601dc:
    // 0x1601dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1601dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1601e0:
    // 0x1601e0: 0x40f809  jalr        $v0
label_1601e4:
    if (ctx->pc == 0x1601E4u) {
        ctx->pc = 0x1601E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601E0u;
        // 0x1601e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1601E8u;
        goto label_1601e8;
    }
    ctx->pc = 0x1601E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1601E8u);
        ctx->pc = 0x1601E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601E0u;
        // 0x1601e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1601E0u, 0x1601E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1601E8u;
label_1601e8:
    // 0x1601e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1601e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1601ec:
    // 0x1601ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1601ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1601f0:
    // 0x1601f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1601f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1601f4:
    // 0x1601f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1601f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1601f8:
    // 0x1601f8: 0x40f809  jalr        $v0
label_1601fc:
    if (ctx->pc == 0x1601FCu) {
        ctx->pc = 0x1601FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601F8u;
        // 0x1601fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160200u;
        goto label_160200;
    }
    ctx->pc = 0x1601F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160200u);
        ctx->pc = 0x1601FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601F8u;
        // 0x1601fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1601F8u, 0x160200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160200u;
label_160200:
    // 0x160200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x160200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_160204:
    // 0x160204: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x160204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160208:
    // 0x160208: 0xc05d08c  jal         func_174230
label_16020c:
    if (ctx->pc == 0x16020Cu) {
        ctx->pc = 0x16020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160208u;
        // 0x16020c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160210u;
        goto label_160210;
    }
    ctx->pc = 0x160208u;
    SET_GPR_U32(ctx, 31, 0x160210u);
    ctx->pc = 0x16020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160208u;
    // 0x16020c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174230u, 0x160208u, 0x160210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160210u;
label_160210:
    // 0x160210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x160210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_160214:
    // 0x160214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160218:
    // 0x160218: 0xc05d08c  jal         func_174230
label_16021c:
    if (ctx->pc == 0x16021Cu) {
        ctx->pc = 0x16021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160218u;
        // 0x16021c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160220u;
        goto label_160220;
    }
    ctx->pc = 0x160218u;
    SET_GPR_U32(ctx, 31, 0x160220u);
    ctx->pc = 0x16021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160218u;
    // 0x16021c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174230u, 0x160218u, 0x160220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160220u;
label_160220:
    // 0x160220: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_160224:
    // 0x160224: 0x2533821  addu        $a3, $s2, $s3
    ctx->pc = 0x160224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_160228:
    // 0x160228: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x160228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16022c:
    // 0x16022c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16022cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_160230:
    // 0x160230: 0x2484a9a8  addiu       $a0, $a0, -0x5658
    ctx->pc = 0x160230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945192));
label_160234:
    // 0x160234: 0xc042012  jal         func_108048
label_160238:
    if (ctx->pc == 0x160238u) {
        ctx->pc = 0x160238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160234u;
        // 0x160238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16023Cu;
        goto label_16023c;
    }
    ctx->pc = 0x160234u;
    SET_GPR_U32(ctx, 31, 0x16023Cu);
    ctx->pc = 0x160238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160234u;
    // 0x160238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x160234u, 0x16023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16023Cu;
label_16023c:
    // 0x16023c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16023cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_160240:
    // 0x160240: 0x2113821  addu        $a3, $s0, $s1
    ctx->pc = 0x160240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_160244:
    // 0x160244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x160244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_160248:
    // 0x160248: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x160248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_16024c:
    // 0x16024c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16024cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_160250:
    // 0x160250: 0xc042012  jal         func_108048
label_160254:
    if (ctx->pc == 0x160254u) {
        ctx->pc = 0x160254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160250u;
        // 0x160254: 0x2484a9c8  addiu       $a0, $a0, -0x5638 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160258u;
        goto label_160258;
    }
    ctx->pc = 0x160250u;
    SET_GPR_U32(ctx, 31, 0x160258u);
    ctx->pc = 0x160254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160250u;
    // 0x160254: 0x2484a9c8  addiu       $a0, $a0, -0x5638 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x160250u, 0x160258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160258u;
label_160258:
    // 0x160258: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16025c:
    // 0x16025c: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x16025cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_160260:
    // 0x160260: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160260u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160264:
    // 0x160264: 0x2503021  addu        $a2, $s2, $s0
    ctx->pc = 0x160264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_160268:
    // 0x160268: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16026c:
    // 0x16026c: 0x82850001  lb          $a1, 0x1($s4)
    ctx->pc = 0x16026cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_160270:
    // 0x160270: 0x2484a9e8  addiu       $a0, $a0, -0x5618
    ctx->pc = 0x160270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945256));
label_160274:
    // 0x160274: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160274u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160278:
    // 0x160278: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x160278u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16027c:
    // 0x16027c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16027cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_160280:
    // 0x160280: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x160280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_160284:
    // 0x160284: 0x8042012  j           func_108048
label_160288:
    if (ctx->pc == 0x160288u) {
        ctx->pc = 0x160288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160284u;
        // 0x160288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16028Cu;
        goto label_16028c;
    }
    ctx->pc = 0x160284u;
    ctx->pc = 0x160288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160284u;
    // 0x160288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    sub_00108048_0x108048(rdram, ctx, runtime); return;
    ctx->pc = 0x16028Cu;
label_16028c:
    // 0x16028c: 0x0  nop
    ctx->pc = 0x16028cu;
    // NOP
    ctx->pc = 0x160290u;
}
