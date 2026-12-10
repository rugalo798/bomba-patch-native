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

// Function: sub_0017B9D0
// Address: 0x17b9d0 - 0x17bd80
void sub_0017B9D0_0x17b9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B9D0_0x17b9d0");
#endif

    switch (ctx->pc) {
        case 0x17b9e8u: goto label_17b9e8;
        case 0x17b9f8u: goto label_17b9f8;
        case 0x17ba14u: goto label_17ba14;
        case 0x17ba20u: goto label_17ba20;
        case 0x17ba28u: goto label_17ba28;
        case 0x17ba30u: goto label_17ba30;
        case 0x17ba38u: goto label_17ba38;
        case 0x17ba50u: goto label_17ba50;
        case 0x17ba88u: goto label_17ba88;
        case 0x17ba94u: goto label_17ba94;
        case 0x17baa8u: goto label_17baa8;
        case 0x17bab4u: goto label_17bab4;
        case 0x17bac0u: goto label_17bac0;
        case 0x17bac8u: goto label_17bac8;
        case 0x17bad8u: goto label_17bad8;
        case 0x17bae0u: goto label_17bae0;
        case 0x17bb00u: goto label_17bb00;
        case 0x17bb08u: goto label_17bb08;
        case 0x17bb20u: goto label_17bb20;
        case 0x17bb28u: goto label_17bb28;
        case 0x17bb30u: goto label_17bb30;
        case 0x17bb64u: goto label_17bb64;
        case 0x17bb70u: goto label_17bb70;
        case 0x17bb78u: goto label_17bb78;
        case 0x17bb84u: goto label_17bb84;
        case 0x17bb8cu: goto label_17bb8c;
        case 0x17bb94u: goto label_17bb94;
        case 0x17bb9cu: goto label_17bb9c;
        case 0x17bba4u: goto label_17bba4;
        case 0x17bbb8u: goto label_17bbb8;
        case 0x17bbc0u: goto label_17bbc0;
        case 0x17bbc8u: goto label_17bbc8;
        case 0x17bbd0u: goto label_17bbd0;
        case 0x17bc00u: goto label_17bc00;
        case 0x17bc28u: goto label_17bc28;
        case 0x17bc34u: goto label_17bc34;
        case 0x17bc40u: goto label_17bc40;
        case 0x17bc68u: goto label_17bc68;
        case 0x17bc70u: goto label_17bc70;
        case 0x17bc7cu: goto label_17bc7c;
        case 0x17bc94u: goto label_17bc94;
        case 0x17bca0u: goto label_17bca0;
        case 0x17bcd0u: goto label_17bcd0;
        case 0x17bcfcu: goto label_17bcfc;
        case 0x17bd0cu: goto label_17bd0c;
        case 0x17bd24u: goto label_17bd24;
        case 0x17bd2cu: goto label_17bd2c;
        case 0x17bd38u: goto label_17bd38;
        case 0x17bd44u: goto label_17bd44;
        case 0x17bd64u: goto label_17bd64;
        default: break;
    }

    ctx->pc = 0x17b9d0u;

    // 0x17b9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17b9d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17b9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17b9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b9dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b9e0: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x17B9E0u;
    SET_GPR_U32(ctx, 31, 0x17B9E8u);
    ctx->pc = 0x17B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B9E0u;
    // 0x17b9e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x17B9E0u, 0x17B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B9E8u;
label_17b9e8:
    // 0x17b9e8: 0x101403  sra         $v0, $s0, 16
    ctx->pc = 0x17b9e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 16));
    // 0x17b9ec: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x17b9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x17b9f0: 0xc05f194  jal         func_17C650
    ctx->pc = 0x17B9F0u;
    SET_GPR_U32(ctx, 31, 0x17B9F8u);
    ctx->pc = 0x17B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B9F0u;
    // 0x17b9f4: 0x30440007  andi        $a0, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C650u, 0x17B9F0u, 0x17B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B9F8u;
label_17b9f8:
    // 0x17b9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b9fc: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x17B9FCu;
    {
        const bool branch_taken_0x17b9fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b9fc) {
            ctx->pc = 0x17BA30u;
            goto label_17ba30;
        }
    }
    ctx->pc = 0x17BA04u;
    // 0x17ba04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17ba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17ba08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba0c: 0xc05f154  jal         func_17C550
    ctx->pc = 0x17BA0Cu;
    SET_GPR_U32(ctx, 31, 0x17BA14u);
    ctx->pc = 0x17BA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA0Cu;
    // 0x17ba10: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C550u, 0x17BA0Cu, 0x17BA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA14u;
