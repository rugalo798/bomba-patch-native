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

// Function: sub_003189C0
// Address: 0x3189c0 - 0x319090
void sub_003189C0_0x3189c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003189C0_0x3189c0");
#endif

    switch (ctx->pc) {
        case 0x3189ecu: goto label_3189ec;
        case 0x318a08u: goto label_318a08;
        case 0x318a18u: goto label_318a18;
        case 0x318a28u: goto label_318a28;
        case 0x318a74u: goto label_318a74;
        case 0x318aacu: goto label_318aac;
        case 0x318ad8u: goto label_318ad8;
        case 0x318ae8u: goto label_318ae8;
        case 0x318b68u: goto label_318b68;
        case 0x318b80u: goto label_318b80;
        case 0x318b88u: goto label_318b88;
        case 0x318e2cu: goto label_318e2c;
        case 0x318f58u: goto label_318f58;
        case 0x318f68u: goto label_318f68;
        case 0x319018u: goto label_319018;
        case 0x319020u: goto label_319020;
        case 0x319034u: goto label_319034;
        case 0x31903cu: goto label_31903c;
        case 0x319054u: goto label_319054;
        case 0x31905cu: goto label_31905c;
        case 0x319064u: goto label_319064;
        case 0x31906cu: goto label_31906c;
        default: break;
    }

    ctx->pc = 0x3189c0u;

    // 0x3189c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3189c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3189c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3189c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3189c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3189c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3189cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3189ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3189d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3189d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3189d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3189d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3189d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3189d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3189dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3189dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3189e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3189e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3189e4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x3189E4u;
    SET_GPR_U32(ctx, 31, 0x3189ECu);
    ctx->pc = 0x3189E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3189E4u;
    // 0x3189e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x3189E4u, 0x3189ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3189ECu;
label_3189ec:
    // 0x3189ec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3189ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3189f0: 0x3c13005d  lui         $s3, 0x5D
    ctx->pc = 0x3189f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
    // 0x3189f4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3189f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3189f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3189f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3189fc: 0xac54bc00  sw          $s4, -0x4400($v0)
    ctx->pc = 0x3189fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x5CBC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CBC00u, _value); } while (0);
    // 0x318a00: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x318A00u;
    SET_GPR_U32(ctx, 31, 0x318A08u);
    ctx->pc = 0x318A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318A00u;
    // 0x318a04: 0x2673bc00  addiu       $s3, $s3, -0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x318A00u, 0x318A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318A08u;
label_318a08:
    // 0x318a08: 0x54400183  bnel        $v0, $zero, . + 4 + (0x183 << 2)
    ctx->pc = 0x318A08u;
    {
        const bool branch_taken_0x318a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x318a08) {
            ctx->pc = 0x318A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318A08u;
            // 0x318a0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319018u;
            goto label_319018;
        }
    }
    ctx->pc = 0x318A10u;
    // 0x318a10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x318a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x318a14: 0xae620ffc  sw          $v0, 0xFFC($s3)
    ctx->pc = 0x318a14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4092), GPR_U32(ctx, 2));
label_318a18:
    // 0x318a18: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x318a18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x318a1c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x318a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x318a20: 0x24c6a2d0  addiu       $a2, $a2, -0x5D30
    ctx->pc = 0x318a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943440));
    // 0x318a24: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x318a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_318a28:
    // 0x318a28: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x318a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318a2c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x318a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x318a30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x318a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x318a34: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x318a34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x318a38: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x318a38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x318a3c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x318a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x318a40: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318A40u;
    {
        const bool branch_taken_0x318a40 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x318A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A40u;
        // 0x318a44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318a40) {
            ctx->pc = 0x318A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318a28;
        }
    }
    ctx->pc = 0x318A48u;
    // 0x318a48: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x318a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x318a4c: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x318a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x318a50: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x318a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x318a54: 0x24c6a2d0  addiu       $a2, $a2, -0x5D30
    ctx->pc = 0x318a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943440));
    // 0x318a58: 0x290c0  sll         $s2, $v0, 3
    ctx->pc = 0x318a58u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x318a5c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x318a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x318a60: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x318a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x318a64: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x318a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x318a68: 0x24470090  addiu       $a3, $v0, 0x90
    ctx->pc = 0x318a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x318a6c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x318a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318a70: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x318a70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_318a74:
    // 0x318a74: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x318a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318a78: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x318a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x318a7c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x318a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x318a80: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x318a80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x318a84: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x318a84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x318a88: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x318a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x318a8c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318A8Cu;
    {
        const bool branch_taken_0x318a8c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x318A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A8Cu;
        // 0x318a90: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318a8c) {
            ctx->pc = 0x318A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318a74;
        }
    }
    ctx->pc = 0x318A94u;
    // 0x318a94: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x318a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x318a98: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x318a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x318a9c: 0x24c6a2d0  addiu       $a2, $a2, -0x5D30
    ctx->pc = 0x318a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943440));
    // 0x318aa0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x318aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x318aa4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x318aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x318aa8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x318aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_318aac:
    // 0x318aac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x318aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318ab0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x318ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x318ab4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x318ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x318ab8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x318ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x318abc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x318abcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x318ac0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x318ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x318ac4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318AC4u;
    {
        const bool branch_taken_0x318ac4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x318AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AC4u;
        // 0x318ac8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318ac4) {
            ctx->pc = 0x318AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318aac;
        }
    }
    ctx->pc = 0x318ACCu;
    // 0x318acc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x318accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x318ad0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x318ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318ad4: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x318ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_318ad8:
    // 0x318ad8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x318ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318adc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x318adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318ae0: 0xc0c6018  jal         func_318060
    ctx->pc = 0x318AE0u;
    SET_GPR_U32(ctx, 31, 0x318AE8u);
    ctx->pc = 0x318AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318AE0u;
    // 0x318ae4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318060u, 0x318AE0u, 0x318AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318AE8u;
