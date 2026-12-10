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

// Function: sub_00277EB0
// Address: 0x277eb0 - 0x278820
void sub_00277EB0_0x277eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00277EB0_0x277eb0");
#endif

    switch (ctx->pc) {
        case 0x277ef8u: goto label_277ef8;
        case 0x277f00u: goto label_277f00;
        case 0x277f2cu: goto label_277f2c;
        case 0x277f94u: goto label_277f94;
        case 0x277f9cu: goto label_277f9c;
        case 0x277fecu: goto label_277fec;
        case 0x278000u: goto label_278000;
        case 0x278008u: goto label_278008;
        case 0x27801cu: goto label_27801c;
        case 0x278024u: goto label_278024;
        case 0x278048u: goto label_278048;
        case 0x278050u: goto label_278050;
        case 0x278070u: goto label_278070;
        case 0x278080u: goto label_278080;
        case 0x278100u: goto label_278100;
        case 0x278120u: goto label_278120;
        case 0x278148u: goto label_278148;
        case 0x278170u: goto label_278170;
        case 0x27819cu: goto label_27819c;
        case 0x2781bcu: goto label_2781bc;
        case 0x2781ccu: goto label_2781cc;
        case 0x2781d8u: goto label_2781d8;
        case 0x2781e0u: goto label_2781e0;
        case 0x278248u: goto label_278248;
        case 0x2782a4u: goto label_2782a4;
        case 0x2782d4u: goto label_2782d4;
        case 0x2782f0u: goto label_2782f0;
        case 0x2782f8u: goto label_2782f8;
        case 0x278300u: goto label_278300;
        case 0x278324u: goto label_278324;
        case 0x27832cu: goto label_27832c;
        case 0x278350u: goto label_278350;
        case 0x278358u: goto label_278358;
        case 0x278388u: goto label_278388;
        case 0x278398u: goto label_278398;
        case 0x2783a0u: goto label_2783a0;
        case 0x2783d8u: goto label_2783d8;
        case 0x2783f4u: goto label_2783f4;
        case 0x278408u: goto label_278408;
        case 0x278410u: goto label_278410;
        case 0x27841cu: goto label_27841c;
        case 0x278458u: goto label_278458;
        case 0x278460u: goto label_278460;
        case 0x278470u: goto label_278470;
        case 0x27847cu: goto label_27847c;
        case 0x27849cu: goto label_27849c;
        case 0x2784bcu: goto label_2784bc;
        case 0x2784ccu: goto label_2784cc;
        case 0x2784e0u: goto label_2784e0;
        case 0x2784e8u: goto label_2784e8;
        case 0x2784fcu: goto label_2784fc;
        case 0x278510u: goto label_278510;
        case 0x278538u: goto label_278538;
        case 0x278560u: goto label_278560;
        case 0x278584u: goto label_278584;
        case 0x2785e0u: goto label_2785e0;
        case 0x278600u: goto label_278600;
        case 0x278648u: goto label_278648;
        case 0x278684u: goto label_278684;
        case 0x27868cu: goto label_27868c;
        case 0x278694u: goto label_278694;
        case 0x2786c8u: goto label_2786c8;
        case 0x2786d0u: goto label_2786d0;
        case 0x2786f4u: goto label_2786f4;
        case 0x278728u: goto label_278728;
        case 0x278730u: goto label_278730;
        case 0x278764u: goto label_278764;
        case 0x27876cu: goto label_27876c;
        case 0x2787a4u: goto label_2787a4;
        case 0x2787bcu: goto label_2787bc;
        case 0x2787e8u: goto label_2787e8;
        case 0x2787f0u: goto label_2787f0;
        default: break;
    }

    ctx->pc = 0x277eb0u;

    // 0x277eb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x277eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x277eb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x277eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x277eb8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x277eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x277ebc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x277ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x277ec0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x277ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x277ec4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x277ec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277ec8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x277ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x277ecc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x277eccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277ed0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x277ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x277ed4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x277ed4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277ed8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x277ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x277edc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x277edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x277ee0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x277ee0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x277ee4: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x277ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x277ee8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x277EE8u;
    {
        const bool branch_taken_0x277ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EE8u;
        // 0x277eec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ee8) {
            ctx->pc = 0x277EF8u;
            goto label_277ef8;
        }
    }
    ctx->pc = 0x277EF0u;
    // 0x277ef0: 0x1000023f  b           . + 4 + (0x23F << 2)
    ctx->pc = 0x277EF0u;
    {
        const bool branch_taken_0x277ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EF0u;
        // 0x277ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ef0) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x277EF8u;
label_277ef8:
    // 0x277ef8: 0xc261cd8  jal         func_987360
    ctx->pc = 0x277EF8u;
    SET_GPR_U32(ctx, 31, 0x277F00u);
    ctx->pc = 0x277EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277EF8u;
    // 0x277efc: 0x96040026  lhu         $a0, 0x26($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x277EF8u, 0x277F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277F00u;
label_277f00:
    // 0x277f00: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x277f00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x277f04: 0x2a41003d  slti        $at, $s2, 0x3D
    ctx->pc = 0x277f04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x277f08: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x277F08u;
    {
        const bool branch_taken_0x277f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x277f08) {
            ctx->pc = 0x277F2Cu;
            goto label_277f2c;
        }
    }
    ctx->pc = 0x277F10u;
    // 0x277f10: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x277f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277f14: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x277f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x277f18: 0x28411400  slti        $at, $v0, 0x1400
    ctx->pc = 0x277f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5120) ? 1 : 0);
    // 0x277f1c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x277F1Cu;
    {
        const bool branch_taken_0x277f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x277f1c) {
            ctx->pc = 0x277F2Cu;
            goto label_277f2c;
        }
    }
    ctx->pc = 0x277F24u;
    // 0x277f24: 0x10000232  b           . + 4 + (0x232 << 2)
    ctx->pc = 0x277F24u;
    {
        const bool branch_taken_0x277f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F24u;
        // 0x277f28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f24) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x277F2Cu;
label_277f2c:
    // 0x277f2c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x277f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x277f30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x277f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x277f34: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x277f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x277f38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x277f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x277f3c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x277f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x277f40: 0x54400115  bnel        $v0, $zero, . + 4 + (0x115 << 2)
    ctx->pc = 0x277F40u;
    {
        const bool branch_taken_0x277f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x277f40) {
            ctx->pc = 0x277F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277F40u;
            // 0x277f44: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278398u;
            goto label_278398;
        }
    }
    ctx->pc = 0x277F48u;
    // 0x277f48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x277f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x277f4c: 0x92110000  lbu         $s1, 0x0($s0)
    ctx->pc = 0x277f4cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x277f50: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x277f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x277f54: 0x52220226  beql        $s1, $v0, . + 4 + (0x226 << 2)
    ctx->pc = 0x277F54u;
    {
        const bool branch_taken_0x277f54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x277f54) {
            ctx->pc = 0x277F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277F54u;
            // 0x277f58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x277F5Cu;
    // 0x277f5c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x277f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x277f60: 0x52620223  beql        $s3, $v0, . + 4 + (0x223 << 2)
    ctx->pc = 0x277F60u;
    {
        const bool branch_taken_0x277f60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x277f60) {
            ctx->pc = 0x277F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277F60u;
            // 0x277f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x277F68u;
    // 0x277f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x277f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x277f6c: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x277F6Cu;
    {
        const bool branch_taken_0x277f6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x277f6c) {
            ctx->pc = 0x277F9Cu;
            goto label_277f9c;
        }
    }
    ctx->pc = 0x277F74u;
    // 0x277f74: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x277f74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x277f78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x277f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x277f7c: 0x2442184f  addiu       $v0, $v0, 0x184F
    ctx->pc = 0x277f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
    // 0x277f80: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x277f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x277f84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x277f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x277f88: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x277f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x277f8c: 0x5622001c  bnel        $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x277F8Cu;
    {
        const bool branch_taken_0x277f8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x277f8c) {
            ctx->pc = 0x277F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277F8Cu;
            // 0x277f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278000u;
            goto label_278000;
        }
    }
    ctx->pc = 0x277F94u;