label_17ba14:
    // 0x17ba14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17ba14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba18: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17BA18u;
    SET_GPR_U32(ctx, 31, 0x17BA20u);
    ctx->pc = 0x17BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA18u;
    // 0x17ba1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17BA18u, 0x17BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA20u;
label_17ba20:
    // 0x17ba20: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17BA20u;
    SET_GPR_U32(ctx, 31, 0x17BA28u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17BA20u, 0x17BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA28u;
label_17ba28:
    // 0x17ba28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17BA28u;
    {
        const bool branch_taken_0x17ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BA28u;
        // 0x17ba2c: 0x1012c0  sll         $v0, $s0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ba28) {
            ctx->pc = 0x17BA3Cu;
            goto label_17ba3c;
        }
    }
    ctx->pc = 0x17BA30u;
label_17ba30:
    // 0x17ba30: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17BA30u;
    SET_GPR_U32(ctx, 31, 0x17BA38u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17BA30u, 0x17BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA38u;
label_17ba38:
    // 0x17ba38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17ba38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ba3c:
    // 0x17ba3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17ba3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ba40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ba40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ba44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ba44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ba48: 0x3e00008  jr          $ra
    ctx->pc = 0x17BA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BA48u;
        // 0x17ba4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BA50u;
label_17ba50:
    // 0x17ba50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17ba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17ba54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17ba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17ba58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17ba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17ba5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17ba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17ba60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17ba60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17ba64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17ba68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ba6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ba6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ba70: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x17ba70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x17ba74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17ba74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba78: 0x31403  sra         $v0, $v1, 16
    ctx->pc = 0x17ba78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 16));
    // 0x17ba7c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x17ba7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x17ba80: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x17BA80u;
    SET_GPR_U32(ctx, 31, 0x17BA88u);
    ctx->pc = 0x17BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA80u;
    // 0x17ba84: 0x30530007  andi        $s3, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x17BA80u, 0x17BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA88u;
label_17ba88:
    // 0x17ba88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17ba88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba8c: 0xc05f194  jal         func_17C650
    ctx->pc = 0x17BA8Cu;
    SET_GPR_U32(ctx, 31, 0x17BA94u);
    ctx->pc = 0x17BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BA8Cu;
    // 0x17ba90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C650u, 0x17BA8Cu, 0x17BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BA94u;
label_17ba94:
    // 0x17ba94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x17ba94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ba98: 0x12800037  beqz        $s4, . + 4 + (0x37 << 2)
    ctx->pc = 0x17BA98u;
    {
        const bool branch_taken_0x17ba98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ba98) {
            ctx->pc = 0x17BB78u;
            goto label_17bb78;
        }
    }
    ctx->pc = 0x17BAA0u;
    // 0x17baa0: 0xc05f144  jal         func_17C510
    ctx->pc = 0x17BAA0u;
    SET_GPR_U32(ctx, 31, 0x17BAA8u);
    ctx->pc = 0x17BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAA0u;
    // 0x17baa4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C510u, 0x17BAA0u, 0x17BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAA8u;
label_17baa8:
    // 0x17baa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17baa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17baac: 0x11aac0  sll         $s5, $s1, 11
    ctx->pc = 0x17baacu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
    // 0x17bab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17bab4:
    // 0x17bab4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17bab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bab8: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x17BAB8u;
    SET_GPR_U32(ctx, 31, 0x17BAC0u);
    ctx->pc = 0x17BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAB8u;
    // 0x17babc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x17BAB8u, 0x17BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAC0u;
label_17bac0:
    // 0x17bac0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x17BAC0u;
    {
        const bool branch_taken_0x17bac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bac0) {
            ctx->pc = 0x17BAF8u;
            goto label_17baf8;
        }
    }
    ctx->pc = 0x17BAC8u;
label_17bac8:
    // 0x17bac8: 0x8e060060  lw          $a2, 0x60($s0)
    ctx->pc = 0x17bac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x17bacc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17baccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bad0: 0xc05f16c  jal         func_17C5B0
    ctx->pc = 0x17BAD0u;
    SET_GPR_U32(ctx, 31, 0x17BAD8u);
    ctx->pc = 0x17BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAD0u;
    // 0x17bad4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C5B0u, 0x17BAD0u, 0x17BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAD8u;
