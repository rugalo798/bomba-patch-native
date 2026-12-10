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

// Function: sub_0034BE70
// Address: 0x34be70 - 0x34c070
void sub_0034BE70_0x34be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034BE70_0x34be70");
#endif

    switch (ctx->pc) {
        case 0x34bea0u: goto label_34bea0;
        case 0x34beb4u: goto label_34beb4;
        case 0x34beccu: goto label_34becc;
        case 0x34bee4u: goto label_34bee4;
        case 0x34befcu: goto label_34befc;
        case 0x34bf08u: goto label_34bf08;
        case 0x34bf18u: goto label_34bf18;
        case 0x34bf28u: goto label_34bf28;
        case 0x34bf34u: goto label_34bf34;
        case 0x34bf44u: goto label_34bf44;
        case 0x34bf54u: goto label_34bf54;
        case 0x34bf70u: goto label_34bf70;
        case 0x34bf88u: goto label_34bf88;
        case 0x34bfa0u: goto label_34bfa0;
        case 0x34bfb8u: goto label_34bfb8;
        case 0x34bfc4u: goto label_34bfc4;
        case 0x34bfdcu: goto label_34bfdc;
        case 0x34bfecu: goto label_34bfec;
        case 0x34c004u: goto label_34c004;
        case 0x34c01cu: goto label_34c01c;
        case 0x34c034u: goto label_34c034;
        case 0x34c04cu: goto label_34c04c;
        default: break;
    }

    ctx->pc = 0x34be70u;

    // 0x34be70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34be74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34be74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34be78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34be7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34be80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34be84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34be84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34be88: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x34be88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x34be8c: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x34be8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x34be90: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34be90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34be94: 0x240500b3  addiu       $a1, $zero, 0xB3
    ctx->pc = 0x34be94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x34be98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BE98u;
    SET_GPR_U32(ctx, 31, 0x34BEA0u);
    ctx->pc = 0x34BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BE98u;
    // 0x34be9c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BE98u, 0x34BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEA0u;
label_34bea0:
    // 0x34bea0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34bea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34bea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bea8: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x34bea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x34beac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BEACu;
    SET_GPR_U32(ctx, 31, 0x34BEB4u);
    ctx->pc = 0x34BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEACu;
    // 0x34beb0: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BEACu, 0x34BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEB4u;
label_34beb4:
    // 0x34beb4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x34beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34beb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34beb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bebc: 0x240500b6  addiu       $a1, $zero, 0xB6
    ctx->pc = 0x34bebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x34bec0: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x34bec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x34bec4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BEC4u;
    SET_GPR_U32(ctx, 31, 0x34BECCu);
    ctx->pc = 0x34BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEC4u;
    // 0x34bec8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BEC4u, 0x34BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BECCu;
label_34becc:
    // 0x34becc: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34beccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34bed0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x34bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x34bed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bed8: 0x240500b8  addiu       $a1, $zero, 0xB8
    ctx->pc = 0x34bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x34bedc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BEDCu;
    SET_GPR_U32(ctx, 31, 0x34BEE4u);
    ctx->pc = 0x34BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEDCu;
    // 0x34bee0: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BEDCu, 0x34BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEE4u;
label_34bee4:
    // 0x34bee4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34bee8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x34bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x34beec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34beecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bef0: 0x240500b9  addiu       $a1, $zero, 0xB9
    ctx->pc = 0x34bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x34bef4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BEF4u;
    SET_GPR_U32(ctx, 31, 0x34BEFCu);
    ctx->pc = 0x34BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BEF4u;
    // 0x34bef8: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BEF4u, 0x34BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BEFCu;
label_34befc:
    // 0x34befc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34befcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf00: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BF00u;
    SET_GPR_U32(ctx, 31, 0x34BF08u);
    ctx->pc = 0x34BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF00u;
    // 0x34bf04: 0x240500b8  addiu       $a1, $zero, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BF00u, 0x34BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF08u;
label_34bf08:
    // 0x34bf08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34bf08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf10: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BF10u;
    SET_GPR_U32(ctx, 31, 0x34BF18u);
    ctx->pc = 0x34BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF10u;
    // 0x34bf14: 0x240500b8  addiu       $a1, $zero, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BF10u, 0x34BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF18u;
label_34bf18:
    // 0x34bf18: 0x2423025  or          $a2, $s2, $v0
    ctx->pc = 0x34bf18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x34bf1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BF20u;
    SET_GPR_U32(ctx, 31, 0x34BF28u);
    ctx->pc = 0x34BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF20u;
    // 0x34bf24: 0x240500b7  addiu       $a1, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BF20u, 0x34BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF28u;
label_34bf28:
    // 0x34bf28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf2c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BF2Cu;
    SET_GPR_U32(ctx, 31, 0x34BF34u);
    ctx->pc = 0x34BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF2Cu;
    // 0x34bf30: 0x240500b6  addiu       $a1, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BF2Cu, 0x34BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF34u;
label_34bf34:
    // 0x34bf34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34bf34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf3c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BF3Cu;
    SET_GPR_U32(ctx, 31, 0x34BF44u);
    ctx->pc = 0x34BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF3Cu;
    // 0x34bf40: 0x240500b7  addiu       $a1, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BF3Cu, 0x34BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF44u;