label_277f94:
    // 0x277f94: 0x10000216  b           . + 4 + (0x216 << 2)
    ctx->pc = 0x277F94u;
    {
        const bool branch_taken_0x277f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F94u;
        // 0x277f98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f94) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x277F9Cu;
label_277f9c:
    // 0x277f9c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x277f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x277fa0: 0x24020314  addiu       $v0, $zero, 0x314
    ctx->pc = 0x277fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    // 0x277fa4: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x277fa4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x277fa8: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x277FA8u;
    {
        const bool branch_taken_0x277fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x277fa8) {
            ctx->pc = 0x277FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277FA8u;
            // 0x277fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x277FF0u;
            goto label_277ff0;
        }
    }
    ctx->pc = 0x277FB0u;
    // 0x277fb0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x277fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x277fb4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x277fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x277fb8: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x277fb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x277fbc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x277fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x277fc0: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x277fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x277fc4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x277FC4u;
    {
        const bool branch_taken_0x277fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x277fc4) {
            ctx->pc = 0x277FECu;
            goto label_277fec;
        }
    }
    ctx->pc = 0x277FCCu;
    // 0x277fcc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x277fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x277fd0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x277FD0u;
    {
        const bool branch_taken_0x277fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x277fd0) {
            ctx->pc = 0x277FECu;
            goto label_277fec;
        }
    }
    ctx->pc = 0x277FD8u;
    // 0x277fd8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x277fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x277fdc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x277FDCu;
    {
        const bool branch_taken_0x277fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x277fdc) {
            ctx->pc = 0x277FECu;
            goto label_277fec;
        }
    }
    ctx->pc = 0x277FE4u;
    // 0x277fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x277FE4u;
    {
        const bool branch_taken_0x277fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FE4u;
        // 0x277fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277fe4) {
            ctx->pc = 0x277FF0u;
            goto label_277ff0;
        }
    }
    ctx->pc = 0x277FECu;
label_277fec:
    // 0x277fec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x277fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277ff0:
    // 0x277ff0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x277FF0u;
    {
        const bool branch_taken_0x277ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x277ff0) {
            ctx->pc = 0x277FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277FF0u;
            // 0x277ff4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27801Cu;
            goto label_27801c;
        }
    }
    ctx->pc = 0x277FF8u;
    // 0x277ff8: 0x100001fd  b           . + 4 + (0x1FD << 2)
    ctx->pc = 0x277FF8u;
    {
        const bool branch_taken_0x277ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FF8u;
        // 0x277ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ff8) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278000u;
label_278000:
    // 0x278000: 0xc2b25c0  jal         func_AC9700
    ctx->pc = 0x278000u;
    SET_GPR_U32(ctx, 31, 0x278008u);
    ctx->pc = 0xAC9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC9700u, 0x278000u, 0x278008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278008u;
label_278008:
    // 0x278008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x278008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27800c: 0x1622ffe3  bne         $s1, $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x27800Cu;
    {
        const bool branch_taken_0x27800c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x27800c) {
            ctx->pc = 0x277F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277f9c;
        }
    }
    ctx->pc = 0x278014u;
    // 0x278014: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x278014u;
    {
        const bool branch_taken_0x278014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x278014) {
            ctx->pc = 0x277F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277f94;
        }
    }
    ctx->pc = 0x27801Cu;
label_27801c:
    // 0x27801c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27801Cu;
    SET_GPR_U32(ctx, 31, 0x278024u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27801Cu, 0x278024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278024u;
label_278024:
    // 0x278024: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278028: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27802c: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x27802cu;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278030: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278034: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x278034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278038: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x278038u;
    {
        const bool branch_taken_0x278038 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x278038) {
            ctx->pc = 0x27803Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278038u;
            // 0x27803c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278048u;
            goto label_278048;
        }
    }
    ctx->pc = 0x278040u;
    // 0x278040: 0x100001eb  b           . + 4 + (0x1EB << 2)
    ctx->pc = 0x278040u;
    {
        const bool branch_taken_0x278040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278040u;
        // 0x278044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278040) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278048u;
label_278048:
    // 0x278048: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278048u;
    SET_GPR_U32(ctx, 31, 0x278050u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278048u, 0x278050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278050u;
label_278050:
    // 0x278050: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278054: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278058: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x278058u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27805c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27805cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278060: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x278060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278064: 0x450200ba  bc1fl       . + 4 + (0xBA << 2)
    ctx->pc = 0x278064u;
    {
        const bool branch_taken_0x278064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x278064) {
            ctx->pc = 0x278068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278064u;
            // 0x278068: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278350u;
            goto label_278350;
        }
    }
    ctx->pc = 0x27806Cu;
    // 0x27806c: 0x24031800  addiu       $v1, $zero, 0x1800
    ctx->pc = 0x27806cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
label_278070:
    // 0x278070: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x278070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x278074: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x278074u;
    {
        const bool branch_taken_0x278074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x278074) {
            ctx->pc = 0x278080u;
            goto label_278080;
        }
    }
    ctx->pc = 0x27807Cu;
    // 0x27807c: 0x24630800  addiu       $v1, $v1, 0x800
    ctx->pc = 0x27807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