label_17bad8:
    // 0x17bad8: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x17BAD8u;
    SET_GPR_U32(ctx, 31, 0x17BAE0u);
    ctx->pc = 0x17BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BAD8u;
    // 0x17badc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x17BAD8u, 0x17BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAE0u;
label_17bae0:
    // 0x17bae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bae4: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x17BAE4u;
    {
        const bool branch_taken_0x17bae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bae4) {
            ctx->pc = 0x17BB40u;
            goto label_17bb40;
        }
    }
    ctx->pc = 0x17BAECu;
    // 0x17baec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17BAECu;
    {
        const bool branch_taken_0x17baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17baec) {
            ctx->pc = 0x17BB08u;
            goto label_17bb08;
        }
    }
    ctx->pc = 0x17BAF4u;
    // 0x17baf4: 0x0  nop
    ctx->pc = 0x17baf4u;
    // NOP
label_17baf8:
    // 0x17baf8: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x17BAF8u;
    SET_GPR_U32(ctx, 31, 0x17BB00u);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x17BAF8u, 0x17BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB00u;
label_17bb00:
    // 0x17bb00: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x17BB00u;
    {
        const bool branch_taken_0x17bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BB00u;
        // 0x17bb04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bb00) {
            ctx->pc = 0x17BAB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bab4;
        }
    }
    ctx->pc = 0x17BB08u;
label_17bb08:
    // 0x17bb08: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17bb08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x17bb0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bb10: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BB10u;
    {
        const bool branch_taken_0x17bb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17bb10) {
            ctx->pc = 0x17BB20u;
            goto label_17bb20;
        }
    }
    ctx->pc = 0x17BB18u;
    // 0x17bb18: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17BB18u;
    {
        const bool branch_taken_0x17bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BB18u;
        // 0x17bb1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bb18) {
            ctx->pc = 0x17BB40u;
            goto label_17bb40;
        }
    }
    ctx->pc = 0x17BB20u;
label_17bb20:
    // 0x17bb20: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x17BB20u;
    SET_GPR_U32(ctx, 31, 0x17BB28u);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x17BB20u, 0x17BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB28u;
label_17bb28:
    // 0x17bb28: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x17BB28u;
    SET_GPR_U32(ctx, 31, 0x17BB30u);
    ctx->pc = 0x17BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB28u;
    // 0x17bb2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x17BB28u, 0x17BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB30u;
label_17bb30:
    // 0x17bb30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bb34: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x17BB34u;
    {
        const bool branch_taken_0x17bb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bb34) {
            ctx->pc = 0x17BB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bb08;
        }
    }
    ctx->pc = 0x17BB3Cu;
    // 0x17bb3c: 0x0  nop
    ctx->pc = 0x17bb3cu;
    // NOP
label_17bb40:
    // 0x17bb40: 0x92040085  lbu         $a0, 0x85($s0)
    ctx->pc = 0x17bb40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x17bb44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bb48: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x17BB48u;
    {
        const bool branch_taken_0x17bb48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bb48) {
            ctx->pc = 0x17BB94u;
            goto label_17bb94;
        }
    }
    ctx->pc = 0x17BB50u;
    // 0x17bb50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bb54: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x17BB54u;
    {
        const bool branch_taken_0x17bb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bb54) {
            ctx->pc = 0x17BB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BB54u;
            // 0x17bb58: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BB94u;
            goto label_17bb94;
        }
    }
    ctx->pc = 0x17BB5Cu;
    // 0x17bb5c: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17BB5Cu;
    SET_GPR_U32(ctx, 31, 0x17BB64u);
    ctx->pc = 0x17BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB5Cu;
    // 0x17bb60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17BB5Cu, 0x17BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB64u;
label_17bb64:
    // 0x17bb64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17bb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bb68: 0xc05f194  jal         func_17C650
    ctx->pc = 0x17BB68u;
    SET_GPR_U32(ctx, 31, 0x17BB70u);
    ctx->pc = 0x17BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB68u;
    // 0x17bb6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C650u, 0x17BB68u, 0x17BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB70u;