label_318ae8:
    // 0x318ae8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x318ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x318aec: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x318aecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x318af0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318AF0u;
    {
        const bool branch_taken_0x318af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x318af0) {
            ctx->pc = 0x318AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318ad8;
        }
    }
    ctx->pc = 0x318AF8u;
    // 0x318af8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x318af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x318afc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318b00: 0xc465a2b0  lwc1        $f5, -0x5D50($v1)
    ctx->pc = 0x318b00u;
    { uint32_t bits = FAST_READ32(0x39A2B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x318b04: 0xc444a2b4  lwc1        $f4, -0x5D4C($v0)
    ctx->pc = 0x318b04u;
    { uint32_t bits = FAST_READ32(0x39A2B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x318b08: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x318b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x318b0c: 0xc463a2b8  lwc1        $f3, -0x5D48($v1)
    ctx->pc = 0x318b0cu;
    { uint32_t bits = FAST_READ32(0x39A2B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x318b10: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318b14: 0xc442a2bc  lwc1        $f2, -0x5D44($v0)
    ctx->pc = 0x318b14u;
    { uint32_t bits = FAST_READ32(0x39A2BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x318b18: 0xe7a50070  swc1        $f5, 0x70($sp)
    ctx->pc = 0x318b18u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x318b1c: 0xe7a40074  swc1        $f4, 0x74($sp)
    ctx->pc = 0x318b1cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x318b20: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x318b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x318b24: 0xc461a2c0  lwc1        $f1, -0x5D40($v1)
    ctx->pc = 0x318b24u;
    { uint32_t bits = FAST_READ32(0x39A2C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318b28: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x318b2c: 0xc440a2c4  lwc1        $f0, -0x5D3C($v0)
    ctx->pc = 0x318b2cu;
    { uint32_t bits = FAST_READ32(0x39A2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318b30: 0xe7a30078  swc1        $f3, 0x78($sp)
    ctx->pc = 0x318b30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x318b34: 0xe7a2007c  swc1        $f2, 0x7C($sp)
    ctx->pc = 0x318b34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x318b38: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x318b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x318b3c: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x318b3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x318b40: 0x16830146  bne         $s4, $v1, . + 4 + (0x146 << 2)
    ctx->pc = 0x318B40u;
    {
        const bool branch_taken_0x318b40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x318B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B40u;
        // 0x318b44: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318b40) {
            ctx->pc = 0x31905Cu;
            goto label_31905c;
        }
    }
    ctx->pc = 0x318B48u;
    // 0x318b48: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x318b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x318b4c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x318b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x318b50: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x318b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x318b54: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x318b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
    // 0x318b58: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x318b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x318b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x318b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318b60: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x318B60u;
    SET_GPR_U32(ctx, 31, 0x318B68u);
    ctx->pc = 0x318B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318B60u;
    // 0x318b64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x318B60u, 0x318B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318B68u;
label_318b68:
    // 0x318b68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x318b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x318b6c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x318b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x318b70: 0x12830003  beq         $s4, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x318B70u;
    {
        const bool branch_taken_0x318b70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x318B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B70u;
        // 0x318b74: 0x904415c6  lbu         $a0, 0x15C6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5574)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318b70) {
            ctx->pc = 0x318B80u;
            goto label_318b80;
        }
    }
    ctx->pc = 0x318B78u;
    // 0x318b78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x318B78u;
    {
        const bool branch_taken_0x318b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B78u;
        // 0x318b7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318b78) {
            ctx->pc = 0x318B98u;
            goto label_318b98;
        }
    }
    ctx->pc = 0x318B80u;
label_318b80:
    // 0x318b80: 0xc0aed50  jal         func_2BB540
    ctx->pc = 0x318B80u;
    SET_GPR_U32(ctx, 31, 0x318B88u);
    ctx->pc = 0x2BB540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB540u, 0x318B80u, 0x318B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318B88u;
label_318b88:
    // 0x318b88: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x318b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x318b8c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x318b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x318b90: 0x344263e3  ori         $v0, $v0, 0x63E3
    ctx->pc = 0x318b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25571);
    // 0x318b94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x318b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_318b98:
    // 0x318b98: 0xae620058  sw          $v0, 0x58($s3)
    ctx->pc = 0x318b98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 2));
    // 0x318b9c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x318b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x318ba0: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x318ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x318ba4: 0x246338f0  addiu       $v1, $v1, 0x38F0
    ctx->pc = 0x318ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14576));
    // 0x318ba8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x318ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x318bac: 0x148140  sll         $s0, $s4, 5
    ctx->pc = 0x318bacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x318bb0: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x318bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x318bb4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318bb8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x318bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x318bbc: 0x244238f4  addiu       $v0, $v0, 0x38F4
    ctx->pc = 0x318bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14580));
    // 0x318bc0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x318bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x318bc4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x318bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x318bc8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318bcc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x318bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318bd0: 0x244238f8  addiu       $v0, $v0, 0x38F8
    ctx->pc = 0x318bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14584));
    // 0x318bd4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x318bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x318bd8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x318bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318bdc: 0xae67005c  sw          $a3, 0x5C($s3)
    ctx->pc = 0x318bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 7));
    // 0x318be0: 0xae660060  sw          $a2, 0x60($s3)
    ctx->pc = 0x318be0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 6));
    // 0x318be4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x318be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x318be8: 0xae650068  sw          $a1, 0x68($s3)
    ctx->pc = 0x318be8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 5));
    // 0x318bec: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x318becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x318bf0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318bf4: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x318bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318bf8: 0x2442393c  addiu       $v0, $v0, 0x393C
    ctx->pc = 0x318bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14652));
    // 0x318bfc: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x318bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x318c00: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318c04: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x318c04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x318c08: 0x24423b40  addiu       $v0, $v0, 0x3B40
    ctx->pc = 0x318c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15168));
    // 0x318c0c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x318c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x318c10: 0x503821  addu        $a3, $v0, $s0
    ctx->pc = 0x318c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x318c14: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x318c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x318c18: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318c1c: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x318c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x318c20: 0x24423c20  addiu       $v0, $v0, 0x3C20
    ctx->pc = 0x318c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15392));
    // 0x318c24: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x318c24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318c28: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x318c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x318c2c: 0x8cec0004  lw          $t4, 0x4($a3)
    ctx->pc = 0x318c2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x318c30: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x318c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x318c34: 0xae69006c  sw          $t1, 0x6C($s3)
    ctx->pc = 0x318c34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 9));
    // 0x318c38: 0x34452681  ori         $a1, $v0, 0x2681
    ctx->pc = 0x318c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9857);
    // 0x318c3c: 0x3443264b  ori         $v1, $v0, 0x264B
    ctx->pc = 0x318c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9803);
    // 0x318c40: 0xae6500d0  sw          $a1, 0xD0($s3)
    ctx->pc = 0x318c40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 5));
    // 0x318c44: 0x26690004  addiu       $t1, $s3, 0x4
    ctx->pc = 0x318c44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x318c48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x318c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x318c4c: 0xae6e007c  sw          $t6, 0x7C($s3)
    ctx->pc = 0x318c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 14));
    // 0x318c50: 0xae6500dc  sw          $a1, 0xDC($s3)
    ctx->pc = 0x318c50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 220), GPR_U32(ctx, 5));
    // 0x318c54: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x318c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x318c58: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x318c58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x318c5c: 0xae6500e8  sw          $a1, 0xE8($s3)
    ctx->pc = 0x318c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 232), GPR_U32(ctx, 5));
    // 0x318c60: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x318c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x318c64: 0xae6300c0  sw          $v1, 0xC0($s3)
    ctx->pc = 0x318c64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 192), GPR_U32(ctx, 3));
    // 0x318c68: 0xae6500f4  sw          $a1, 0xF4($s3)
    ctx->pc = 0x318c68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 244), GPR_U32(ctx, 5));
    // 0x318c6c: 0x34432654  ori         $v1, $v0, 0x2654
    ctx->pc = 0x318c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9812);
    // 0x318c70: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x318c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x318c74: 0xae6300c4  sw          $v1, 0xC4($s3)
    ctx->pc = 0x318c74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 196), GPR_U32(ctx, 3));
    // 0x318c78: 0x34432669  ori         $v1, $v0, 0x2669
    ctx->pc = 0x318c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9833);
    // 0x318c7c: 0xae680070  sw          $t0, 0x70($s3)
    ctx->pc = 0x318c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 8));
    // 0x318c80: 0xae6300c8  sw          $v1, 0xC8($s3)
    ctx->pc = 0x318c80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 3));
    // 0x318c84: 0x34482696  ori         $t0, $v0, 0x2696
    ctx->pc = 0x318c84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9878);
    // 0x318c88: 0x3443267b  ori         $v1, $v0, 0x267B
    ctx->pc = 0x318c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9851);
    // 0x318c8c: 0xae6800d8  sw          $t0, 0xD8($s3)
    ctx->pc = 0x318c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 216), GPR_U32(ctx, 8));
    // 0x318c90: 0xae6300cc  sw          $v1, 0xCC($s3)
    ctx->pc = 0x318c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 3));
    // 0x318c94: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x318c94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x318c98: 0x142100  sll         $a0, $s4, 4
    ctx->pc = 0x318c98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x318c9c: 0x3443268e  ori         $v1, $v0, 0x268E
    ctx->pc = 0x318c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9870);
    // 0x318ca0: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x318ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x318ca4: 0xae6300d4  sw          $v1, 0xD4($s3)
    ctx->pc = 0x318ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 3));
    // 0x318ca8: 0x45080  sll         $t2, $a0, 2
    ctx->pc = 0x318ca8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x318cac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x318cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x318cb0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x318cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x318cb4: 0x8ccb0000  lw          $t3, 0x0($a2)
    ctx->pc = 0x318cb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318cb8: 0x24843e60  addiu       $a0, $a0, 0x3E60
    ctx->pc = 0x318cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15968));
    // 0x318cbc: 0xae650074  sw          $a1, 0x74($s3)
    ctx->pc = 0x318cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 5));
    // 0x318cc0: 0x8a2821  addu        $a1, $a0, $t2
    ctx->pc = 0x318cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x318cc4: 0xae6300e0  sw          $v1, 0xE0($s3)
    ctx->pc = 0x318cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 224), GPR_U32(ctx, 3));
    // 0x318cc8: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x318cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x318ccc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x318cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x318cd0: 0x24844010  addiu       $a0, $a0, 0x4010
    ctx->pc = 0x318cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16400));
    // 0x318cd4: 0xae6300ec  sw          $v1, 0xEC($s3)
    ctx->pc = 0x318cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 236), GPR_U32(ctx, 3));
    // 0x318cd8: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x318cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x318cdc: 0x344323e4  ori         $v1, $v0, 0x23E4
    ctx->pc = 0x318cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9188);
    // 0x318ce0: 0x16d5023  subu        $t2, $t3, $t5
    ctx->pc = 0x318ce0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x318ce4: 0xae6d0080  sw          $t5, 0x80($s3)
    ctx->pc = 0x318ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 13));
    // 0x318ce8: 0x8ccb0004  lw          $t3, 0x4($a2)
    ctx->pc = 0x318ce8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x318cec: 0x344223ec  ori         $v0, $v0, 0x23EC
    ctx->pc = 0x318cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9196);
    // 0x318cf0: 0xae6a00a0  sw          $t2, 0xA0($s3)
    ctx->pc = 0x318cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 10));
    // 0x318cf4: 0x8cca0008  lw          $t2, 0x8($a2)
    ctx->pc = 0x318cf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x318cf8: 0xae6e0088  sw          $t6, 0x88($s3)
    ctx->pc = 0x318cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 14));
    // 0x318cfc: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x318cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x318d00: 0xae6300f8  sw          $v1, 0xF8($s3)
    ctx->pc = 0x318d00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 248), GPR_U32(ctx, 3));
    // 0x318d04: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x318d04u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x318d08: 0xae6c0084  sw          $t4, 0x84($s3)
    ctx->pc = 0x318d08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 12));
    // 0x318d0c: 0xae6b00a4  sw          $t3, 0xA4($s3)
    ctx->pc = 0x318d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 11));
    // 0x318d10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x318d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x318d14: 0x14e7023  subu        $t6, $t2, $t6
    ctx->pc = 0x318d14u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x318d18: 0x8ccc000c  lw          $t4, 0xC($a2)
    ctx->pc = 0x318d18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x318d1c: 0x8ceb0010  lw          $t3, 0x10($a3)
    ctx->pc = 0x318d1cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x318d20: 0x8cca0010  lw          $t2, 0x10($a2)
    ctx->pc = 0x318d20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x318d24: 0xae6200fc  sw          $v0, 0xFC($s3)
    ctx->pc = 0x318d24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 252), GPR_U32(ctx, 2));
    // 0x318d28: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318d2c: 0xae6800e4  sw          $t0, 0xE4($s3)
    ctx->pc = 0x318d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 228), GPR_U32(ctx, 8));
    // 0x318d30: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x318d30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x318d34: 0xae6d008c  sw          $t5, 0x8C($s3)
    ctx->pc = 0x318d34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 140), GPR_U32(ctx, 13));
    // 0x318d38: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x318d38u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x318d3c: 0x24423d00  addiu       $v0, $v0, 0x3D00
    ctx->pc = 0x318d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15616));
    // 0x318d40: 0xae6c00ac  sw          $t4, 0xAC($s3)
    ctx->pc = 0x318d40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 12));
    // 0x318d44: 0x14b5023  subu        $t2, $t2, $t3
    ctx->pc = 0x318d44u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x318d48: 0xae6b0090  sw          $t3, 0x90($s3)
    ctx->pc = 0x318d48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 11));
    // 0x318d4c: 0xae6a00b0  sw          $t2, 0xB0($s3)
    ctx->pc = 0x318d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 10));
    // 0x318d50: 0x8ced0014  lw          $t5, 0x14($a3)
    ctx->pc = 0x318d50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x318d54: 0x8ceb0018  lw          $t3, 0x18($a3)
    ctx->pc = 0x318d54u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x318d58: 0x8ccc0014  lw          $t4, 0x14($a2)
    ctx->pc = 0x318d58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x318d5c: 0x8cca0018  lw          $t2, 0x18($a2)
    ctx->pc = 0x318d5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x318d60: 0xae630104  sw          $v1, 0x104($s3)
    ctx->pc = 0x318d60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 260), GPR_U32(ctx, 3));
    // 0x318d64: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x318d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x318d68: 0xae6800f0  sw          $t0, 0xF0($s3)
    ctx->pc = 0x318d68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 240), GPR_U32(ctx, 8));
    // 0x318d6c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318d70: 0xae680100  sw          $t0, 0x100($s3)
    ctx->pc = 0x318d70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 256), GPR_U32(ctx, 8));
    // 0x318d74: 0x8ce7001c  lw          $a3, 0x1C($a3)
    ctx->pc = 0x318d74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x318d78: 0x24423db0  addiu       $v0, $v0, 0x3DB0
    ctx->pc = 0x318d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15792));
    // 0x318d7c: 0x18d6023  subu        $t4, $t4, $t5
    ctx->pc = 0x318d7cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x318d80: 0xae6d0094  sw          $t5, 0x94($s3)
    ctx->pc = 0x318d80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 148), GPR_U32(ctx, 13));
    // 0x318d84: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x318d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x318d88: 0x14b5023  subu        $t2, $t2, $t3
    ctx->pc = 0x318d88u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x318d8c: 0xae6c00b4  sw          $t4, 0xB4($s3)
    ctx->pc = 0x318d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 12));
    // 0x318d90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x318d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x318d94: 0xae6a00b8  sw          $t2, 0xB8($s3)
    ctx->pc = 0x318d94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 184), GPR_U32(ctx, 10));
    // 0x318d98: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x318d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x318d9c: 0xae6b0098  sw          $t3, 0x98($s3)
    ctx->pc = 0x318d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 11));
    // 0x318da0: 0x8c6d0000  lw          $t5, 0x0($v1)
    ctx->pc = 0x318da0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318da4: 0x8c6c0004  lw          $t4, 0x4($v1)
    ctx->pc = 0x318da4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x318da8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x318da8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x318dac: 0xae67009c  sw          $a3, 0x9C($s3)
    ctx->pc = 0x318dacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 7));
    // 0x318db0: 0xae6600bc  sw          $a2, 0xBC($s3)
    ctx->pc = 0x318db0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 188), GPR_U32(ctx, 6));
    // 0x318db4: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x318db4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x318db8: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x318db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x318dbc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x318dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x318dc0: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x318dc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318dc4: 0xae6d0f28  sw          $t5, 0xF28($s3)
    ctx->pc = 0x318dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3880), GPR_U32(ctx, 13));
    // 0x318dc8: 0xae6f0078  sw          $t7, 0x78($s3)
    ctx->pc = 0x318dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 120), GPR_U32(ctx, 15));
    // 0x318dcc: 0x14c5023  subu        $t2, $t2, $t4
    ctx->pc = 0x318dccu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x318dd0: 0xae6e00a8  sw          $t6, 0xA8($s3)
    ctx->pc = 0x318dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 14));
    // 0x318dd4: 0xae6a0f44  sw          $t2, 0xF44($s3)
    ctx->pc = 0x318dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3908), GPR_U32(ctx, 10));
    // 0x318dd8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x318dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x318ddc: 0xae670f30  sw          $a3, 0xF30($s3)
    ctx->pc = 0x318ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3888), GPR_U32(ctx, 7));
    // 0x318de0: 0x16d6823  subu        $t5, $t3, $t5
    ctx->pc = 0x318de0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x318de4: 0xae660f48  sw          $a2, 0xF48($s3)
    ctx->pc = 0x318de4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3912), GPR_U32(ctx, 6));
    // 0x318de8: 0x8c6b000c  lw          $t3, 0xC($v1)
    ctx->pc = 0x318de8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x318dec: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x318decu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x318df0: 0x8c4a000c  lw          $t2, 0xC($v0)
    ctx->pc = 0x318df0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x318df4: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x318df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x318df8: 0xae6d0f40  sw          $t5, 0xF40($s3)
    ctx->pc = 0x318df8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3904), GPR_U32(ctx, 13));
    // 0x318dfc: 0xae6c0f2c  sw          $t4, 0xF2C($s3)
    ctx->pc = 0x318dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3884), GPR_U32(ctx, 12));
    // 0x318e00: 0xae6b0f34  sw          $t3, 0xF34($s3)
    ctx->pc = 0x318e00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3892), GPR_U32(ctx, 11));
    // 0x318e04: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x318e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x318e08: 0x14b5023  subu        $t2, $t2, $t3
    ctx->pc = 0x318e08u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x318e0c: 0xae670f38  sw          $a3, 0xF38($s3)
    ctx->pc = 0x318e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3896), GPR_U32(ctx, 7));
    // 0x318e10: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x318e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x318e14: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x318e14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x318e18: 0xae6a0f4c  sw          $t2, 0xF4C($s3)
    ctx->pc = 0x318e18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3916), GPR_U32(ctx, 10));
    // 0x318e1c: 0xae660f50  sw          $a2, 0xF50($s3)
    ctx->pc = 0x318e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3920), GPR_U32(ctx, 6));
    // 0x318e20: 0xae630f3c  sw          $v1, 0xF3C($s3)
    ctx->pc = 0x318e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 3));
    // 0x318e24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x318e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x318e28: 0xae620f54  sw          $v0, 0xF54($s3)
    ctx->pc = 0x318e28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3924), GPR_U32(ctx, 2));