label_278080:
    // 0x278080: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278084: 0x8c4200fc  lw          $v0, 0xFC($v0)
    ctx->pc = 0x278084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x278088: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x278088u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27808c: 0x502001d8  beql        $at, $zero, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x27808Cu;
    {
        const bool branch_taken_0x27808c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27808c) {
            ctx->pc = 0x278090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27808Cu;
            // 0x278090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278094u;
    // 0x278094: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278098: 0x9045184c  lbu         $a1, 0x184C($v0)
    ctx->pc = 0x278098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x27809c: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x27809Cu;
    {
        const bool branch_taken_0x27809c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x27809c) {
            ctx->pc = 0x278118u;
            goto label_278118;
        }
    }
    ctx->pc = 0x2780A4u;
    // 0x2780a4: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2780a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2780a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2780a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2780ac: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x2780acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x2780b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2780b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2780b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2780b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2780b8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2780b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2780bc: 0x14440016  bne         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2780BCu;
    {
        const bool branch_taken_0x2780bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2780bc) {
            ctx->pc = 0x278118u;
            goto label_278118;
        }
    }
    ctx->pc = 0x2780C4u;
    // 0x2780c4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2780c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2780c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2780c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2780cc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2780CCu;
    {
        const bool branch_taken_0x2780cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2780cc) {
            ctx->pc = 0x2780E0u;
            goto label_2780e0;
        }
    }
    ctx->pc = 0x2780D4u;
    // 0x2780d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2780d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2780d8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2780d8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2780dc: 0x2010  mfhi        $a0
    ctx->pc = 0x2780dcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2780e0:
    // 0x2780e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2780e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2780e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2780e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2780e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2780e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2780ec: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2780ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2780f0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2780f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2780f4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2780f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2780f8: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x2780F8u;
    SET_GPR_U32(ctx, 31, 0x278100u);
    ctx->pc = 0x2780FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2780F8u;
    // 0x2780fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x2780F8u, 0x278100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278100u;
label_278100:
    // 0x278100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x278100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x278104: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x278104u;
    {
        const bool branch_taken_0x278104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x278104) {
            ctx->pc = 0x278118u;
            goto label_278118;
        }
    }
    ctx->pc = 0x27810Cu;
    // 0x27810c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x27810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x278110: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x278110u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x278114: 0xa6200018  sh          $zero, 0x18($s1)
    ctx->pc = 0x278114u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
label_278118:
    // 0x278118: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x278118u;
    SET_GPR_U32(ctx, 31, 0x278120u);
    ctx->pc = 0x27811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278118u;
    // 0x27811c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x278118u, 0x278120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278120u;
label_278120:
    // 0x278120: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x278120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x278124: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x278124u;
    {
        const bool branch_taken_0x278124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x278124) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x27812Cu;
    // 0x27812c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x27812cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x278130: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x278130u;
    {
        const bool branch_taken_0x278130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x278130) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x278138u;
    // 0x278138: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x278138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27813c: 0x566200d7  bnel        $s3, $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x27813Cu;
    {
        const bool branch_taken_0x27813c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x27813c) {
            ctx->pc = 0x278140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27813Cu;
            // 0x278140: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27849Cu;
            goto label_27849c;
        }
    }
    ctx->pc = 0x278144u;
    // 0x278144: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x278144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_278148:
    // 0x278148: 0x12620025  beq         $s3, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x278148u;
    {
        const bool branch_taken_0x278148 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x278148) {
            ctx->pc = 0x2781E0u;
            goto label_2781e0;
        }
    }
    ctx->pc = 0x278150u;
    // 0x278150: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278154: 0x8c6210bc  lw          $v0, 0x10BC($v1)
    ctx->pc = 0x278154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4284)));
    // 0x278158: 0x28410bc0  slti        $at, $v0, 0xBC0
    ctx->pc = 0x278158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3008) ? 1 : 0);
    // 0x27815c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x27815Cu;
    {
        const bool branch_taken_0x27815c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27815c) {
            ctx->pc = 0x2781E0u;
            goto label_2781e0;
        }
    }
    ctx->pc = 0x278164u;
    // 0x278164: 0x8c7100fc  lw          $s1, 0xFC($v1)
    ctx->pc = 0x278164u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x278168: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x278168u;
    SET_GPR_U32(ctx, 31, 0x278170u);
    ctx->pc = 0x27816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278168u;
    // 0x27816c: 0x24040600  addiu       $a0, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x278168u, 0x278170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278170u;
label_278170:
    // 0x278170: 0x24424c00  addiu       $v0, $v0, 0x4C00
    ctx->pc = 0x278170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19456));
    // 0x278174: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x278174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x278178: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x278178u;
    {
        const bool branch_taken_0x278178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x278178) {
            ctx->pc = 0x2781E0u;
            goto label_2781e0;
        }
    }
    ctx->pc = 0x278180u;
    // 0x278180: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x278180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x278184: 0x28410c01  slti        $at, $v0, 0xC01
    ctx->pc = 0x278184u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3073) ? 1 : 0);
    // 0x278188: 0x142000cc  bnez        $at, . + 4 + (0xCC << 2)
    ctx->pc = 0x278188u;
    {
        const bool branch_taken_0x278188 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278188) {
            ctx->pc = 0x2784BCu;
            goto label_2784bc;
        }
    }
    ctx->pc = 0x278190u;
    // 0x278190: 0x96050028  lhu         $a1, 0x28($s0)
    ctx->pc = 0x278190u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x278194: 0xc261cd8  jal         func_987360
    ctx->pc = 0x278194u;
    SET_GPR_U32(ctx, 31, 0x27819Cu);
    ctx->pc = 0x278198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278194u;
    // 0x278198: 0x96040026  lhu         $a0, 0x26($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x278194u, 0x27819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27819Cu;
label_27819c:
    // 0x27819c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x27819cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2781a0: 0x28410030  slti        $at, $v0, 0x30
    ctx->pc = 0x2781a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x2781a4: 0x102000c5  beqz        $at, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2781A4u;
    {
        const bool branch_taken_0x2781a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2781a4) {
            ctx->pc = 0x2784BCu;
            goto label_2784bc;
        }
    }
    ctx->pc = 0x2781ACu;
    // 0x2781ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2781acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2781b0: 0x24050108  addiu       $a1, $zero, 0x108
    ctx->pc = 0x2781b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x2781b4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x2781B4u;
    SET_GPR_U32(ctx, 31, 0x2781BCu);
    ctx->pc = 0x2781B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2781B4u;
    // 0x2781b8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x2781B4u, 0x2781BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2781BCu;
label_2781bc:
    // 0x2781bc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2781bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2781c0: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x2781c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2781c4: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x2781c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x2781c8: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x2781c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