label_17bb70:
    // 0x17bb70: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x17BB70u;
    {
        const bool branch_taken_0x17bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BB70u;
        // 0x17bb74: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bb70) {
            ctx->pc = 0x17BAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bac8;
        }
    }
    ctx->pc = 0x17BB78u;
label_17bb78:
    // 0x17bb78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bb7c: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x17BB7Cu;
    SET_GPR_U32(ctx, 31, 0x17BB84u);
    ctx->pc = 0x17BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB7Cu;
    // 0x17bb80: 0xa2020085  sb          $v0, 0x85($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x17BB7Cu, 0x17BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB84u;
label_17bb84:
    // 0x17bb84: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17BB84u;
    SET_GPR_U32(ctx, 31, 0x17BB8Cu);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17BB84u, 0x17BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB8Cu;
label_17bb8c:
    // 0x17bb8c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17BB8Cu;
    {
        const bool branch_taken_0x17bb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BB8Cu;
        // 0x17bb90: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bb8c) {
            ctx->pc = 0x17BBD4u;
            goto label_17bbd4;
        }
    }
    ctx->pc = 0x17BB94u;
label_17bb94:
    // 0x17bb94: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17BB94u;
    SET_GPR_U32(ctx, 31, 0x17BB9Cu);
    ctx->pc = 0x17BB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BB94u;
    // 0x17bb98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17BB94u, 0x17BB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB9Cu;
label_17bb9c:
    // 0x17bb9c: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x17BB9Cu;
    SET_GPR_U32(ctx, 31, 0x17BBA4u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x17BB9Cu, 0x17BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBA4u;
label_17bba4:
    // 0x17bba4: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x17bba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x17bba8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17bbac: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x17bbacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x17bbb0: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BBB0u;
    {
        const bool branch_taken_0x17bbb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bbb0) {
            ctx->pc = 0x17BBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BBB0u;
            // 0x17bbb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BBC0u;
            goto label_17bbc0;
        }
    }
    ctx->pc = 0x17BBB8u;
label_17bbb8:
    // 0x17bbb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17BBB8u;
    {
        const bool branch_taken_0x17bbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bbb8) {
            ctx->pc = 0x17BBD0u;
            goto label_17bbd0;
        }
    }
    ctx->pc = 0x17BBC0u;
label_17bbc0:
    // 0x17bbc0: 0xc05ea40  jal         func_17A900
    ctx->pc = 0x17BBC0u;
    SET_GPR_U32(ctx, 31, 0x17BBC8u);
    ctx->pc = 0x17BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BBC0u;
    // 0x17bbc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A900u, 0x17BBC0u, 0x17BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BBC8u;
label_17bbc8:
    // 0x17bbc8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17BBC8u;
    {
        const bool branch_taken_0x17bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bbc8) {
            ctx->pc = 0x17BBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bbb8;
        }
    }
    ctx->pc = 0x17BBD0u;
label_17bbd0:
    // 0x17bbd0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17bbd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_17bbd4:
    // 0x17bbd4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17bbd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17bbd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17bbd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17bbdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17bbdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17bbe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17bbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17bbe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17bbe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17bbe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17bbe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bbec: 0x3e00008  jr          $ra
    ctx->pc = 0x17BBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BBECu;
        // 0x17bbf0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BBF4u;
    // 0x17bbf4: 0x0  nop
    ctx->pc = 0x17bbf4u;
    // NOP
    // 0x17bbf8: 0x0  nop
    ctx->pc = 0x17bbf8u;
    // NOP
    // 0x17bbfc: 0x0  nop
    ctx->pc = 0x17bbfcu;
    // NOP
label_17bc00:
    // 0x17bc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17bc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17bc04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17bc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17bc0c: 0x9064f92c  lbu         $a0, -0x6D4($v1)
    ctx->pc = 0x17bc0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4FF92Cu));
    // 0x17bc10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bc14: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x17BC14u;
    {
        const bool branch_taken_0x17bc14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bc14) {
            ctx->pc = 0x17BCB8u;
            goto label_17bcb8;
        }
    }
    ctx->pc = 0x17BC1Cu;
    // 0x17bc1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bc20: 0xc05f1e0  jal         func_17C780
    ctx->pc = 0x17BC20u;
    SET_GPR_U32(ctx, 31, 0x17BC28u);
    ctx->pc = 0x17BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC20u;
    // 0x17bc24: 0x8c44f924  lw          $a0, -0x6DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C780u, 0x17BC20u, 0x17BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC28u;