label_318e2c:
    // 0x318e2c: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x318e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x318e30: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x318e30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x318e34: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x318e34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x318e38: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x318e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x318e3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x318e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318e40: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x318e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x318e44: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x318e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x318e48: 0x8c4c0000  lw          $t4, 0x0($v0)
    ctx->pc = 0x318e48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318e4c: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x318e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318e50: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x318e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x318e54: 0x1836023  subu        $t4, $t4, $v1
    ctx->pc = 0x318e54u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x318e58: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x318e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x318e5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x318e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318e60: 0x65080  sll         $t2, $a2, 2
    ctx->pc = 0x318e60u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x318e64: 0x25060002  addiu       $a2, $t0, 0x2
    ctx->pc = 0x318e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x318e68: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x318e68u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x318e6c: 0xaa3021  addu        $a2, $a1, $t2
    ctx->pc = 0x318e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x318e70: 0x8ccb0000  lw          $t3, 0x0($a2)
    ctx->pc = 0x318e70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318e74: 0xad220f54  sw          $v0, 0xF54($t1)
    ctx->pc = 0x318e74u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3924), GPR_U32(ctx, 2));
    // 0x318e78: 0x1a26823  subu        $t5, $t5, $v0
    ctx->pc = 0x318e78u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x318e7c: 0xad2d0f90  sw          $t5, 0xF90($t1)
    ctx->pc = 0x318e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3984), GPR_U32(ctx, 13));
    // 0x318e80: 0xad230f58  sw          $v1, 0xF58($t1)
    ctx->pc = 0x318e80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3928), GPR_U32(ctx, 3));
    // 0x318e84: 0xad2c0f94  sw          $t4, 0xF94($t1)
    ctx->pc = 0x318e84u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3988), GPR_U32(ctx, 12));
    // 0x318e88: 0x25030003  addiu       $v1, $t0, 0x3
    ctx->pc = 0x318e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x318e8c: 0x8a3021  addu        $a2, $a0, $t2
    ctx->pc = 0x318e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x318e90: 0xad2b0f5c  sw          $t3, 0xF5C($t1)
    ctx->pc = 0x318e90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3932), GPR_U32(ctx, 11));
    // 0x318e94: 0x8cca0000  lw          $t2, 0x0($a2)
    ctx->pc = 0x318e94u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318e98: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x318e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x318e9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x318e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318ea0: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x318ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x318ea4: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x318ea4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318ea8: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x318ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318eac: 0x14b1823  subu        $v1, $t2, $t3
    ctx->pc = 0x318eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x318eb0: 0xad230f98  sw          $v1, 0xF98($t1)
    ctx->pc = 0x318eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3992), GPR_U32(ctx, 3));
    // 0x318eb4: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x318eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x318eb8: 0xad220f60  sw          $v0, 0xF60($t1)
    ctx->pc = 0x318eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3936), GPR_U32(ctx, 2));
    // 0x318ebc: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x318ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x318ec0: 0x8c6c0000  lw          $t4, 0x0($v1)
    ctx->pc = 0x318ec0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318ec4: 0x8ccb0000  lw          $t3, 0x0($a2)
    ctx->pc = 0x318ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x318ec8: 0x1a21023  subu        $v0, $t5, $v0
    ctx->pc = 0x318ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x318ecc: 0xad220f9c  sw          $v0, 0xF9C($t1)
    ctx->pc = 0x318eccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3996), GPR_U32(ctx, 2));
    // 0x318ed0: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x318ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x318ed4: 0xad2c0f64  sw          $t4, 0xF64($t1)
    ctx->pc = 0x318ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3940), GPR_U32(ctx, 12));
    // 0x318ed8: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x318ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318edc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x318edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x318ee0: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x318ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318ee4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x318ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x318ee8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x318ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318eec: 0x16c3023  subu        $a2, $t3, $t4
    ctx->pc = 0x318eecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x318ef0: 0xad260fa0  sw          $a2, 0xFA0($t1)
    ctx->pc = 0x318ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4000), GPR_U32(ctx, 6));
    // 0x318ef4: 0xad2a0f68  sw          $t2, 0xF68($t1)
    ctx->pc = 0x318ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3944), GPR_U32(ctx, 10));
    // 0x318ef8: 0x25030005  addiu       $v1, $t0, 0x5
    ctx->pc = 0x318ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x318efc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x318efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318f00: 0x25080007  addiu       $t0, $t0, 0x7
    ctx->pc = 0x318f00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x318f04: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x318f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x318f08: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x318f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318f0c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x318f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x318f10: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x318f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318f14: 0xea1023  subu        $v0, $a3, $t2
    ctx->pc = 0x318f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x318f18: 0xad220fa4  sw          $v0, 0xFA4($t1)
    ctx->pc = 0x318f18u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4004), GPR_U32(ctx, 2));
    // 0x318f1c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x318f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x318f20: 0xad260f6c  sw          $a2, 0xF6C($t1)
    ctx->pc = 0x318f20u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 3948), GPR_U32(ctx, 6));
    // 0x318f24: 0x2902000f  slti        $v0, $t0, 0xF
    ctx->pc = 0x318f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x318f28: 0xad230fa8  sw          $v1, 0xFA8($t1)
    ctx->pc = 0x318f28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4008), GPR_U32(ctx, 3));
    // 0x318f2c: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x318F2Cu;
    {
        const bool branch_taken_0x318f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x318F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F2Cu;
        // 0x318f30: 0x2529001c  addiu       $t1, $t1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318f2c) {
            ctx->pc = 0x318E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318e2c;
        }
    }
    ctx->pc = 0x318F34u;
    // 0x318f34: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x318f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x318f38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x318f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318f3c: 0x34432c73  ori         $v1, $v0, 0x2C73
    ctx->pc = 0x318f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11379);
    // 0x318f40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x318f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318f44: 0x34422c76  ori         $v0, $v0, 0x2C76
    ctx->pc = 0x318f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11382);
    // 0x318f48: 0xae630fd0  sw          $v1, 0xFD0($s3)
    ctx->pc = 0x318f48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4048), GPR_U32(ctx, 3));
    // 0x318f4c: 0xae620fd4  sw          $v0, 0xFD4($s3)
    ctx->pc = 0x318f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4052), GPR_U32(ctx, 2));
    // 0x318f50: 0xc0c61e0  jal         func_318780
    ctx->pc = 0x318F50u;
    SET_GPR_U32(ctx, 31, 0x318F58u);
    ctx->pc = 0x318F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318F50u;
    // 0x318f54: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318780u, 0x318F50u, 0x318F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318F58u;