label_2781cc:
    // 0x2781cc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2781ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2781d0: 0xc07fc34  jal         func_1FF0D0
    ctx->pc = 0x2781D0u;
    SET_GPR_U32(ctx, 31, 0x2781D8u);
    ctx->pc = 0x2781D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2781D0u;
    // 0x2781d4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D0u, 0x2781D0u, 0x2781D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2781D8u;
label_2781d8:
    // 0x2781d8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2781D8u;
    {
        const bool branch_taken_0x2781d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2781d8) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x2781E0u;
label_2781e0:
    // 0x2781e0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2781e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2781e4: 0x24020239  addiu       $v0, $zero, 0x239
    ctx->pc = 0x2781e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 569));
    // 0x2781e8: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x2781e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2781ec: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2781ECu;
    {
        const bool branch_taken_0x2781ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2781ec) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x2781F4u;
    // 0x2781f4: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x2781f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x2781f8: 0x10620051  beq         $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2781F8u;
    {
        const bool branch_taken_0x2781f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2781f8) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x278200u;
    // 0x278200: 0x24020314  addiu       $v0, $zero, 0x314
    ctx->pc = 0x278200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    // 0x278204: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x278204u;
    {
        const bool branch_taken_0x278204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278204) {
            ctx->pc = 0x278208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278204u;
            // 0x278208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27824Cu;
            goto label_27824c;
        }
    }
    ctx->pc = 0x27820Cu;
    // 0x27820c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x27820cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x278210: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x278210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x278214: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x278214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x278218: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x278218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x27821c: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x27821cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x278220: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x278220u;
    {
        const bool branch_taken_0x278220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278220) {
            ctx->pc = 0x278248u;
            goto label_278248;
        }
    }
    ctx->pc = 0x278228u;
    // 0x278228: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x278228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x27822c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27822Cu;
    {
        const bool branch_taken_0x27822c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27822c) {
            ctx->pc = 0x278248u;
            goto label_278248;
        }
    }
    ctx->pc = 0x278234u;
    // 0x278234: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x278234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x278238: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278238u;
    {
        const bool branch_taken_0x278238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278238) {
            ctx->pc = 0x278248u;
            goto label_278248;
        }
    }
    ctx->pc = 0x278240u;
    // 0x278240: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x278240u;
    {
        const bool branch_taken_0x278240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278240u;
        // 0x278244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278240) {
            ctx->pc = 0x27824Cu;
            goto label_27824c;
        }
    }
    ctx->pc = 0x278248u;
label_278248:
    // 0x278248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x278248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27824c:
    // 0x27824c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x27824Cu;
    {
        const bool branch_taken_0x27824c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27824c) {
            ctx->pc = 0x278340u;
            goto label_278340;
        }
    }
    ctx->pc = 0x278254u;
    // 0x278254: 0x1680001f  bnez        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x278254u;
    {
        const bool branch_taken_0x278254 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x278254) {
            ctx->pc = 0x2782D4u;
            goto label_2782d4;
        }
    }
    ctx->pc = 0x27825Cu;
    // 0x27825c: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x27825cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x278260: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x278260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x278264: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x278264u;
    {
        const bool branch_taken_0x278264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278264) {
            ctx->pc = 0x2782D4u;
            goto label_2782d4;
        }
    }
    ctx->pc = 0x27826Cu;
    // 0x27826c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278270: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x278270u;
    {
        const bool branch_taken_0x278270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278270) {
            ctx->pc = 0x2782D4u;
            goto label_2782d4;
        }
    }
    ctx->pc = 0x278278u;
    // 0x278278: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x278278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x27827c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27827Cu;
    {
        const bool branch_taken_0x27827c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27827c) {
            ctx->pc = 0x2782D4u;
            goto label_2782d4;
        }
    }
    ctx->pc = 0x278284u;
    // 0x278284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278288: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x278288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27828c: 0x904220f8  lbu         $v0, 0x20F8($v0)
    ctx->pc = 0x27828cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720F8u));
    // 0x278290: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x278290u;
    {
        const bool branch_taken_0x278290 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x278294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278290u;
        // 0x278294: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x278290) {
            ctx->pc = 0x2782A4u;
            goto label_2782a4;
        }
    }
    ctx->pc = 0x278298u;
    // 0x278298: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27829c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27829Cu;
    {
        const bool branch_taken_0x27829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2782A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27829Cu;
        // 0x2782a0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27829c) {
            ctx->pc = 0x2782C0u;
            goto label_2782c0;
        }
    }
    ctx->pc = 0x2782A4u;
label_2782a4:
    // 0x2782a4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2782a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2782a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2782a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2782ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2782acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2782b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2782b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2782b4: 0x0  nop
    ctx->pc = 0x2782b4u;
    // NOP
    // 0x2782b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2782b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2782bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2782bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2782c0:
    // 0x2782c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2782c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2782c4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2782C4u;
    {
        const bool branch_taken_0x2782c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2782c4) {
            ctx->pc = 0x2782D4u;
            goto label_2782d4;
        }
    }
    ctx->pc = 0x2782CCu;
    // 0x2782cc: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x2782CCu;
    {
        const bool branch_taken_0x2782cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2782D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2782CCu;
        // 0x2782d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2782cc) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x2782D4u;
label_2782d4:
    // 0x2782d4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2782d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2782d8: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x2782d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x2782dc: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2782DCu;
    {
        const bool branch_taken_0x2782dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2782dc) {
            ctx->pc = 0x2782E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2782DCu;
            // 0x2782e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2782F8u;
            goto label_2782f8;
        }
    }
    ctx->pc = 0x2782E4u;
    // 0x2782e4: 0x96050026  lhu         $a1, 0x26($s0)
    ctx->pc = 0x2782e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x2782e8: 0xc253ea4  jal         func_94FA90
    ctx->pc = 0x2782E8u;
    SET_GPR_U32(ctx, 31, 0x2782F0u);
    ctx->pc = 0x2782ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2782E8u;
    // 0x2782ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x94FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x94FA90u, 0x2782E8u, 0x2782F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2782F0u;
label_2782f0:
    // 0x2782f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2782F0u;
    {
        const bool branch_taken_0x2782f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2782F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2782F0u;
        // 0x2782f4: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2782f0) {
            ctx->pc = 0x278304u;
            goto label_278304;
        }
    }
    ctx->pc = 0x2782F8u;
label_2782f8:
    // 0x2782f8: 0xc29a4dc  jal         func_A69370
    ctx->pc = 0x2782F8u;
    SET_GPR_U32(ctx, 31, 0x278300u);
    ctx->pc = 0x2782FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2782F8u;
    // 0x2782fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA69370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA69370u, 0x2782F8u, 0x278300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278300u;