label_17bc28:
    // 0x17bc28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bc2c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x17BC2Cu;
    {
        const bool branch_taken_0x17bc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bc2c) {
            ctx->pc = 0x17BC88u;
            goto label_17bc88;
        }
    }
    ctx->pc = 0x17BC34u;
label_17bc34:
    // 0x17bc34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17bc38: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BC38u;
    {
        const bool branch_taken_0x17bc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bc38) {
            ctx->pc = 0x17BC60u;
            goto label_17bc60;
        }
    }
    ctx->pc = 0x17BC40u;
label_17bc40:
    // 0x17bc40: 0x0  nop
    ctx->pc = 0x17bc40u;
    // NOP
    // 0x17bc44: 0x0  nop
    ctx->pc = 0x17bc44u;
    // NOP
    // 0x17bc48: 0x0  nop
    ctx->pc = 0x17bc48u;
    // NOP
    // 0x17bc4c: 0x0  nop
    ctx->pc = 0x17bc4cu;
    // NOP
    // 0x17bc50: 0x0  nop
    ctx->pc = 0x17bc50u;
    // NOP
    // 0x17bc54: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x17BC54u;
    {
        const bool branch_taken_0x17bc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bc54) {
            ctx->pc = 0x17BC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bc40;
        }
    }
    ctx->pc = 0x17BC5Cu;
    // 0x17bc5c: 0x0  nop
    ctx->pc = 0x17bc5cu;
    // NOP
label_17bc60:
    // 0x17bc60: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x17BC60u;
    SET_GPR_U32(ctx, 31, 0x17BC68u);
    ctx->pc = 0x17BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC60u;
    // 0x17bc64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x17BC60u, 0x17BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC68u;
label_17bc68:
    // 0x17bc68: 0xc05439c  jal         func_150E70
    ctx->pc = 0x17BC68u;
    SET_GPR_U32(ctx, 31, 0x17BC70u);
    ctx->pc = 0x150E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E70u, 0x17BC68u, 0x17BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC70u;
label_17bc70:
    // 0x17bc70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bc74: 0xc05f1e0  jal         func_17C780
    ctx->pc = 0x17BC74u;
    SET_GPR_U32(ctx, 31, 0x17BC7Cu);
    ctx->pc = 0x17BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC74u;
    // 0x17bc78: 0x8c44f924  lw          $a0, -0x6DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C780u, 0x17BC74u, 0x17BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC7Cu;
label_17bc7c:
    // 0x17bc7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bc80: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x17BC80u;
    {
        const bool branch_taken_0x17bc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bc80) {
            ctx->pc = 0x17BC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bc34;
        }
    }
    ctx->pc = 0x17BC88u;
label_17bc88:
    // 0x17bc88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bc8c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17BC8Cu;
    SET_GPR_U32(ctx, 31, 0x17BC94u);
    ctx->pc = 0x17BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC8Cu;
    // 0x17bc90: 0x8c44f928  lw          $a0, -0x6D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17BC8Cu, 0x17BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC94u;
label_17bc94:
    // 0x17bc94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bc98: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17BC98u;
    SET_GPR_U32(ctx, 31, 0x17BCA0u);
    ctx->pc = 0x17BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BC98u;
    // 0x17bc9c: 0x8c44f920  lw          $a0, -0x6E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17BC98u, 0x17BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BCA0u;
label_17bca0:
    // 0x17bca0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bca4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17bca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17bca8: 0xac60f928  sw          $zero, -0x6D8($v1)
    ctx->pc = 0x17bca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF928u, _value); } while (0);
    // 0x17bcac: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bcb0: 0xac80f920  sw          $zero, -0x6E0($a0)
    ctx->pc = 0x17bcb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF920u, _value); } while (0);
    // 0x17bcb4: 0xa060f92c  sb          $zero, -0x6D4($v1)
    ctx->pc = 0x17bcb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF92Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF92Cu, _value); } while (0);
label_17bcb8:
    // 0x17bcb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17bcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x17BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BCBCu;
        // 0x17bcc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BCC4u;
    // 0x17bcc4: 0x0  nop
    ctx->pc = 0x17bcc4u;
    // NOP
    // 0x17bcc8: 0x0  nop
    ctx->pc = 0x17bcc8u;
    // NOP
    // 0x17bccc: 0x0  nop
    ctx->pc = 0x17bcccu;
    // NOP
