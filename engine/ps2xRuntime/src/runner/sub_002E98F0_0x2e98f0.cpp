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

// Function: sub_002E98F0
// Address: 0x2e98f0 - 0x2e9a10
void sub_002E98F0_0x2e98f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E98F0_0x2e98f0");
#endif

    switch (ctx->pc) {
        case 0x2e9938u: goto label_2e9938;
        case 0x2e995cu: goto label_2e995c;
        case 0x2e9988u: goto label_2e9988;
        case 0x2e99c0u: goto label_2e99c0;
        case 0x2e99d4u: goto label_2e99d4;
        case 0x2e99e4u: goto label_2e99e4;
        default: break;
    }

    ctx->pc = 0x2e98f0u;

    // 0x2e98f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e98f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e98f4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e98f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e98f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e98fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e98fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9900: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e9904: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9908: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e9908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e990c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9910: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9914: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9918: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2e9918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e991c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E991Cu;
    {
        const bool branch_taken_0x2e991c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E991Cu;
        // 0x2e9920: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e991c) {
            ctx->pc = 0x2E9938u;
            goto label_2e9938;
        }
    }
    ctx->pc = 0x2E9924u;
    // 0x2e9924: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e9928: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e9928u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e992c: 0x0  nop
    ctx->pc = 0x2e992cu;
    // NOP
    // 0x2e9930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9930u;
    {
        const bool branch_taken_0x2e9930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9930u;
        // 0x2e9934: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9930) {
            ctx->pc = 0x2E993Cu;
            goto label_2e993c;
        }
    }
    ctx->pc = 0x2E9938u;
label_2e9938:
    // 0x2e9938: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e9938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e993c:
    // 0x2e993c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e993cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e9940: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9944: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e9944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9948: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e9948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e994c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e994cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e9950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e9950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9954: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9954u;
    SET_GPR_U32(ctx, 31, 0x2E995Cu);
    ctx->pc = 0x2E9958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9954u;
    // 0x2e9958: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9954u, 0x2E995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E995Cu;
label_2e995c:
    // 0x2e995c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e995cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9964: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E9964u;
    {
        const bool branch_taken_0x2e9964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9964) {
            ctx->pc = 0x2E99ACu;
            goto label_2e99ac;
        }
    }
    ctx->pc = 0x2E996Cu;
    // 0x2e996c: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x2e996cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2e9970: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E9970u;
    {
        const bool branch_taken_0x2e9970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9970) {
            ctx->pc = 0x2E99ACu;
            goto label_2e99ac;
        }
    }
    ctx->pc = 0x2E9978u;
    // 0x2e9978: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E9978u;
    {
        const bool branch_taken_0x2e9978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9978) {
            ctx->pc = 0x2E99B0u;
            goto label_2e99b0;
        }
    }
    ctx->pc = 0x2E9980u;
    // 0x2e9980: 0xc29c918  jal         func_A72460
    ctx->pc = 0x2E9980u;
    SET_GPR_U32(ctx, 31, 0x2E9988u);
    ctx->pc = 0x2E9984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9980u;
    // 0x2e9984: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA72460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA72460u, 0x2E9980u, 0x2E9988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9988u;
label_2e9988:
    // 0x2e9988: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2e9988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2e998c: 0x0  nop
    ctx->pc = 0x2e998cu;
    // NOP
    // 0x2e9990: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e9990u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2e9994: 0x3c024910  lui         $v0, 0x4910
    ctx->pc = 0x2e9994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18704 << 16));
    // 0x2e9998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e9998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e999c: 0x0  nop
    ctx->pc = 0x2e999cu;
    // NOP
    // 0x2e99a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e99a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e99a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2E99A4u;
    {
        const bool branch_taken_0x2e99a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e99a4) {
            ctx->pc = 0x2E99B0u;
            goto label_2e99b0;
        }
    }
    ctx->pc = 0x2E99ACu;
label_2e99ac:
    // 0x2e99ac: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2e99acu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e99b0:
    // 0x2e99b0: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E99B0u;
    {
        const bool branch_taken_0x2e99b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e99b0) {
            ctx->pc = 0x2E99B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E99B0u;
            // 0x2e99b4: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E99C0u;
            goto label_2e99c0;
        }
    }
    ctx->pc = 0x2E99B8u;
    // 0x2e99b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E99B8u;
    {
        const bool branch_taken_0x2e99b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99B8u;
        // 0x2e99bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e99b8) {
            ctx->pc = 0x2E99E8u;
            goto label_2e99e8;
        }
    }
    ctx->pc = 0x2E99C0u;
label_2e99c0:
    // 0x2e99c0: 0x27828284  addiu       $v0, $gp, -0x7D7C
    ctx->pc = 0x2e99c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935172));
    // 0x2e99c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e99c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e99c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e99c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e99cc: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E99CCu;
    SET_GPR_U32(ctx, 31, 0x2E99D4u);
    ctx->pc = 0x2E99D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E99CCu;
    // 0x2e99d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E99CCu, 0x2E99D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E99D4u;
label_2e99d4:
    // 0x2e99d4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e99d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e99d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e99d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e99dc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E99DCu;
    SET_GPR_U32(ctx, 31, 0x2E99E4u);
    ctx->pc = 0x2E99E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E99DCu;
    // 0x2e99e0: 0x24a59a10  addiu       $a1, $a1, -0x65F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E99DCu, 0x2E99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E99E4u;
label_2e99e4:
    // 0x2e99e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e99e8:
    // 0x2e99e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e99e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e99ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e99ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e99f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e99f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e99f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e99f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e99f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e99f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e99fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E99FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99FCu;
        // 0x2e9a00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E99FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9A04u;
    // 0x2e9a04: 0x0  nop
    ctx->pc = 0x2e9a04u;
    // NOP
    // 0x2e9a08: 0x0  nop
    ctx->pc = 0x2e9a08u;
    // NOP
    // 0x2e9a0c: 0x0  nop
    ctx->pc = 0x2e9a0cu;
    // NOP
    ctx->pc = 0x2e9a10u;
}
