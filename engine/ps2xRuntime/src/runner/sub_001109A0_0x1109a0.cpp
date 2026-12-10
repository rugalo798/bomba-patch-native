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

// Function: sub_001109A0
// Address: 0x1109a0 - 0x110b88
void sub_001109A0_0x1109a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001109A0_0x1109a0");
#endif

    switch (ctx->pc) {
        case 0x1109d8u: goto label_1109d8;
        case 0x1109f4u: goto label_1109f4;
        case 0x110a08u: goto label_110a08;
        case 0x110a44u: goto label_110a44;
        case 0x110a4cu: goto label_110a4c;
        case 0x110a80u: goto label_110a80;
        case 0x110a8cu: goto label_110a8c;
        case 0x110a9cu: goto label_110a9c;
        case 0x110ab8u: goto label_110ab8;
        case 0x110ae4u: goto label_110ae4;
        case 0x110b1cu: goto label_110b1c;
        case 0x110b24u: goto label_110b24;
        case 0x110b38u: goto label_110b38;
        case 0x110b50u: goto label_110b50;
        case 0x110b64u: goto label_110b64;
        default: break;
    }

    ctx->pc = 0x1109a0u;

label_1109a0:
    // 0x1109a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1109a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1109a4: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x1109a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1109a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1109a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1109ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1109acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1109b0: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1109b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1109b4: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1109B4u;
    {
        const bool branch_taken_0x1109b4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1109B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109B4u;
        // 0x1109b8: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109b4) {
            ctx->pc = 0x1109CCu;
            goto label_1109cc;
        }
    }
    ctx->pc = 0x1109BCu;
    // 0x1109bc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1109bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1109c0: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x1109c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1109c4: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1109C4u;
    {
        const bool branch_taken_0x1109c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1109c4) {
            ctx->pc = 0x1109C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1109C4u;
            // 0x1109c8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109D8u;
            goto label_1109d8;
        }
    }
    ctx->pc = 0x1109CCu;
label_1109cc:
    // 0x1109cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1109ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1109d0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1109D0u;
    {
        const bool branch_taken_0x1109d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109D0u;
        // 0x1109d4: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109d0) {
            ctx->pc = 0x110A50u;
            goto label_110a50;
        }
    }
    ctx->pc = 0x1109D8u;
label_1109d8:
    // 0x1109d8: 0x24425218  addiu       $v0, $v0, 0x5218
    ctx->pc = 0x1109d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x1109dc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x1109dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1109e0: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1109E0u;
    {
        const bool branch_taken_0x1109e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1109e0) {
            ctx->pc = 0x1109E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1109E0u;
            // 0x1109e4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109F4u;
            goto label_1109f4;
        }
    }
    ctx->pc = 0x1109E8u;
    // 0x1109e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1109e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1109ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1109ECu;
    {
        const bool branch_taken_0x1109ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109ECu;
        // 0x1109f0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109ec) {
            ctx->pc = 0x110A50u;
            goto label_110a50;
        }
    }
    ctx->pc = 0x1109F4u;
label_1109f4:
    // 0x1109f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1109f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1109f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1109F8u;
    {
        const bool branch_taken_0x1109f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109F8u;
        // 0x1109fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109f8) {
            ctx->pc = 0x110A50u;
            goto label_110a50;
        }
    }
    ctx->pc = 0x110A00u;
    // 0x110a00: 0xc04415e  jal         func_110578
    ctx->pc = 0x110A00u;
    SET_GPR_U32(ctx, 31, 0x110A08u);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x110A00u, 0x110A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110A08u;
label_110a08:
    // 0x110a08: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x110a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x110a0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x110a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a10: 0xde040010  ld          $a0, 0x10($s0)
    ctx->pc = 0x110a10u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110a14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110a18: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x110a18u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x110a1c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x110a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x110a20: 0x224202f  dsubu       $a0, $s1, $a0
    ctx->pc = 0x110a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) - GPR_U64(ctx, 4));
    // 0x110a24: 0x30a60002  andi        $a2, $a1, 0x2
    ctx->pc = 0x110a24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x110a28: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x110a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x110a2c: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x110a2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x110a30: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x110a30u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
    // 0x110a34: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x110A34u;
    {
        const bool branch_taken_0x110a34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A34u;
        // 0x110a38: 0xae05000c  sw          $a1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a34) {
            ctx->pc = 0x110A4Cu;
            goto label_110a4c;
        }
    }
    ctx->pc = 0x110A3Cu;
    // 0x110a3c: 0xc0440a6  jal         func_110298
    ctx->pc = 0x110A3Cu;
    SET_GPR_U32(ctx, 31, 0x110A44u);
    ctx->pc = 0x110A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110A3Cu;
    // 0x110a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110298u, 0x110A3Cu, 0x110A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110A44u;
label_110a44:
    // 0x110a44: 0xc044020  jal         func_110080
    ctx->pc = 0x110A44u;
    SET_GPR_U32(ctx, 31, 0x110A4Cu);
    ctx->pc = 0x110A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110A44u;
    // 0x110a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110080u, 0x110A44u, 0x110A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110A4Cu;
label_110a4c:
    // 0x110a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x110a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_110a50:
    // 0x110a50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110a54: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110a54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110a58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110a58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x110A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A5Cu;
        // 0x110a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110A64u;
    // 0x110a64: 0x0  nop
    ctx->pc = 0x110a64u;
    // NOP
    // 0x110a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110a6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110a70: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110a74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x110a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110a78: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110A78u;
    SET_GPR_U32(ctx, 31, 0x110A80u);
    ctx->pc = 0x110A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110A78u;
    // 0x110a7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110A78u, 0x110A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110A80u;