label_17bcd0:
    // 0x17bcd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17bcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17bcd4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bcd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17bcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17bcdc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17bce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17bce4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17bce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17bce8: 0x9042f92c  lbu         $v0, -0x6D4($v0)
    ctx->pc = 0x17bce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF92Cu));
    // 0x17bcec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BCECu;
    {
        const bool branch_taken_0x17bcec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x17BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BCECu;
        // 0x17bcf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bcec) {
            ctx->pc = 0x17BCFCu;
            goto label_17bcfc;
        }
    }
    ctx->pc = 0x17BCF4u;
    // 0x17bcf4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x17BCF4u;
    {
        const bool branch_taken_0x17bcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BCF4u;
        // 0x17bcf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bcf4) {
            ctx->pc = 0x17BD64u;
            goto label_17bd64;
        }
    }
    ctx->pc = 0x17BCFCu;
label_17bcfc:
    // 0x17bcfc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd00: 0x8c44f924  lw          $a0, -0x6DC($v0)
    ctx->pc = 0x17bd00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF924u));
    // 0x17bd04: 0xc05f1e0  jal         func_17C780
    ctx->pc = 0x17BD04u;
    SET_GPR_U32(ctx, 31, 0x17BD0Cu);
    ctx->pc = 0x17BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BD04u;
    // 0x17bd08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C780u, 0x17BD04u, 0x17BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD0Cu;
label_17bd0c:
    // 0x17bd0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bd10: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x17BD10u;
    {
        const bool branch_taken_0x17bd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bd10) {
            ctx->pc = 0x17BD1Cu;
            goto label_17bd1c;
        }
    }
    ctx->pc = 0x17BD18u;
    // 0x17bd18: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x17bd18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17bd1c:
    // 0x17bd1c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BD1Cu;
    {
        const bool branch_taken_0x17bd1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bd1c) {
            ctx->pc = 0x17BD2Cu;
            goto label_17bd2c;
        }
    }
    ctx->pc = 0x17BD24u;
label_17bd24:
    // 0x17bd24: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17BD24u;
    {
        const bool branch_taken_0x17bd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD24u;
        // 0x17bd28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd24) {
            ctx->pc = 0x17BD64u;
            goto label_17bd64;
        }
    }
    ctx->pc = 0x17BD2Cu;
label_17bd2c:
    // 0x17bd2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd30: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17BD30u;
    SET_GPR_U32(ctx, 31, 0x17BD38u);
    ctx->pc = 0x17BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BD30u;
    // 0x17bd34: 0x8c44f928  lw          $a0, -0x6D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17BD30u, 0x17BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD38u;
label_17bd38:
    // 0x17bd38: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd3c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17BD3Cu;
    SET_GPR_U32(ctx, 31, 0x17BD44u);
    ctx->pc = 0x17BD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BD3Cu;
    // 0x17bd40: 0x8c44f920  lw          $a0, -0x6E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17BD3Cu, 0x17BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD44u;
label_17bd44:
    // 0x17bd44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd48: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bd4c: 0xac40f928  sw          $zero, -0x6D8($v0)
    ctx->pc = 0x17bd4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF928u, _value); } while (0);
    // 0x17bd50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17bd50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bd54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd58: 0xac60f920  sw          $zero, -0x6E0($v1)
    ctx->pc = 0x17bd58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF920u, _value); } while (0);
    // 0x17bd5c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x17BD5Cu;
    {
        const bool branch_taken_0x17bd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD5Cu;
        // 0x17bd60: 0xa040f92c  sb          $zero, -0x6D4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294965548), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd5c) {
            ctx->pc = 0x17BD24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bd24;
        }
    }
    ctx->pc = 0x17BD64u;
label_17bd64:
    // 0x17bd64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17bd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17bd68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17bd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17bd6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17bd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bd70: 0x3e00008  jr          $ra
    ctx->pc = 0x17BD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD70u;
        // 0x17bd74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BD78u;
    // 0x17bd78: 0x0  nop
    ctx->pc = 0x17bd78u;
    // NOP
    // 0x17bd7c: 0x0  nop
    ctx->pc = 0x17bd7cu;
    // NOP
    ctx->pc = 0x17bd80u;
}