label_278300:
    // 0x278300: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
label_278304:
    // 0x278304: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x278304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x278308: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x278308u;
    {
        const bool branch_taken_0x278308 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x27830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278308u;
        // 0x27830c: 0x312c3  sra         $v0, $v1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278308) {
            ctx->pc = 0x278318u;
            goto label_278318;
        }
    }
    ctx->pc = 0x278310u;
    // 0x278310: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x278310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x278314: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x278314u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_278318:
    // 0x278318: 0x24510008  addiu       $s1, $v0, 0x8
    ctx->pc = 0x278318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x27831c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x27831Cu;
    SET_GPR_U32(ctx, 31, 0x278324u);
    ctx->pc = 0x278320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27831Cu;
    // 0x278320: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x27831Cu, 0x278324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278324u;
label_278324:
    // 0x278324: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278324u;
    SET_GPR_U32(ctx, 31, 0x27832Cu);
    ctx->pc = 0x278328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278324u;
    // 0x278328: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278324u, 0x27832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27832Cu;
label_27832c:
    // 0x27832c: 0xa2020062  sb          $v0, 0x62($s0)
    ctx->pc = 0x27832cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 2));
    // 0x278330: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x278330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x278334: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x278334u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x278338: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x278338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x27833c: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x27833cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
label_278340:
    // 0x278340: 0x56800067  bnel        $s4, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x278340u;
    {
        const bool branch_taken_0x278340 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x278340) {
            ctx->pc = 0x278344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278340u;
            // 0x278344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2784E0u;
            goto label_2784e0;
        }
    }
    ctx->pc = 0x278348u;
    // 0x278348: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x278348u;
    {
        const bool branch_taken_0x278348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278348u;
        // 0x27834c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278348) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278350u;
label_278350:
    // 0x278350: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278350u;
    SET_GPR_U32(ctx, 31, 0x278358u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278350u, 0x278358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278358u;
label_278358:
    // 0x278358: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27835c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27835cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278360: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x278360u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278364: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278364u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278368: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x278368u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27836c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x27836Cu;
    {
        const bool branch_taken_0x27836c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27836c) {
            ctx->pc = 0x278370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27836Cu;
            // 0x278370: 0x2a410021  slti        $at, $s2, 0x21 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)33) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x278388u;
            goto label_278388;
        }
    }
    ctx->pc = 0x278374u;
    // 0x278374: 0x2a410011  slti        $at, $s2, 0x11
    ctx->pc = 0x278374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x278378: 0x5020ff3d  beql        $at, $zero, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x278378u;
    {
        const bool branch_taken_0x278378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278378) {
            ctx->pc = 0x27837Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278378u;
            // 0x27837c: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278070;
        }
    }
    ctx->pc = 0x278380u;
    // 0x278380: 0x1000ff3b  b           . + 4 + (-0xC5 << 2)
    ctx->pc = 0x278380u;
    {
        const bool branch_taken_0x278380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278380u;
        // 0x278384: 0x24033000  addiu       $v1, $zero, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278380) {
            ctx->pc = 0x278070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278070;
        }
    }
    ctx->pc = 0x278388u;
label_278388:
    // 0x278388: 0x54200119  bnel        $at, $zero, . + 4 + (0x119 << 2)
    ctx->pc = 0x278388u;
    {
        const bool branch_taken_0x278388 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278388) {
            ctx->pc = 0x27838Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278388u;
            // 0x27838c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278390u;
    // 0x278390: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x278390u;
    {
        const bool branch_taken_0x278390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278390u;
        // 0x278394: 0x24034800  addiu       $v1, $zero, 0x4800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278390) {
            ctx->pc = 0x278070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278070;
        }
    }
    ctx->pc = 0x278398u;
label_278398:
    // 0x278398: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278398u;
    SET_GPR_U32(ctx, 31, 0x2783A0u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278398u, 0x2783A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2783A0u;
label_2783a0:
    // 0x2783a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2783a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2783a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2783a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2783a8: 0xc45420d8  lwc1        $f20, 0x20D8($v0)
    ctx->pc = 0x2783a8u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2783ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2783acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2783b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2783b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2783b4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x2783B4u;
    {
        const bool branch_taken_0x2783b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2783b4) {
            ctx->pc = 0x278408u;
            goto label_278408;
        }
    }
    ctx->pc = 0x2783BCu;
    // 0x2783bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2783bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2783c0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2783c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2783c4: 0x90421857  lbu         $v0, 0x1857($v0)
    ctx->pc = 0x2783c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571857u));
    // 0x2783c8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2783C8u;
    {
        const bool branch_taken_0x2783c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2783c8) {
            ctx->pc = 0x278408u;
            goto label_278408;
        }
    }
    ctx->pc = 0x2783D0u;
    // 0x2783d0: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2783D0u;
    SET_GPR_U32(ctx, 31, 0x2783D8u);
    ctx->pc = 0x2783D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2783D0u;
    // 0x2783d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2783D0u, 0x2783D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2783D8u;
label_2783d8:
    // 0x2783d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2783d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2783dc: 0x0  nop
    ctx->pc = 0x2783dcu;
    // NOP
    // 0x2783e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2783e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2783e4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2783e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2783e8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2783E8u;
    {
        const bool branch_taken_0x2783e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2783e8) {
            ctx->pc = 0x278410u;
            goto label_278410;
        }
    }
    ctx->pc = 0x2783F0u;
    // 0x2783f0: 0x24031800  addiu       $v1, $zero, 0x1800
    ctx->pc = 0x2783f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
label_2783f4:
    // 0x2783f4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2783f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2783f8: 0x1440ff21  bnez        $v0, . + 4 + (-0xDF << 2)
    ctx->pc = 0x2783F8u;
    {
        const bool branch_taken_0x2783f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2783f8) {
            ctx->pc = 0x278080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278080;
        }
    }
    ctx->pc = 0x278400u;
    // 0x278400: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x278400u;
    {
        const bool branch_taken_0x278400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278400u;
        // 0x278404: 0x24630800  addiu       $v1, $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278400) {
            ctx->pc = 0x278080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278080;
        }
    }
    ctx->pc = 0x278408u;