label_318f58:
    // 0x318f58: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x318f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318f5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x318f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318f60: 0xc0c6218  jal         func_318860
    ctx->pc = 0x318F60u;
    SET_GPR_U32(ctx, 31, 0x318F68u);
    ctx->pc = 0x318F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318F60u;
    // 0x318f64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318860u, 0x318F60u, 0x318F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318F68u;
label_318f68:
    // 0x318f68: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318f6c: 0x145080  sll         $t2, $s4, 2
    ctx->pc = 0x318f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x318f70: 0x24423590  addiu       $v0, $v0, 0x3590
    ctx->pc = 0x318f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x318f74: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x318f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x318f78: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318f7c: 0xae630fd8  sw          $v1, 0xFD8($s3)
    ctx->pc = 0x318f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4056), GPR_U32(ctx, 3));
    // 0x318f80: 0x24423650  addiu       $v0, $v0, 0x3650
    ctx->pc = 0x318f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13904));
    // 0x318f84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x318f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x318f88: 0xae620fdc  sw          $v0, 0xFDC($s3)
    ctx->pc = 0x318f88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4060), GPR_U32(ctx, 2));
    // 0x318f8c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318f90: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x318f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x318f94: 0x4a1821  addu        $v1, $v0, $t2
    ctx->pc = 0x318f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x318f98: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318f9c: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x318f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318fa0: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x318fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x318fa4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x318fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x318fa8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x318fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318fac: 0xae690fe0  sw          $t1, 0xFE0($s3)
    ctx->pc = 0x318facu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4064), GPR_U32(ctx, 9));
    // 0x318fb0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318fb4: 0xae680fe4  sw          $t0, 0xFE4($s3)
    ctx->pc = 0x318fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4068), GPR_U32(ctx, 8));
    // 0x318fb8: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x318fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x318fbc: 0x4a1821  addu        $v1, $v0, $t2
    ctx->pc = 0x318fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x318fc0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318fc4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x318fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318fc8: 0x24423a20  addiu       $v0, $v0, 0x3A20
    ctx->pc = 0x318fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14880));
    // 0x318fcc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x318fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x318fd0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x318fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x318fd4: 0xae670ff4  sw          $a3, 0xFF4($s3)
    ctx->pc = 0x318fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4084), GPR_U32(ctx, 7));
    // 0x318fd8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318fdc: 0xae660ff8  sw          $a2, 0xFF8($s3)
    ctx->pc = 0x318fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4088), GPR_U32(ctx, 6));
    // 0x318fe0: 0x24423710  addiu       $v0, $v0, 0x3710
    ctx->pc = 0x318fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14096));
    // 0x318fe4: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x318fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x318fe8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318fec: 0xae650fec  sw          $a1, 0xFEC($s3)
    ctx->pc = 0x318fecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4076), GPR_U32(ctx, 5));
    // 0x318ff0: 0x24423790  addiu       $v0, $v0, 0x3790
    ctx->pc = 0x318ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14224));
    // 0x318ff4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x318ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x318ff8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318ffc: 0xae640ff0  sw          $a0, 0xFF0($s3)
    ctx->pc = 0x318ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4080), GPR_U32(ctx, 4));
    // 0x319000: 0x24423a40  addiu       $v0, $v0, 0x3A40
    ctx->pc = 0x319000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14912));
    // 0x319004: 0x4a1821  addu        $v1, $v0, $t2
    ctx->pc = 0x319004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x319008: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x319008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31900c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x319010: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x319010u;
    {
        const bool branch_taken_0x319010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319010u;
        // 0x319014: 0xae630fe8  sw          $v1, 0xFE8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4072), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319010) {
            ctx->pc = 0x31906Cu;
            goto label_31906c;
        }
    }
    ctx->pc = 0x319018u;