label_34bf44:
    // 0x34bf44: 0x2423025  or          $a2, $s2, $v0
    ctx->pc = 0x34bf44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x34bf48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BF4Cu;
    SET_GPR_U32(ctx, 31, 0x34BF54u);
    ctx->pc = 0x34BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF4Cu;
    // 0x34bf50: 0x240500b5  addiu       $a1, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BF4Cu, 0x34BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF54u;
label_34bf54:
    // 0x34bf54: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34bf58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf5c: 0x240500ba  addiu       $a1, $zero, 0xBA
    ctx->pc = 0x34bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x34bf60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34bf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34bf64: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34bf64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34bf68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BF68u;
    SET_GPR_U32(ctx, 31, 0x34BF70u);
    ctx->pc = 0x34BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF68u;
    // 0x34bf6c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BF68u, 0x34BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF70u;
label_34bf70:
    // 0x34bf70: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x34bf70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x34bf74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf78: 0x240500bb  addiu       $a1, $zero, 0xBB
    ctx->pc = 0x34bf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x34bf7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34bf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34bf80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BF80u;
    SET_GPR_U32(ctx, 31, 0x34BF88u);
    ctx->pc = 0x34BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF80u;
    // 0x34bf84: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BF80u, 0x34BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BF88u;
label_34bf88:
    // 0x34bf88: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34bf8c: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x34bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x34bf90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bf94: 0x240500bd  addiu       $a1, $zero, 0xBD
    ctx->pc = 0x34bf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x34bf98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BF98u;
    SET_GPR_U32(ctx, 31, 0x34BFA0u);
    ctx->pc = 0x34BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BF98u;
    // 0x34bf9c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BF98u, 0x34BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BFA0u;
label_34bfa0:
    // 0x34bfa0: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34bfa4: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x34bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x34bfa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bfac: 0x240500be  addiu       $a1, $zero, 0xBE
    ctx->pc = 0x34bfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x34bfb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BFB0u;
    SET_GPR_U32(ctx, 31, 0x34BFB8u);
    ctx->pc = 0x34BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFB0u;
    // 0x34bfb4: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BFB0u, 0x34BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BFB8u;
label_34bfb8:
    // 0x34bfb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bfbc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BFBCu;
    SET_GPR_U32(ctx, 31, 0x34BFC4u);
    ctx->pc = 0x34BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFBCu;
    // 0x34bfc0: 0x240500bd  addiu       $a1, $zero, 0xBD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BFBCu, 0x34BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BFC4u;
label_34bfc4:
    // 0x34bfc4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34bfc4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34bfc8: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34BFC8u;
    {
        const bool branch_taken_0x34bfc8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34bfc8) {
            ctx->pc = 0x34BFE0u;
            goto label_34bfe0;
        }
    }
    ctx->pc = 0x34BFD0u;
    // 0x34bfd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bfd4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34BFD4u;
    SET_GPR_U32(ctx, 31, 0x34BFDCu);
    ctx->pc = 0x34BFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFD4u;
    // 0x34bfd8: 0x240500be  addiu       $a1, $zero, 0xBE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34BFD4u, 0x34BFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BFDCu;
label_34bfdc:
    // 0x34bfdc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34bfdcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34bfe0:
    // 0x34bfe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bfe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BFE4u;
    SET_GPR_U32(ctx, 31, 0x34BFECu);
    ctx->pc = 0x34BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFE4u;
    // 0x34bfe8: 0x240500bc  addiu       $a1, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BFE4u, 0x34BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BFECu;
label_34bfec:
    // 0x34bfec: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34bff0: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x34bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x34bff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bff8: 0x240500bf  addiu       $a1, $zero, 0xBF
    ctx->pc = 0x34bff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    // 0x34bffc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34BFFCu;
    SET_GPR_U32(ctx, 31, 0x34C004u);
    ctx->pc = 0x34C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFFCu;
    // 0x34c000: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34BFFCu, 0x34C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C004u;
label_34c004:
    // 0x34c004: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34c004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c008: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x34c008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x34c00c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c010: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x34c010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x34c014: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C014u;
    SET_GPR_U32(ctx, 31, 0x34C01Cu);
    ctx->pc = 0x34C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C014u;
    // 0x34c018: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C014u, 0x34C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C01Cu;
label_34c01c:
    // 0x34c01c: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x34c01cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x34c020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c024: 0x240500c2  addiu       $a1, $zero, 0xC2
    ctx->pc = 0x34c024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    // 0x34c028: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34c028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34c02c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C02Cu;
    SET_GPR_U32(ctx, 31, 0x34C034u);
    ctx->pc = 0x34C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C02Cu;
    // 0x34c030: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C02Cu, 0x34C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C034u;
label_34c034:
    // 0x34c034: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x34c034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34c038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c03c: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x34c03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x34c040: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x34c040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x34c044: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C044u;
    SET_GPR_U32(ctx, 31, 0x34C04Cu);
    ctx->pc = 0x34C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C044u;
    // 0x34c048: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C044u, 0x34C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C04Cu;
label_34c04c:
    // 0x34c04c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34c04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34c050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34c050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34c054: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34c058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34c058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34c05c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34c05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34c060: 0x3e00008  jr          $ra
    ctx->pc = 0x34C060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C060u;
        // 0x34c064: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C068u;
    // 0x34c068: 0x0  nop
    ctx->pc = 0x34c068u;
    // NOP
    // 0x34c06c: 0x0  nop
    ctx->pc = 0x34c06cu;
    // NOP
    ctx->pc = 0x34c070u;
}