label_278408:
    // 0x278408: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x278408u;
    {
        const bool branch_taken_0x278408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278408u;
        // 0x27840c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278408) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278410u;
label_278410:
    // 0x278410: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278414: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278414u;
    SET_GPR_U32(ctx, 31, 0x27841Cu);
    ctx->pc = 0x278418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278414u;
    // 0x278418: 0x904420f2  lbu         $a0, 0x20F2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8434)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278414u, 0x27841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27841Cu;
label_27841c:
    // 0x27841c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27841cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278420: 0x0  nop
    ctx->pc = 0x278420u;
    // NOP
    // 0x278424: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x278424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x278428: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x278428u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27842c: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x27842Cu;
    {
        const bool branch_taken_0x27842c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27842c) {
            ctx->pc = 0x278430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27842Cu;
            // 0x278430: 0x2a410021  slti        $at, $s2, 0x21 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)33) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x278460u;
            goto label_278460;
        }
    }
    ctx->pc = 0x278434u;
    // 0x278434: 0x2a410011  slti        $at, $s2, 0x11
    ctx->pc = 0x278434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x278438: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x278438u;
    {
        const bool branch_taken_0x278438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278438) {
            ctx->pc = 0x278458u;
            goto label_278458;
        }
    }
    ctx->pc = 0x278440u;
    // 0x278440: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x278440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x278444: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x278444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x278448: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x278448u;
    {
        const bool branch_taken_0x278448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278448) {
            ctx->pc = 0x278458u;
            goto label_278458;
        }
    }
    ctx->pc = 0x278450u;
    // 0x278450: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x278450u;
    {
        const bool branch_taken_0x278450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278450u;
        // 0x278454: 0x24033000  addiu       $v1, $zero, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278450) {
            ctx->pc = 0x2783F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2783f4;
        }
    }
    ctx->pc = 0x278458u;
label_278458:
    // 0x278458: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x278458u;
    {
        const bool branch_taken_0x278458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278458u;
        // 0x27845c: 0x24031400  addiu       $v1, $zero, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278458) {
            ctx->pc = 0x2783F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2783f4;
        }
    }
    ctx->pc = 0x278460u;
label_278460:
    // 0x278460: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x278460u;
    {
        const bool branch_taken_0x278460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278460) {
            ctx->pc = 0x278464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278460u;
            // 0x278464: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
            { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x278470u;
            goto label_278470;
        }
    }
    ctx->pc = 0x278468u;
    // 0x278468: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x278468u;
    {
        const bool branch_taken_0x278468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278468u;
        // 0x27846c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278468) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x278470u;
label_278470:
    // 0x278470: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x278470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x278474: 0xc0a8c94  jal         func_2A3250
    ctx->pc = 0x278474u;
    SET_GPR_U32(ctx, 31, 0x27847Cu);
    ctx->pc = 0x2A3250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3250u, 0x278474u, 0x27847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27847Cu;
label_27847c:
    // 0x27847c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x27847cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x278480: 0x24034800  addiu       $v1, $zero, 0x4800
    ctx->pc = 0x278480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
    // 0x278484: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x278484u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x278488: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x278488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x27848c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x278490: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x278490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x278494: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x278494u;
    {
        const bool branch_taken_0x278494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278494u;
        // 0x278498: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278494) {
            ctx->pc = 0x2783F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2783f4;
        }
    }
    ctx->pc = 0x27849Cu;
label_27849c:
    // 0x27849c: 0x3c02c320  lui         $v0, 0xC320
    ctx->pc = 0x27849cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49952 << 16));
    // 0x2784a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2784a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2784a4: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x2784a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2784a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2784a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2784ac: 0x4500ff4c  bc1f        . + 4 + (-0xB4 << 2)
    ctx->pc = 0x2784ACu;
    {
        const bool branch_taken_0x2784ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2784ac) {
            ctx->pc = 0x2781E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2781e0;
        }
    }
    ctx->pc = 0x2784B4u;
    // 0x2784b4: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x2784B4u;
    {
        const bool branch_taken_0x2784b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2784B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2784B4u;
        // 0x2784b8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2784b4) {
            ctx->pc = 0x278148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278148;
        }
    }
    ctx->pc = 0x2784BCu;
label_2784bc:
    // 0x2784bc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2784bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2784c0: 0x24050109  addiu       $a1, $zero, 0x109
    ctx->pc = 0x2784c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x2784c4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x2784C4u;
    SET_GPR_U32(ctx, 31, 0x2784CCu);
    ctx->pc = 0x2784C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2784C4u;
    // 0x2784c8: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x2784C4u, 0x2784CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2784CCu;
label_2784cc:
    // 0x2784cc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2784ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2784d0: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x2784d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x2784d4: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x2784d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x2784d8: 0x1000ff3c  b           . + 4 + (-0xC4 << 2)
    ctx->pc = 0x2784D8u;
    {
        const bool branch_taken_0x2784d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2784DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2784D8u;
        // 0x2784dc: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2784d8) {
            ctx->pc = 0x2781CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2781cc;
        }
    }
    ctx->pc = 0x2784E0u;
label_2784e0:
    // 0x2784e0: 0xc09cd60  jal         func_273580
    ctx->pc = 0x2784E0u;
    SET_GPR_U32(ctx, 31, 0x2784E8u);
    ctx->pc = 0x273580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273580u, 0x2784E0u, 0x2784E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2784E8u;
label_2784e8:
    // 0x2784e8: 0x96040028  lhu         $a0, 0x28($s0)
    ctx->pc = 0x2784e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2784ec: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x2784ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2784f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2784f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2784f4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2784F4u;
    SET_GPR_U32(ctx, 31, 0x2784FCu);
    ctx->pc = 0x2784F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2784F4u;
    // 0x2784f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2784F4u, 0x2784FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2784FCu;
label_2784fc:
    // 0x2784fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2784fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278500: 0x28410029  slti        $at, $v0, 0x29
    ctx->pc = 0x278500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x278504: 0x54200070  bnel        $at, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x278504u;
    {
        const bool branch_taken_0x278504 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278504) {
            ctx->pc = 0x278508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278504u;
            // 0x278508: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2786C8u;
            goto label_2786c8;
        }
    }
    ctx->pc = 0x27850Cu;
    // 0x27850c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27850cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_278510:
    // 0x278510: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278514: 0xc60100e8  lwc1        $f1, 0xE8($s0)
    ctx->pc = 0x278514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x278518: 0xc60300e0  lwc1        $f3, 0xE0($s0)
    ctx->pc = 0x278518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x27851c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x27851cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278520: 0xc4420010  lwc1        $f2, 0x10($v0)
    ctx->pc = 0x278520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x278524: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x278524u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x278528: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x278528u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x27852c: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x27852cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x278530: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x278530u;
    SET_GPR_U32(ctx, 31, 0x278538u);
    ctx->pc = 0x278534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278530u;
    // 0x278534: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x278530u, 0x278538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278538u;
