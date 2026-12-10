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

// Function: sub_0019D980
// Address: 0x19d980 - 0x19dae0
void sub_0019D980_0x19d980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D980_0x19d980");
#endif

    switch (ctx->pc) {
        case 0x19da08u: goto label_19da08;
        case 0x19da28u: goto label_19da28;
        case 0x19da40u: goto label_19da40;
        case 0x19da58u: goto label_19da58;
        case 0x19da70u: goto label_19da70;
        case 0x19da78u: goto label_19da78;
        case 0x19dab8u: goto label_19dab8;
        default: break;
    }

    ctx->pc = 0x19d980u;

    // 0x19d980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19d980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19d984: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x19d984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x19d988: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19d988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19d98c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d990: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19d994: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x19d994u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19d998: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d99c: 0x2463fdd8  addiu       $v1, $v1, -0x228
    ctx->pc = 0x19d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966744));
    // 0x19d9a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d9a4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x19d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x19d9a8: 0x3052000f  andi        $s2, $v0, 0xF
    ctx->pc = 0x19d9a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x19d9ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d9b0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x19d9b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x19d9b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d9b8: 0x3051000f  andi        $s1, $v0, 0xF
    ctx->pc = 0x19d9b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x19d9bc: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x19d9bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19d9c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d9c4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x19d9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d9c8: 0x9046f9c0  lbu         $a2, -0x640($v0)
    ctx->pc = 0x19d9c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x19d9cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19d9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d9d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d9d4: 0x9063f9c5  lbu         $v1, -0x63B($v1)
    ctx->pc = 0x19d9d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x19d9d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d9dc: 0x9042f9c6  lbu         $v0, -0x63A($v0)
    ctx->pc = 0x19d9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C6u));
    // 0x19d9e0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x19d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19d9e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d9e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x19d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19d9ec: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x19d9ecu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d9f0: 0x0  nop
    ctx->pc = 0x19d9f0u;
    // NOP
    // 0x19d9f4: 0x12320020  beq         $s1, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x19D9F4u;
    {
        const bool branch_taken_0x19d9f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x19D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9F4u;
        // 0x19d9f8: 0x3810  mfhi        $a3 (Delay Slot)
        SET_GPR_U64(ctx, 7, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d9f4) {
            ctx->pc = 0x19DA78u;
            goto label_19da78;
        }
    }
    ctx->pc = 0x19D9FCu;
    // 0x19d9fc: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x19d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x19da00: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x19DA00u;
    {
        const bool branch_taken_0x19da00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19da00) {
            ctx->pc = 0x19DA78u;
            goto label_19da78;
        }
    }
    ctx->pc = 0x19DA08u;
label_19da08:
    // 0x19da08: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x19da08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19da0c: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x19da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x19da10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19da10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19da14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19da14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19da18: 0x8c740018  lw          $s4, 0x18($v1)
    ctx->pc = 0x19da18u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x19da1c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x19da1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19da20: 0xc053190  jal         func_14C640
    ctx->pc = 0x19DA20u;
    SET_GPR_U32(ctx, 31, 0x19DA28u);
    ctx->pc = 0x19DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DA20u;
    // 0x19da24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C640u, 0x19DA20u, 0x19DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA28u;
label_19da28:
    // 0x19da28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19da28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19da2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19da30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x19da34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da38: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x19DA38u;
    SET_GPR_U32(ctx, 31, 0x19DA40u);
    ctx->pc = 0x19DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DA38u;
    // 0x19da3c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x19DA38u, 0x19DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA40u;
label_19da40:
    // 0x19da40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19da40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19da44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x19da44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x19da4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da50: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x19DA50u;
    SET_GPR_U32(ctx, 31, 0x19DA58u);
    ctx->pc = 0x19DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DA50u;
    // 0x19da54: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x19DA50u, 0x19DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA58u;
label_19da58:
    // 0x19da58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da5c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x19da5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19da60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19da64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19da68: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x19DA68u;
    SET_GPR_U32(ctx, 31, 0x19DA70u);
    ctx->pc = 0x19DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DA68u;
    // 0x19da6c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x19DA68u, 0x19DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA70u;
label_19da70:
    // 0x19da70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19DA70u;
    {
        const bool branch_taken_0x19da70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA70u;
        // 0x19da74: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19da70) {
            ctx->pc = 0x19DAB8u;
            goto label_19dab8;
        }
    }
    ctx->pc = 0x19DA78u;
label_19da78:
    // 0x19da78: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x19da78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x19da7c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19da80: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x19da80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19da84: 0x2463a030  addiu       $v1, $v1, -0x5FD0
    ctx->pc = 0x19da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942768));
    // 0x19da88: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19da88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19da8c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x19da8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x19da90: 0x2442a031  addiu       $v0, $v0, -0x5FCF
    ctx->pc = 0x19da90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942769));
    // 0x19da94: 0x90920000  lbu         $s2, 0x0($a0)
    ctx->pc = 0x19da94u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19da98: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x19da98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19da9c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19daa0: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x19daa0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19daa4: 0x2442a032  addiu       $v0, $v0, -0x5FCE
    ctx->pc = 0x19daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942770));
    // 0x19daa8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x19daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19daac: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x19daacu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19dab0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x19DAB0u;
    {
        const bool branch_taken_0x19dab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAB0u;
        // 0x19dab4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dab0) {
            ctx->pc = 0x19DA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19da08;
        }
    }
    ctx->pc = 0x19DAB8u;
label_19dab8:
    // 0x19dab8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19dab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19dabc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19dabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19dac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19dac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19dac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19dac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19dac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dacc: 0x3e00008  jr          $ra
    ctx->pc = 0x19DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DACCu;
        // 0x19dad0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DAD4u;
    // 0x19dad4: 0x0  nop
    ctx->pc = 0x19dad4u;
    // NOP
    // 0x19dad8: 0x0  nop
    ctx->pc = 0x19dad8u;
    // NOP
    // 0x19dadc: 0x0  nop
    ctx->pc = 0x19dadcu;
    // NOP
    ctx->pc = 0x19dae0u;
}