label_110a80:
    // 0x110a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a84: 0xc044268  jal         func_1109A0
    ctx->pc = 0x110A84u;
    SET_GPR_U32(ctx, 31, 0x110A8Cu);
    ctx->pc = 0x110A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110A84u;
    // 0x110a88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1109A0u;
    goto label_1109a0;
    ctx->pc = 0x110A8Cu;
label_110a8c:
    // 0x110a8c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110A8Cu;
    {
        const bool branch_taken_0x110a8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A8Cu;
        // 0x110a90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a8c) {
            ctx->pc = 0x110A9Cu;
            goto label_110a9c;
        }
    }
    ctx->pc = 0x110A94u;
    // 0x110a94: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110A94u;
    SET_GPR_U32(ctx, 31, 0x110A9Cu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110A94u, 0x110A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110A9Cu;
label_110a9c:
    // 0x110a9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110aa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110aa4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110aa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110aa8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110aa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110aac: 0x3e00008  jr          $ra
    ctx->pc = 0x110AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AACu;
        // 0x110ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AB4u;
    // 0x110ab4: 0x0  nop
    ctx->pc = 0x110ab4u;
    // NOP
label_110ab8:
    // 0x110ab8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x110ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x110abc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110ac0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x110ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ac4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110ac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110acc: 0x111282  srl         $v0, $s1, 10
    ctx->pc = 0x110accu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 10));
    // 0x110ad0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x110ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x110ad4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x110ad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ad8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x110ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x110adc: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110ADCu;
    SET_GPR_U32(ctx, 31, 0x110AE4u);
    ctx->pc = 0x110AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110ADCu;
    // 0x110ae0: 0x28180  sll         $s0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110ADCu, 0x110AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110AE4u;
label_110ae4:
    // 0x110ae4: 0x6200009  bltz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x110AE4u;
    {
        const bool branch_taken_0x110ae4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x110AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AE4u;
        // 0x110ae8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ae4) {
            ctx->pc = 0x110B0Cu;
            goto label_110b0c;
        }
    }
    ctx->pc = 0x110AECu;
    // 0x110aec: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x110aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x110af0: 0x322203ff  andi        $v0, $s1, 0x3FF
    ctx->pc = 0x110af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1023);
    // 0x110af4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x110AF4u;
    {
        const bool branch_taken_0x110af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x110AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AF4u;
        // 0x110af8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110af4) {
            ctx->pc = 0x110B0Cu;
            goto label_110b0c;
        }
    }
    ctx->pc = 0x110AFCu;
    // 0x110afc: 0x24425218  addiu       $v0, $v0, 0x5218
    ctx->pc = 0x110afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x110b00: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x110b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x110b04: 0x54710007  bnel        $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x110B04u;
    {
        const bool branch_taken_0x110b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x110b04) {
            ctx->pc = 0x110B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B04u;
            // 0x110b08: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110B24u;
            goto label_110b24;
        }
    }
    ctx->pc = 0x110B0Cu;
label_110b0c:
    // 0x110b0c: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x110B0Cu;
    {
        const bool branch_taken_0x110b0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B0Cu;
        // 0x110b10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b0c) {
            ctx->pc = 0x110B68u;
            goto label_110b68;
        }
    }
    ctx->pc = 0x110B14u;
    // 0x110b14: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110B14u;
    SET_GPR_U32(ctx, 31, 0x110B1Cu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110B14u, 0x110B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B1Cu;
label_110b1c:
    // 0x110b1c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x110B1Cu;
    {
        const bool branch_taken_0x110b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B1Cu;
        // 0x110b20: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b1c) {
            ctx->pc = 0x110B68u;
            goto label_110b68;
        }
    }
    ctx->pc = 0x110B24u;
label_110b24:
    // 0x110b24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x110b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x110b28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x110B28u;
    {
        const bool branch_taken_0x110b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B28u;
        // 0x110b2c: 0xde110018  ld          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b28) {
            ctx->pc = 0x110B50u;
            goto label_110b50;
        }
    }
    ctx->pc = 0x110B30u;
    // 0x110b30: 0xc04415e  jal         func_110578
    ctx->pc = 0x110B30u;
    SET_GPR_U32(ctx, 31, 0x110B38u);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x110B30u, 0x110B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B38u;
label_110b38:
    // 0x110b38: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x110b38u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110b3c: 0xfe120018  sd          $s2, 0x18($s0)
    ctx->pc = 0x110b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 18));
    // 0x110b40: 0x43182f  dsubu       $v1, $v0, $v1
    ctx->pc = 0x110b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x110b44: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x110b44u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x110b48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110B48u;
    {
        const bool branch_taken_0x110b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B48u;
        // 0x110b4c: 0x223882d  daddu       $s1, $s1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b48) {
            ctx->pc = 0x110B54u;
            goto label_110b54;
        }
    }
    ctx->pc = 0x110B50u;
label_110b50:
    // 0x110b50: 0xfe120018  sd          $s2, 0x18($s0)
    ctx->pc = 0x110b50u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 18));
label_110b54:
    // 0x110b54: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x110B54u;
    {
        const bool branch_taken_0x110b54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B54u;
        // 0x110b58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b54) {
            ctx->pc = 0x110B68u;
            goto label_110b68;
        }
    }
    ctx->pc = 0x110B5Cu;
    // 0x110b5c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110B5Cu;
    SET_GPR_U32(ctx, 31, 0x110B64u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110B5Cu, 0x110B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B64u;
label_110b64:
    // 0x110b64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x110b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_110b68:
    // 0x110b68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x110b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x110b6c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x110b6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110b70: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110b70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110b74: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110b74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110b78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x110B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B7Cu;
        // 0x110b80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B84u;
    // 0x110b84: 0x0  nop
    ctx->pc = 0x110b84u;
    // NOP
    ctx->pc = 0x110b88u;
}