label_319018:
    // 0x319018: 0xc0c261c  jal         func_309870
    ctx->pc = 0x319018u;
    SET_GPR_U32(ctx, 31, 0x319020u);
    ctx->pc = 0x31901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319018u;
    // 0x31901c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x319018u, 0x319020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319020u;
label_319020:
    // 0x319020: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x319020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x319024: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x319024u;
    {
        const bool branch_taken_0x319024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x319024) {
            ctx->pc = 0x319028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319024u;
            // 0x319028: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319034u;
            goto label_319034;
        }
    }
    ctx->pc = 0x31902Cu;
    // 0x31902c: 0x1000fe7a  b           . + 4 + (-0x186 << 2)
    ctx->pc = 0x31902Cu;
    {
        const bool branch_taken_0x31902c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31902Cu;
        // 0x319030: 0xae600ffc  sw          $zero, 0xFFC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31902c) {
            ctx->pc = 0x318A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318a18;
        }
    }
    ctx->pc = 0x319034u;
label_319034:
    // 0x319034: 0xc0c261c  jal         func_309870
    ctx->pc = 0x319034u;
    SET_GPR_U32(ctx, 31, 0x31903Cu);
    ctx->pc = 0x319038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319034u;
    // 0x319038: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x319034u, 0x31903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31903Cu;