label_278538:
    // 0x278538: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278538u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27853c: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x27853cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x278540: 0x0  nop
    ctx->pc = 0x278540u;
    // NOP
    // 0x278544: 0x2e610068  sltiu       $at, $s3, 0x68
    ctx->pc = 0x278544u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)104) ? 1 : 0);
    // 0x278548: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x278548u;
    {
        const bool branch_taken_0x278548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278548) {
            ctx->pc = 0x278554u;
            goto label_278554;
        }
    }
    ctx->pc = 0x278550u;
    // 0x278550: 0x24130068  addiu       $s3, $zero, 0x68
    ctx->pc = 0x278550u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_278554:
    // 0x278554: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x278554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278558: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x278558u;
    SET_GPR_U32(ctx, 31, 0x278560u);
    ctx->pc = 0x27855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278558u;
    // 0x27855c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x278558u, 0x278560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278560u;
label_278560:
    // 0x278560: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278564: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x278564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278568: 0xc60000e0  lwc1        $f0, 0xE0($s0)
    ctx->pc = 0x278568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27856c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27856cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278570: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278574: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278578: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x278578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27857c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x27857Cu;
    SET_GPR_U32(ctx, 31, 0x278584u);
    ctx->pc = 0x278580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27857Cu;
    // 0x278580: 0xe4400010  swc1        $f0, 0x10($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x27857Cu, 0x278584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278584u;
label_278584:
    // 0x278584: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278588: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27858c: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x27858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278590: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278594: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278598: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x278598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27859c: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x27859cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x2785a0: 0x8f938178  lw          $s3, -0x7E88($gp)
    ctx->pc = 0x2785a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2785a4: 0xac4020d8  sw          $zero, 0x20D8($v0)
    ctx->pc = 0x2785a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5720D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5720D8u, _value); } while (0);
    // 0x2785a8: 0x8e620050  lw          $v0, 0x50($s3)
    ctx->pc = 0x2785a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x2785ac: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x2785acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x2785b0: 0x1420006e  bnez        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x2785B0u;
    {
        const bool branch_taken_0x2785b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2785b0) {
            ctx->pc = 0x27876Cu;
            goto label_27876c;
        }
    }
    ctx->pc = 0x2785B8u;
    // 0x2785b8: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x2785b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2785bc: 0x3c02c4bc  lui         $v0, 0xC4BC
    ctx->pc = 0x2785bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50364 << 16));
    // 0x2785c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2785c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2785c4: 0x0  nop
    ctx->pc = 0x2785c4u;
    // NOP
    // 0x2785c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2785c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2785cc: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x2785CCu;
    {
        const bool branch_taken_0x2785cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2785cc) {
            ctx->pc = 0x27876Cu;
            goto label_27876c;
        }
    }
    ctx->pc = 0x2785D4u;
    // 0x2785d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2785d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2785d8: 0xc271630  jal         func_9C58C0
    ctx->pc = 0x2785D8u;
    SET_GPR_U32(ctx, 31, 0x2785E0u);
    ctx->pc = 0x2785DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785D8u;
    // 0x2785dc: 0x2405fee0  addiu       $a1, $zero, -0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9C58C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9C58C0u, 0x2785D8u, 0x2785E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2785E0u;
label_2785e0:
    // 0x2785e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2785e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2785e4: 0xc66007fc  lwc1        $f0, 0x7FC($s3)
    ctx->pc = 0x2785e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2785e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2785e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2785ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2785ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2785f0: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x2785F0u;
    {
        const bool branch_taken_0x2785f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2785f0) {
            ctx->pc = 0x27876Cu;
            goto label_27876c;
        }
    }
    ctx->pc = 0x2785F8u;
    // 0x2785f8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2785F8u;
    SET_GPR_U32(ctx, 31, 0x278600u);
    ctx->pc = 0x2785FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785F8u;
    // 0x2785fc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2785F8u, 0x278600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278600u;
label_278600:
    // 0x278600: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x278600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278604: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x278604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x278608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27860c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x27860cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x278610: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x278610u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278614: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x278614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x278618: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x278618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27861c: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x27861cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x278620: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x278620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x278624: 0xc4830030  lwc1        $f3, 0x30($a0)
    ctx->pc = 0x278624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x278628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27862c: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x27862cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x278630: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x278630u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x278634: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x278634u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x278638: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x278638u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x27863c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x27863cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x278640: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278640u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278644: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x278644u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_278648:
    // 0x278648: 0x2a610041  slti        $at, $s3, 0x41
    ctx->pc = 0x278648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x27864c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27864Cu;
    {
        const bool branch_taken_0x27864c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27864c) {
            ctx->pc = 0x278658u;
            goto label_278658;
        }
    }
    ctx->pc = 0x278654u;
    // 0x278654: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x278654u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_278658:
    // 0x278658: 0x2a61ffc0  slti        $at, $s3, -0x40
    ctx->pc = 0x278658u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967232) ? 1 : 0);
    // 0x27865c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27865Cu;
    {
        const bool branch_taken_0x27865c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27865c) {
            ctx->pc = 0x278668u;
            goto label_278668;
        }
    }
    ctx->pc = 0x278664u;
    // 0x278664: 0x2413ffc0  addiu       $s3, $zero, -0x40
    ctx->pc = 0x278664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
label_278668:
    // 0x278668: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27866c: 0x2533021  addu        $a2, $s2, $s3
    ctx->pc = 0x27866cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x278670: 0x90481cd7  lbu         $t0, 0x1CD7($v0)
    ctx->pc = 0x278670u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x571CD7u));
    // 0x278674: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x278674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278678: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x278678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27867c: 0xc264808  jal         func_992020
    ctx->pc = 0x27867Cu;
    SET_GPR_U32(ctx, 31, 0x278684u);
    ctx->pc = 0x278680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27867Cu;
    // 0x278680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x992020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x992020u, 0x27867Cu, 0x278684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278684u;
label_278684:
    // 0x278684: 0xc09c95c  jal         func_272570
    ctx->pc = 0x278684u;
    SET_GPR_U32(ctx, 31, 0x27868Cu);
    ctx->pc = 0x278688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278684u;
    // 0x278688: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x278684u, 0x27868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27868Cu;
label_27868c:
    // 0x27868c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x27868Cu;
    SET_GPR_U32(ctx, 31, 0x278694u);
    ctx->pc = 0x278690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27868Cu;
    // 0x278690: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x27868Cu, 0x278694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278694u;
label_278694:
    // 0x278694: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278698: 0x2404f400  addiu       $a0, $zero, -0xC00
    ctx->pc = 0x278698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964224));
    // 0x27869c: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x27869cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2786a0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2786a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2786a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2786a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2786a8: 0x24841867  addiu       $a0, $a0, 0x1867
    ctx->pc = 0x2786a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
    // 0x2786ac: 0xac650074  sw          $a1, 0x74($v1)
    ctx->pc = 0x2786acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 5));
    // 0x2786b0: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x2786b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2786b4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2786b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2786b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2786b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2786bc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2786bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2786c0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2786C0u;
    {
        const bool branch_taken_0x2786c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2786C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2786C0u;
        // 0x2786c4: 0xa0620065  sb          $v0, 0x65($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2786c0) {
            ctx->pc = 0x2787F0u;
            goto label_2787f0;
        }
    }
    ctx->pc = 0x2786C8u;
label_2786c8:
    // 0x2786c8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2786C8u;
    SET_GPR_U32(ctx, 31, 0x2786D0u);
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2786C8u, 0x2786D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2786D0u;
label_2786d0:
    // 0x2786d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2786d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2786d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2786d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2786d8: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x2786d8u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2786dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2786dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2786e0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2786e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2786e4: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x2786E4u;
    {
        const bool branch_taken_0x2786e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2786e4) {
            ctx->pc = 0x2786E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2786E4u;
            // 0x2786e8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278728u;
            goto label_278728;
        }
    }
    ctx->pc = 0x2786ECu;
    // 0x2786ec: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2786ECu;
    SET_GPR_U32(ctx, 31, 0x2786F4u);
    ctx->pc = 0x2786F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2786ECu;
    // 0x2786f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2786ECu, 0x2786F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2786F4u;
label_2786f4:
    // 0x2786f4: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x2786f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2786f8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2786f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2786fc: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2786fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x278700: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x278700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x278704: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x278704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x278708: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x278708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27870c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x27870cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x278710: 0x0  nop
    ctx->pc = 0x278710u;
    // NOP
    // 0x278714: 0x1010  mfhi        $v0
    ctx->pc = 0x278714u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x278718: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x278718u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x27871c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x278720: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x278720u;
    {
        const bool branch_taken_0x278720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278720u;
        // 0x278724: 0x24510400  addiu       $s1, $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278720) {
            ctx->pc = 0x27875Cu;
            goto label_27875c;
        }
    }
    ctx->pc = 0x278728u;
label_278728:
    // 0x278728: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x278728u;
    SET_GPR_U32(ctx, 31, 0x278730u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x278728u, 0x278730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278730u;
label_278730:
    // 0x278730: 0x2443000a  addiu       $v1, $v0, 0xA
    ctx->pc = 0x278730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x278734: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x278734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x278738: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x278738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x27873c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x27873cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x278740: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x278740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x278744: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x278744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x278748: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x278748u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27874c: 0x0  nop
    ctx->pc = 0x27874cu;
    // NOP
    // 0x278750: 0x1010  mfhi        $v0
    ctx->pc = 0x278750u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x278754: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x278754u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x278758: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x278758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_27875c:
    // 0x27875c: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x27875Cu;
    SET_GPR_U32(ctx, 31, 0x278764u);
    ctx->pc = 0x278760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27875Cu;
    // 0x278760: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x27875Cu, 0x278764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278764u;
label_278764:
    // 0x278764: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x278764u;
    {
        const bool branch_taken_0x278764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278764u;
        // 0x278768: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278764) {
            ctx->pc = 0x278510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278510;
        }
    }
    ctx->pc = 0x27876Cu;
label_27876c:
    // 0x27876c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27876cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278770: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x278770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x278774: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278778: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x278778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27877c: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x27877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x278780: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x278780u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x278784: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278784u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278788: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x278788u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x27878c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27878Cu;
    {
        const bool branch_taken_0x27878c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x278790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27878Cu;
        // 0x278790: 0x22283  sra         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27878c) {
            ctx->pc = 0x27879Cu;
            goto label_27879c;
        }
    }
    ctx->pc = 0x278794u;
    // 0x278794: 0x244203ff  addiu       $v0, $v0, 0x3FF
    ctx->pc = 0x278794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x278798: 0x22283  sra         $a0, $v0, 10
    ctx->pc = 0x278798u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
label_27879c:
    // 0x27879c: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x27879Cu;
    SET_GPR_U32(ctx, 31, 0x2787A4u);
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x27879Cu, 0x2787A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787A4u;
label_2787a4:
    // 0x2787a4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2787a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2787a8: 0x132023  negu        $a0, $s3
    ctx->pc = 0x2787a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x2787ac: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x2787acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2787b0: 0x94640058  lhu         $a0, 0x58($v1)
    ctx->pc = 0x2787b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2787b4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2787B4u;
    SET_GPR_U32(ctx, 31, 0x2787BCu);
    ctx->pc = 0x2787B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2787B4u;
    // 0x2787b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2787B4u, 0x2787BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787BCu;
label_2787bc:
    // 0x2787bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2787bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2787c0: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x2787c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x2787c4: 0x1420ffa0  bnez        $at, . + 4 + (-0x60 << 2)
    ctx->pc = 0x2787C4u;
    {
        const bool branch_taken_0x2787c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2787c4) {
            ctx->pc = 0x278648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278648;
        }
    }
    ctx->pc = 0x2787CCu;
    // 0x2787cc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2787ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2787d0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2787D0u;
    {
        const bool branch_taken_0x2787d0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2787D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2787D0u;
        // 0x2787d4: 0x22283  sra         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2787d0) {
            ctx->pc = 0x2787E0u;
            goto label_2787e0;
        }
    }
    ctx->pc = 0x2787D8u;
    // 0x2787d8: 0x244203ff  addiu       $v0, $v0, 0x3FF
    ctx->pc = 0x2787d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x2787dc: 0x22283  sra         $a0, $v0, 10
    ctx->pc = 0x2787dcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
label_2787e0:
    // 0x2787e0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2787E0u;
    SET_GPR_U32(ctx, 31, 0x2787E8u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2787E0u, 0x2787E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787E8u;
label_2787e8:
    // 0x2787e8: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x2787E8u;
    {
        const bool branch_taken_0x2787e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2787ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2787E8u;
        // 0x2787ec: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2787e8) {
            ctx->pc = 0x278648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278648;
        }
    }
    ctx->pc = 0x2787F0u;
label_2787f0:
    // 0x2787f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2787f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2787f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2787f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2787f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2787f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2787fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2787fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x278800: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x278800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278804: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x278804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278808: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x278808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27880c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27880cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278810: 0x3e00008  jr          $ra
    ctx->pc = 0x278810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278810u;
        // 0x278814: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278818u;
    // 0x278818: 0x0  nop
    ctx->pc = 0x278818u;
    // NOP
    // 0x27881c: 0x0  nop
    ctx->pc = 0x27881cu;
    // NOP
    ctx->pc = 0x278820u;
}