label_31903c:
    // 0x31903c: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x31903cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x319040: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x319040u;
    {
        const bool branch_taken_0x319040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x319040) {
            ctx->pc = 0x319044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319040u;
            // 0x319044: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319054u;
            goto label_319054;
        }
    }
    ctx->pc = 0x319048u;
    // 0x319048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x319048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31904c: 0x1000fe72  b           . + 4 + (-0x18E << 2)
    ctx->pc = 0x31904Cu;
    {
        const bool branch_taken_0x31904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31904Cu;
        // 0x319050: 0xae620ffc  sw          $v0, 0xFFC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4092), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31904c) {
            ctx->pc = 0x318A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318a18;
        }
    }
    ctx->pc = 0x319054u;
label_319054:
    // 0x319054: 0x1000fe70  b           . + 4 + (-0x190 << 2)
    ctx->pc = 0x319054u;
    {
        const bool branch_taken_0x319054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319054u;
        // 0x319058: 0xae620ffc  sw          $v0, 0xFFC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4092), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319054) {
            ctx->pc = 0x318A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318a18;
        }
    }
    ctx->pc = 0x31905Cu;
label_31905c:
    // 0x31905c: 0xc0c607c  jal         func_3181F0
    ctx->pc = 0x31905Cu;
    SET_GPR_U32(ctx, 31, 0x319064u);
    ctx->pc = 0x319060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31905Cu;
    // 0x319060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3181F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3181F0u, 0x31905Cu, 0x319064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319064u;
label_319064:
    // 0x319064: 0x1000fec0  b           . + 4 + (-0x140 << 2)
    ctx->pc = 0x319064u;
    {
        const bool branch_taken_0x319064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x319064) {
            ctx->pc = 0x318B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318b68;
        }
    }
    ctx->pc = 0x31906Cu;
label_31906c:
    // 0x31906c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x31906cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x319070: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x319070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x319074: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x319074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x319078: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x319078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31907c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31907cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x319080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x319080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x319084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x319084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x319088: 0x3e00008  jr          $ra
    ctx->pc = 0x319088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319088u;
        // 0x31908c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319090u;
}
