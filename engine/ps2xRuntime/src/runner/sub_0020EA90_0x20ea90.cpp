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

// Function: sub_0020EA90
// Address: 0x20ea90 - 0x20f600
void sub_0020EA90_0x20ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EA90_0x20ea90");
#endif

    switch (ctx->pc) {
        case 0x20eae8u: goto label_20eae8;
        case 0x20eaf0u: goto label_20eaf0;
        case 0x20eaf4u: goto label_20eaf4;
        case 0x20eb14u: goto label_20eb14;
        case 0x20eb2cu: goto label_20eb2c;
        case 0x20eb3cu: goto label_20eb3c;
        case 0x20eb70u: goto label_20eb70;
        case 0x20eb88u: goto label_20eb88;
        case 0x20eb9cu: goto label_20eb9c;
        case 0x20ebacu: goto label_20ebac;
        case 0x20ebbcu: goto label_20ebbc;
        case 0x20ec0cu: goto label_20ec0c;
        case 0x20ec1cu: goto label_20ec1c;
        case 0x20ec64u: goto label_20ec64;
        case 0x20ecacu: goto label_20ecac;
        case 0x20ecc4u: goto label_20ecc4;
        case 0x20ece4u: goto label_20ece4;
        case 0x20ecf8u: goto label_20ecf8;
        case 0x20ed1cu: goto label_20ed1c;
        case 0x20ed24u: goto label_20ed24;
        case 0x20ed2cu: goto label_20ed2c;
        case 0x20ed44u: goto label_20ed44;
        case 0x20ed54u: goto label_20ed54;
        case 0x20ed90u: goto label_20ed90;
        case 0x20edb8u: goto label_20edb8;
        case 0x20edccu: goto label_20edcc;
        case 0x20edd4u: goto label_20edd4;
        case 0x20eddcu: goto label_20eddc;
        case 0x20edf8u: goto label_20edf8;
        case 0x20ee20u: goto label_20ee20;
        case 0x20ee48u: goto label_20ee48;
        case 0x20ee64u: goto label_20ee64;
        case 0x20ee90u: goto label_20ee90;
        case 0x20ef5cu: goto label_20ef5c;
        case 0x20ef6cu: goto label_20ef6c;
        case 0x20ef78u: goto label_20ef78;
        case 0x20ef84u: goto label_20ef84;
        case 0x20efa0u: goto label_20efa0;
        case 0x20efe8u: goto label_20efe8;
        case 0x20f00cu: goto label_20f00c;
        case 0x20f064u: goto label_20f064;
        case 0x20f068u: goto label_20f068;
        case 0x20f080u: goto label_20f080;
        case 0x20f0a0u: goto label_20f0a0;
        case 0x20f0b0u: goto label_20f0b0;
        case 0x20f0bcu: goto label_20f0bc;
        case 0x20f0e4u: goto label_20f0e4;
        case 0x20f108u: goto label_20f108;
        case 0x20f110u: goto label_20f110;
        case 0x20f128u: goto label_20f128;
        case 0x20f140u: goto label_20f140;
        case 0x20f150u: goto label_20f150;
        case 0x20f154u: goto label_20f154;
        case 0x20f190u: goto label_20f190;
        case 0x20f1b8u: goto label_20f1b8;
        case 0x20f1ccu: goto label_20f1cc;
        case 0x20f1d4u: goto label_20f1d4;
        case 0x20f1dcu: goto label_20f1dc;
        case 0x20f1e4u: goto label_20f1e4;
        case 0x20f20cu: goto label_20f20c;
        case 0x20f240u: goto label_20f240;
        case 0x20f288u: goto label_20f288;
        case 0x20f2acu: goto label_20f2ac;
        case 0x20f2bcu: goto label_20f2bc;
        case 0x20f2e0u: goto label_20f2e0;
        case 0x20f2f8u: goto label_20f2f8;
        case 0x20f300u: goto label_20f300;
        case 0x20f308u: goto label_20f308;
        case 0x20f310u: goto label_20f310;
        case 0x20f320u: goto label_20f320;
        case 0x20f37cu: goto label_20f37c;
        case 0x20f3d4u: goto label_20f3d4;
        case 0x20f3ecu: goto label_20f3ec;
        case 0x20f40cu: goto label_20f40c;
        case 0x20f420u: goto label_20f420;
        case 0x20f440u: goto label_20f440;
        case 0x20f47cu: goto label_20f47c;
        case 0x20f4a0u: goto label_20f4a0;
        case 0x20f500u: goto label_20f500;
        case 0x20f524u: goto label_20f524;
        case 0x20f53cu: goto label_20f53c;
        case 0x20f550u: goto label_20f550;
        case 0x20f590u: goto label_20f590;
        case 0x20f5a4u: goto label_20f5a4;
        case 0x20f5acu: goto label_20f5ac;
        case 0x20f5b4u: goto label_20f5b4;
        case 0x20f5bcu: goto label_20f5bc;
        default: break;
    }

    ctx->pc = 0x20ea90u;

    // 0x20ea90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20ea94: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20ea94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20ea98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20ea9c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20eaa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20eaa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20eaa8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20eaa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eaac: 0x8c900084  lw          $s0, 0x84($a0)
    ctx->pc = 0x20eaacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x20eab0: 0x84637c5e  lh          $v1, 0x7C5E($v1)
    ctx->pc = 0x20eab0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x20eab4: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20eab4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20eab8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20eab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20eabc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20EABCu;
    {
        const bool branch_taken_0x20eabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EABCu;
        // 0x20eac0: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eabc) {
            ctx->pc = 0x20EAF0u;
            goto label_20eaf0;
        }
    }
    ctx->pc = 0x20EAC4u;
    // 0x20eac4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20eac8: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x20eac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20eacc: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20eaccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20ead0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20EAD0u;
    {
        const bool branch_taken_0x20ead0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ead0) {
            ctx->pc = 0x20EAF0u;
            goto label_20eaf0;
        }
    }
    ctx->pc = 0x20EAD8u;
    // 0x20ead8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20eadc: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20eadcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20eae0: 0x441002e  bgez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20EAE0u;
    {
        const bool branch_taken_0x20eae0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20eae0) {
            ctx->pc = 0x20EB9Cu;
            goto label_20eb9c;
        }
    }
    ctx->pc = 0x20EAE8u;
label_20eae8:
    // 0x20eae8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20EAE8u;
    {
        const bool branch_taken_0x20eae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EAE8u;
        // 0x20eaec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eae8) {
            ctx->pc = 0x20EAF4u;
            goto label_20eaf4;
        }
    }
    ctx->pc = 0x20EAF0u;
label_20eaf0:
    // 0x20eaf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20eaf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20eaf4:
    // 0x20eaf4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20EAF4u;
    {
        const bool branch_taken_0x20eaf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20eaf4) {
            ctx->pc = 0x20EB3Cu;
            goto label_20eb3c;
        }
    }
    ctx->pc = 0x20EAFCu;
    // 0x20eafc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20eb00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20eb04: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x20eb04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20eb08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20eb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb0c: 0xc04564e  jal         func_115938
    ctx->pc = 0x20EB0Cu;
    SET_GPR_U32(ctx, 31, 0x20EB14u);
    ctx->pc = 0x20EB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB0Cu;
    // 0x20eb10: 0xac507c2c  sw          $s0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115938u, 0x20EB0Cu, 0x20EB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB14u;
label_20eb14:
    // 0x20eb14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20eb18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20eb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB1Cu;
    {
        const bool branch_taken_0x20eb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB1Cu;
        // 0x20eb20: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb1c) {
            ctx->pc = 0x20EB2Cu;
            goto label_20eb2c;
        }
    }
    ctx->pc = 0x20EB24u;
    // 0x20eb24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB24u;
    {
        const bool branch_taken_0x20eb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eb24) {
            ctx->pc = 0x20EB34u;
            goto label_20eb34;
        }
    }
    ctx->pc = 0x20EB2Cu;
label_20eb2c:
    // 0x20eb2c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20eb30: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x20eb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_20eb34:
    // 0x20eb34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x20EB34u;
    {
        const bool branch_taken_0x20eb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB34u;
        // 0x20eb38: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb34) {
            ctx->pc = 0x20EB94u;
            goto label_20eb94;
        }
    }
    ctx->pc = 0x20EB3Cu;
label_20eb3c:
    // 0x20eb3c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x20eb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x20eb40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20eb44: 0x8c84b910  lw          $a0, -0x46F0($a0)
    ctx->pc = 0x20eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B910u));
    // 0x20eb48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20eb4c: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x20eb4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20eb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20eb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb54: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20eb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20eb58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20eb58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb5c: 0xac407c30  sw          $zero, 0x7C30($v0)
    ctx->pc = 0x20eb5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20eb60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20eb64: 0xac407c34  sw          $zero, 0x7C34($v0)
    ctx->pc = 0x20eb64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20eb68: 0xc04567e  jal         func_1159F8
    ctx->pc = 0x20EB68u;
    SET_GPR_U32(ctx, 31, 0x20EB70u);
    ctx->pc = 0x20EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB68u;
    // 0x20eb6c: 0xac647c2c  sw          $a0, 0x7C2C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1159F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1159F8u, 0x20EB68u, 0x20EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB70u;
label_20eb70:
    // 0x20eb70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20eb74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB78u;
    {
        const bool branch_taken_0x20eb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB78u;
        // 0x20eb7c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb78) {
            ctx->pc = 0x20EB88u;
            goto label_20eb88;
        }
    }
    ctx->pc = 0x20EB80u;
    // 0x20eb80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB80u;
    {
        const bool branch_taken_0x20eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eb80) {
            ctx->pc = 0x20EB90u;
            goto label_20eb90;
        }
    }
    ctx->pc = 0x20EB88u;
label_20eb88:
    // 0x20eb88: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20eb8c: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x20eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_20eb90:
    // 0x20eb90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x20eb90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20eb94:
    // 0x20eb94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20EB94u;
    {
        const bool branch_taken_0x20eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB94u;
        // 0x20eb98: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb94) {
            ctx->pc = 0x20EBBCu;
            goto label_20ebbc;
        }
    }
    ctx->pc = 0x20EB9Cu;
label_20eb9c:
    // 0x20eb9c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20eba0: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x20eba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x20eba4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20EBA4u;
    SET_GPR_U32(ctx, 31, 0x20EBACu);
    ctx->pc = 0x20EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EBA4u;
    // 0x20eba8: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20EBA4u, 0x20EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EBACu;
label_20ebac:
    // 0x20ebac: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x20EBACu;
    {
        const bool branch_taken_0x20ebac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ebac) {
            ctx->pc = 0x20EAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20eae8;
        }
    }
    ctx->pc = 0x20EBB4u;
    // 0x20ebb4: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x20EBB4u;
    {
        const bool branch_taken_0x20ebb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBB4u;
        // 0x20ebb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ebb4) {
            ctx->pc = 0x20EAF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20eaf4;
        }
    }
    ctx->pc = 0x20EBBCu;
label_20ebbc:
    // 0x20ebbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ebbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ebc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ebc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ebc4: 0x3e00008  jr          $ra
    ctx->pc = 0x20EBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBC4u;
        // 0x20ebc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EBCCu;
    // 0x20ebcc: 0x0  nop
    ctx->pc = 0x20ebccu;
    // NOP
    // 0x20ebd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ebd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ebd4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x20ebd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20ebd8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ebd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ebdc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20ebdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20ebe0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ebe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ebe4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20ebe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20ebe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ebe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ebec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20ebecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ebf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ebf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ebf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ebf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ebfc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20ebfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec00: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20ec00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20ec04: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20EC04u;
    SET_GPR_U32(ctx, 31, 0x20EC0Cu);
    ctx->pc = 0x20EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EC04u;
    // 0x20ec08: 0x2610e4f0  addiu       $s0, $s0, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20EC04u, 0x20EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC0Cu;
label_20ec0c:
    // 0x20ec0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20ec0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec10: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20ec14: 0x12420013  beq         $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20EC14u;
    {
        const bool branch_taken_0x20ec14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ec14) {
            ctx->pc = 0x20EC64u;
            goto label_20ec64;
        }
    }
    ctx->pc = 0x20EC1Cu;
label_20ec1c:
    // 0x20ec1c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ec20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ec24: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20ec24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20ec28: 0x144300a2  bne         $v0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x20EC28u;
    {
        const bool branch_taken_0x20ec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ec28) {
            ctx->pc = 0x20EEB4u;
            goto label_20eeb4;
        }
    }
    ctx->pc = 0x20EC30u;
    // 0x20ec30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ec34: 0x2403ff86  addiu       $v1, $zero, -0x7A
    ctx->pc = 0x20ec34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
    // 0x20ec38: 0x8c447564  lw          $a0, 0x7564($v0)
    ctx->pc = 0x20ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517564u));
    // 0x20ec3c: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x20EC3Cu;
    {
        const bool branch_taken_0x20ec3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20ec3c) {
            ctx->pc = 0x20EE48u;
            goto label_20ee48;
        }
    }
    ctx->pc = 0x20EC44u;
    // 0x20ec44: 0x2402ff88  addiu       $v0, $zero, -0x78
    ctx->pc = 0x20ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x20ec48: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x20EC48u;
    {
        const bool branch_taken_0x20ec48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ec48) {
            ctx->pc = 0x20EE48u;
            goto label_20ee48;
        }
    }
    ctx->pc = 0x20EC50u;
    // 0x20ec50: 0x2402ff8a  addiu       $v0, $zero, -0x76
    ctx->pc = 0x20ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x20ec54: 0x14820097  bne         $a0, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x20EC54u;
    {
        const bool branch_taken_0x20ec54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ec54) {
            ctx->pc = 0x20EEB4u;
            goto label_20eeb4;
        }
    }
    ctx->pc = 0x20EC5Cu;
    // 0x20ec5c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x20EC5Cu;
    {
        const bool branch_taken_0x20ec5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC5Cu;
        // 0x20ec60: 0x8e6600a8  lw          $a2, 0xA8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec5c) {
            ctx->pc = 0x20EE4Cu;
            goto label_20ee4c;
        }
    }
    ctx->pc = 0x20EC64u;
label_20ec64:
    // 0x20ec64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ec68: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20ec68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20ec6c: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20ec6cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20ec70: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20ec70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec74: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20ec74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20ec78: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20ec78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20ec7c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20ec7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20ec80: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EC80u;
    {
        const bool branch_taken_0x20ec80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC80u;
        // 0x20ec84: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec80) {
            ctx->pc = 0x20EC90u;
            goto label_20ec90;
        }
    }
    ctx->pc = 0x20EC88u;
    // 0x20ec88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ec8c: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20ec8cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20ec90:
    // 0x20ec90: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ec94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec98: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20ec9c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x20EC9Cu;
    {
        const bool branch_taken_0x20ec9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC9Cu;
        // 0x20eca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec9c) {
            ctx->pc = 0x20ED2Cu;
            goto label_20ed2c;
        }
    }
    ctx->pc = 0x20ECA4u;
    // 0x20eca4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x20ECA4u;
    {
        const bool branch_taken_0x20eca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECA4u;
        // 0x20eca8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eca4) {
            ctx->pc = 0x20ED2Cu;
            goto label_20ed2c;
        }
    }
    ctx->pc = 0x20ECACu;
label_20ecac:
    // 0x20ecac: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20ecacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ecb0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20ECB0u;
    {
        const bool branch_taken_0x20ecb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ecb0) {
            ctx->pc = 0x20ECF8u;
            goto label_20ecf8;
        }
    }
    ctx->pc = 0x20ECB8u;
    // 0x20ecb8: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20ecb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20ecbc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20ECBCu;
    {
        const bool branch_taken_0x20ecbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECBCu;
        // 0x20ecc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecbc) {
            ctx->pc = 0x20ECF8u;
            goto label_20ecf8;
        }
    }
    ctx->pc = 0x20ECC4u;
label_20ecc4:
    // 0x20ecc4: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20ecc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20ecc8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20ECC8u;
    {
        const bool branch_taken_0x20ecc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ecc8) {
            ctx->pc = 0x20ECE4u;
            goto label_20ece4;
        }
    }
    ctx->pc = 0x20ECD0u;
    // 0x20ecd0: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20ecd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20ecd4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20ECD4u;
    {
        const bool branch_taken_0x20ecd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20ecd4) {
            ctx->pc = 0x20ECE4u;
            goto label_20ece4;
        }
    }
    ctx->pc = 0x20ECDCu;
    // 0x20ecdc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20ECDCu;
    {
        const bool branch_taken_0x20ecdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECDCu;
        // 0x20ece0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecdc) {
            ctx->pc = 0x20ECF8u;
            goto label_20ecf8;
        }
    }
    ctx->pc = 0x20ECE4u;
label_20ece4:
    // 0x20ece4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ece4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ece8: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20ece8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20ecec: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20ECECu;
    {
        const bool branch_taken_0x20ecec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20ECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECECu;
        // 0x20ecf0: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecec) {
            ctx->pc = 0x20ECC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ecc4;
        }
    }
    ctx->pc = 0x20ECF4u;
    // 0x20ecf4: 0x0  nop
    ctx->pc = 0x20ecf4u;
    // NOP
label_20ecf8:
    // 0x20ecf8: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20ecf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20ecfc: 0x4a00011  bltz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x20ECFCu;
    {
        const bool branch_taken_0x20ecfc = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECFCu;
        // 0x20ed00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecfc) {
            ctx->pc = 0x20ED44u;
            goto label_20ed44;
        }
    }
    ctx->pc = 0x20ED04u;
    // 0x20ed04: 0x8e6200c4  lw          $v0, 0xC4($s3)
    ctx->pc = 0x20ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
    // 0x20ed08: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20ED08u;
    {
        const bool branch_taken_0x20ed08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ed08) {
            ctx->pc = 0x20ED1Cu;
            goto label_20ed1c;
        }
    }
    ctx->pc = 0x20ED10u;
    // 0x20ed10: 0x8e6200bc  lw          $v0, 0xBC($s3)
    ctx->pc = 0x20ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
    // 0x20ed14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20ed18: 0xae6200bc  sw          $v0, 0xBC($s3)
    ctx->pc = 0x20ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 188), GPR_U32(ctx, 2));
label_20ed1c:
    // 0x20ed1c: 0x5620002f  bnel        $s1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x20ED1Cu;
    {
        const bool branch_taken_0x20ed1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ed1c) {
            ctx->pc = 0x20ED20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20ED1Cu;
            // 0x20ed20: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20EDDCu;
            goto label_20eddc;
        }
    }
    ctx->pc = 0x20ED24u;
label_20ed24:
    // 0x20ed24: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x20ED24u;
    {
        const bool branch_taken_0x20ed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed24) {
            ctx->pc = 0x20EC1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ec1c;
        }
    }
    ctx->pc = 0x20ED2Cu;
label_20ed2c:
    // 0x20ed2c: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20ed2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20ed30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ed34: 0x10a2fff0  beq         $a1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x20ED34u;
    {
        const bool branch_taken_0x20ed34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ed34) {
            ctx->pc = 0x20ECF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ecf8;
        }
    }
    ctx->pc = 0x20ED3Cu;
    // 0x20ed3c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x20ED3Cu;
    {
        const bool branch_taken_0x20ed3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED3Cu;
        // 0x20ed40: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed3c) {
            ctx->pc = 0x20ECACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ecac;
        }
    }
    ctx->pc = 0x20ED44u;
label_20ed44:
    // 0x20ed44: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20ED44u;
    {
        const bool branch_taken_0x20ed44 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED44u;
        // 0x20ed48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed44) {
            ctx->pc = 0x20EDB8u;
            goto label_20edb8;
        }
    }
    ctx->pc = 0x20ED4Cu;
    // 0x20ed4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20ED4Cu;
    {
        const bool branch_taken_0x20ed4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED4Cu;
        // 0x20ed50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed4c) {
            ctx->pc = 0x20EDB8u;
            goto label_20edb8;
        }
    }
    ctx->pc = 0x20ED54u;
label_20ed54:
    // 0x20ed54: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20ed58: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20ed5c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20ed5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20ed60: 0x2463bcd0  addiu       $v1, $v1, -0x4330
    ctx->pc = 0x20ed60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950096));
    // 0x20ed64: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20ed68: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20ed6c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20ed6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ed70: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20ED70u;
    {
        const bool branch_taken_0x20ed70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ed70) {
            ctx->pc = 0x20EDCCu;
            goto label_20edcc;
        }
    }
    ctx->pc = 0x20ED78u;
    // 0x20ed78: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20ed7c: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20ED7Cu;
    {
        const bool branch_taken_0x20ed7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ed7c) {
            ctx->pc = 0x20EDCCu;
            goto label_20edcc;
        }
    }
    ctx->pc = 0x20ED84u;
    // 0x20ed84: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20ed88: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20ED88u;
    {
        const bool branch_taken_0x20ed88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ed88) {
            ctx->pc = 0x20EDCCu;
            goto label_20edcc;
        }
    }
    ctx->pc = 0x20ED90u;
label_20ed90:
    // 0x20ed90: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ed90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ed94: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20ed98: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x20ED98u;
    {
        const bool branch_taken_0x20ed98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ed98) {
            ctx->pc = 0x20ED1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed1c;
        }
    }
    ctx->pc = 0x20EDA0u;
    // 0x20eda0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20eda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20eda4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20eda8: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20eda8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20edac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20edacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20edb0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x20EDB0u;
    {
        const bool branch_taken_0x20edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDB0u;
        // 0x20edb4: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edb0) {
            ctx->pc = 0x20ED1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed1c;
        }
    }
    ctx->pc = 0x20EDB8u;
label_20edb8:
    // 0x20edb8: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20edb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20edbc: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20EDBCu;
    {
        const bool branch_taken_0x20edbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20edbc) {
            ctx->pc = 0x20ED54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed54;
        }
    }
    ctx->pc = 0x20EDC4u;
    // 0x20edc4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20EDC4u;
    {
        const bool branch_taken_0x20edc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDC4u;
        // 0x20edc8: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edc4) {
            ctx->pc = 0x20ED54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed54;
        }
    }
    ctx->pc = 0x20EDCCu;
label_20edcc:
    // 0x20edcc: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20EDCCu;
    SET_GPR_U32(ctx, 31, 0x20EDD4u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20EDCCu, 0x20EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EDD4u;
label_20edd4:
    // 0x20edd4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20EDD4u;
    {
        const bool branch_taken_0x20edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20edd4) {
            ctx->pc = 0x20ED90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed90;
        }
    }
    ctx->pc = 0x20EDDCu;
label_20eddc:
    // 0x20eddc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20eddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ede0: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20ede0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20ede4: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20ede4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20ede8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20edec: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x20EDECu;
    {
        const bool branch_taken_0x20edec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDECu;
        // 0x20edf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edec) {
            ctx->pc = 0x20EE18u;
            goto label_20ee18;
        }
    }
    ctx->pc = 0x20EDF4u;
    // 0x20edf4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20edf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20edf8:
    // 0x20edf8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20edf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20edfc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20edfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20ee00: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20ee04: 0x0  nop
    ctx->pc = 0x20ee04u;
    // NOP
    // 0x20ee08: 0x0  nop
    ctx->pc = 0x20ee08u;
    // NOP
    // 0x20ee0c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EE0Cu;
    {
        const bool branch_taken_0x20ee0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20ee0c) {
            ctx->pc = 0x20EDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20edf8;
        }
    }
    ctx->pc = 0x20EE14u;
    // 0x20ee14: 0x0  nop
    ctx->pc = 0x20ee14u;
    // NOP
label_20ee18:
    // 0x20ee18: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EE18u;
    {
        const bool branch_taken_0x20ee18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20ee18) {
            ctx->pc = 0x20EE40u;
            goto label_20ee40;
        }
    }
    ctx->pc = 0x20EE20u;
label_20ee20:
    // 0x20ee20: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20ee20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20ee24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ee24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ee28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ee2c: 0x0  nop
    ctx->pc = 0x20ee2cu;
    // NOP
    // 0x20ee30: 0x0  nop
    ctx->pc = 0x20ee30u;
    // NOP
    // 0x20ee34: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EE34u;
    {
        const bool branch_taken_0x20ee34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20ee34) {
            ctx->pc = 0x20EE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ee20;
        }
    }
    ctx->pc = 0x20EE3Cu;
    // 0x20ee3c: 0x0  nop
    ctx->pc = 0x20ee3cu;
    // NOP
label_20ee40:
    // 0x20ee40: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x20EE40u;
    {
        const bool branch_taken_0x20ee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE40u;
        // 0x20ee44: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee40) {
            ctx->pc = 0x20ED24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed24;
        }
    }
    ctx->pc = 0x20EE48u;
label_20ee48:
    // 0x20ee48: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20ee48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_20ee4c:
    // 0x20ee4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20ee4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee50: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x20ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20ee54: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ee58: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EE58u;
    {
        const bool branch_taken_0x20ee58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE58u;
        // 0x20ee5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee58) {
            ctx->pc = 0x20EE80u;
            goto label_20ee80;
        }
    }
    ctx->pc = 0x20EE60u;
    // 0x20ee60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20ee60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20ee64:
    // 0x20ee64: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20ee64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20ee68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20ee68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20ee6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20ee70: 0x0  nop
    ctx->pc = 0x20ee70u;
    // NOP
    // 0x20ee74: 0x0  nop
    ctx->pc = 0x20ee74u;
    // NOP
    // 0x20ee78: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EE78u;
    {
        const bool branch_taken_0x20ee78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ee78) {
            ctx->pc = 0x20EE64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ee64;
        }
    }
    ctx->pc = 0x20EE80u;
label_20ee80:
    // 0x20ee80: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20ee84: 0x2463ea90  addiu       $v1, $v1, -0x1570
    ctx->pc = 0x20ee84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961808));
    // 0x20ee88: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EE88u;
    {
        const bool branch_taken_0x20ee88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20ee88) {
            ctx->pc = 0x20EEB0u;
            goto label_20eeb0;
        }
    }
    ctx->pc = 0x20EE90u;
label_20ee90:
    // 0x20ee90: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20ee90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20ee94: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ee94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ee98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ee9c: 0x0  nop
    ctx->pc = 0x20ee9cu;
    // NOP
    // 0x20eea0: 0x0  nop
    ctx->pc = 0x20eea0u;
    // NOP
    // 0x20eea4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EEA4u;
    {
        const bool branch_taken_0x20eea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20eea4) {
            ctx->pc = 0x20EE90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ee90;
        }
    }
    ctx->pc = 0x20EEACu;
    // 0x20eeac: 0x0  nop
    ctx->pc = 0x20eeacu;
    // NOP
label_20eeb0:
    // 0x20eeb0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20eeb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20eeb4:
    // 0x20eeb4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20eeb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eeb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20eeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20eebc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20eebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20eec0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20eec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20eec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20eec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20eec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20eec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20eecc: 0x3e00008  jr          $ra
    ctx->pc = 0x20EECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EECCu;
        // 0x20eed0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EED4u;
    // 0x20eed4: 0x0  nop
    ctx->pc = 0x20eed4u;
    // NOP
    // 0x20eed8: 0x0  nop
    ctx->pc = 0x20eed8u;
    // NOP
    // 0x20eedc: 0x0  nop
    ctx->pc = 0x20eedcu;
    // NOP
    // 0x20eee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20eee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20eee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20eee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20eee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20eeec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20eeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20eef0: 0x8f869d18  lw          $a2, -0x62E8($gp)
    ctx->pc = 0x20eef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941976)));
    // 0x20eef4: 0x8c870084  lw          $a3, 0x84($a0)
    ctx->pc = 0x20eef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x20eef8: 0x8c850078  lw          $a1, 0x78($a0)
    ctx->pc = 0x20eef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x20eefc: 0x8c900080  lw          $s0, 0x80($a0)
    ctx->pc = 0x20eefcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x20ef00: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x20EF00u;
    {
        const bool branch_taken_0x20ef00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF00u;
        // 0x20ef04: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef00) {
            ctx->pc = 0x20EF30u;
            goto label_20ef30;
        }
    }
    ctx->pc = 0x20EF08u;
    // 0x20ef08: 0x8f849d14  lw          $a0, -0x62EC($gp)
    ctx->pc = 0x20ef08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x20ef0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ef10: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x20ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20ef14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ef14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ef18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20ef1c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x20ef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x20ef20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x20ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20ef24: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20EF24u;
    {
        const bool branch_taken_0x20ef24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ef24) {
            ctx->pc = 0x20EF30u;
            goto label_20ef30;
        }
    }
    ctx->pc = 0x20EF2Cu;
    // 0x20ef2c: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x20ef2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_20ef30:
    // 0x20ef30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ef34: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20ef38: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x20ef38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20ef3c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x20ef3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ef44: 0xac677c2c  sw          $a3, 0x7C2C($v1)
    ctx->pc = 0x20ef44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20ef48: 0xac457c30  sw          $a1, 0x7C30($v0)
    ctx->pc = 0x20ef48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20ef4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20ef4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ef54: 0xc0456e2  jal         func_115B88
    ctx->pc = 0x20EF54u;
    SET_GPR_U32(ctx, 31, 0x20EF5Cu);
    ctx->pc = 0x20EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF54u;
    // 0x20ef58: 0xac507c34  sw          $s0, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115B88u, 0x20EF54u, 0x20EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF5Cu;
label_20ef5c:
    // 0x20ef5c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20ef60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ef60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EF64u;
    {
        const bool branch_taken_0x20ef64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF64u;
        // 0x20ef68: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef64) {
            ctx->pc = 0x20EF78u;
            goto label_20ef78;
        }
    }
    ctx->pc = 0x20EF6Cu;
label_20ef6c:
    // 0x20ef6c: 0xae3000c4  sw          $s0, 0xC4($s1)
    ctx->pc = 0x20ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 16));
    // 0x20ef70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20EF70u;
    {
        const bool branch_taken_0x20ef70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF70u;
        // 0x20ef74: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef70) {
            ctx->pc = 0x20EF84u;
            goto label_20ef84;
        }
    }
    ctx->pc = 0x20EF78u;
label_20ef78:
    // 0x20ef78: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20ef7c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x20EF7Cu;
    {
        const bool branch_taken_0x20ef7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF7Cu;
        // 0x20ef80: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef7c) {
            ctx->pc = 0x20EF6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ef6c;
        }
    }
    ctx->pc = 0x20EF84u;
label_20ef84:
    // 0x20ef84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20ef84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ef88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ef88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ef8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ef8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x20EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF90u;
        // 0x20ef94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EF98u;
    // 0x20ef98: 0x0  nop
    ctx->pc = 0x20ef98u;
    // NOP
    // 0x20ef9c: 0x0  nop
    ctx->pc = 0x20ef9cu;
    // NOP
label_20efa0:
    // 0x20efa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20efa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20efa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20efa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20efa8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20efac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20efb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20efb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20efb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20efbc: 0x8f849d18  lw          $a0, -0x62E8($gp)
    ctx->pc = 0x20efbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941976)));
    // 0x20efc0: 0x10800057  beqz        $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x20EFC0u;
    {
        const bool branch_taken_0x20efc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFC0u;
        // 0x20efc4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20efc0) {
            ctx->pc = 0x20F120u;
            goto label_20f120;
        }
    }
    ctx->pc = 0x20EFC8u;
    // 0x20efc8: 0x8f839d14  lw          $v1, -0x62EC($gp)
    ctx->pc = 0x20efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x20efcc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20efccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20efd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20efd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20efd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20efd8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x20efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20efdc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x20efdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20efe0: 0x1080004b  beqz        $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x20EFE0u;
    {
        const bool branch_taken_0x20efe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20efe0) {
            ctx->pc = 0x20F110u;
            goto label_20f110;
        }
    }
    ctx->pc = 0x20EFE8u;
label_20efe8:
    // 0x20efe8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20efec: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x20EFECu;
    {
        const bool branch_taken_0x20efec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x20efec) {
            ctx->pc = 0x20F120u;
            goto label_20f120;
        }
    }
    ctx->pc = 0x20EFF4u;
    // 0x20eff4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20eff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20eff8: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20effc: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20effcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20f000: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20f000u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20f004: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20F004u;
    SET_GPR_U32(ctx, 31, 0x20F00Cu);
    ctx->pc = 0x20F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F004u;
    // 0x20f008: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20F004u, 0x20F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F00Cu;
label_20f00c:
    // 0x20f00c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20f00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f010: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20f010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20f014: 0x1622003c  bne         $s1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x20F014u;
    {
        const bool branch_taken_0x20f014 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f014) {
            ctx->pc = 0x20F108u;
            goto label_20f108;
        }
    }
    ctx->pc = 0x20F01Cu;
    // 0x20f01c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f020: 0x8644000c  lh          $a0, 0xC($s2)
    ctx->pc = 0x20f020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x20f024: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20f024u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20f028: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f028u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f02c: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x20f02cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x20f030: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20f030u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20f034: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20f034u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20f038: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F038u;
    {
        const bool branch_taken_0x20f038 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F038u;
        // 0x20f03c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f038) {
            ctx->pc = 0x20F048u;
            goto label_20f048;
        }
    }
    ctx->pc = 0x20F040u;
    // 0x20f040: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f044: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20f044u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20f048:
    // 0x20f048: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f04c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f050: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20f050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20f054: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x20F054u;
    {
        const bool branch_taken_0x20f054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F054u;
        // 0x20f058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f054) {
            ctx->pc = 0x20F128u;
            goto label_20f128;
        }
    }
    ctx->pc = 0x20F05Cu;
    // 0x20f05c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x20F05Cu;
    {
        const bool branch_taken_0x20f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F05Cu;
        // 0x20f060: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f05c) {
            ctx->pc = 0x20F128u;
            goto label_20f128;
        }
    }
    ctx->pc = 0x20F064u;
label_20f064:
    // 0x20f064: 0x27a30056  addiu       $v1, $sp, 0x56
    ctx->pc = 0x20f064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
label_20f068:
    // 0x20f068: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20f068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f06c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20F06Cu;
    {
        const bool branch_taken_0x20f06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f06c) {
            ctx->pc = 0x20F0B0u;
            goto label_20f0b0;
        }
    }
    ctx->pc = 0x20F074u;
    // 0x20f074: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20f074u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f078: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x20F078u;
    {
        const bool branch_taken_0x20f078 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F078u;
        // 0x20f07c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f078) {
            ctx->pc = 0x20F0B0u;
            goto label_20f0b0;
        }
    }
    ctx->pc = 0x20F080u;
label_20f080:
    // 0x20f080: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20f080u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20f084: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F084u;
    {
        const bool branch_taken_0x20f084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f084) {
            ctx->pc = 0x20F0A0u;
            goto label_20f0a0;
        }
    }
    ctx->pc = 0x20F08Cu;
    // 0x20f08c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20f08cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20f090: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F090u;
    {
        const bool branch_taken_0x20f090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20f090) {
            ctx->pc = 0x20F0A0u;
            goto label_20f0a0;
        }
    }
    ctx->pc = 0x20F098u;
    // 0x20f098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F098u;
    {
        const bool branch_taken_0x20f098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F098u;
        // 0x20f09c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f098) {
            ctx->pc = 0x20F0B0u;
            goto label_20f0b0;
        }
    }
    ctx->pc = 0x20F0A0u;
label_20f0a0:
    // 0x20f0a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f0a4: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20f0a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f0a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20F0A8u;
    {
        const bool branch_taken_0x20f0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F0A8u;
        // 0x20f0ac: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f0a8) {
            ctx->pc = 0x20F080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f080;
        }
    }
    ctx->pc = 0x20F0B0u;
label_20f0b0:
    // 0x20f0b0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20f0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20f0b4: 0x4a00022  bltz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x20F0B4u;
    {
        const bool branch_taken_0x20f0b4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F0B4u;
        // 0x20f0b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f0b4) {
            ctx->pc = 0x20F140u;
            goto label_20f140;
        }
    }
    ctx->pc = 0x20F0BCu;
label_20f0bc:
    // 0x20f0bc: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20F0BCu;
    {
        const bool branch_taken_0x20f0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f0bc) {
            ctx->pc = 0x20F108u;
            goto label_20f108;
        }
    }
    ctx->pc = 0x20F0C4u;
    // 0x20f0c4: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x20f0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
    // 0x20f0c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f0c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0cc: 0x8e4600a8  lw          $a2, 0xA8($s2)
    ctx->pc = 0x20f0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x20f0d0: 0x8e4400ac  lw          $a0, 0xAC($s2)
    ctx->pc = 0x20f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
    // 0x20f0d4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f0d8: 0x10640040  beq         $v1, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x20F0D8u;
    {
        const bool branch_taken_0x20f0d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F0D8u;
        // 0x20f0dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f0d8) {
            ctx->pc = 0x20F1DCu;
            goto label_20f1dc;
        }
    }
    ctx->pc = 0x20F0E0u;
    // 0x20f0e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20f0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20f0e4:
    // 0x20f0e4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20f0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20f0e8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20f0e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20f0ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f0f0: 0x0  nop
    ctx->pc = 0x20f0f0u;
    // NOP
    // 0x20f0f4: 0x0  nop
    ctx->pc = 0x20f0f4u;
    // NOP
    // 0x20f0f8: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F0F8u;
    {
        const bool branch_taken_0x20f0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20f0f8) {
            ctx->pc = 0x20F0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f0e4;
        }
    }
    ctx->pc = 0x20F100u;
    // 0x20f100: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x20F100u;
    {
        const bool branch_taken_0x20f100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f100) {
            ctx->pc = 0x20F1DCu;
            goto label_20f1dc;
        }
    }
    ctx->pc = 0x20F108u;
label_20f108:
    // 0x20f108: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x20F108u;
    {
        const bool branch_taken_0x20f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F108u;
        // 0x20f10c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f108) {
            ctx->pc = 0x20F20Cu;
            goto label_20f20c;
        }
    }
    ctx->pc = 0x20F110u;
label_20f110:
    // 0x20f110: 0x8e4300d4  lw          $v1, 0xD4($s2)
    ctx->pc = 0x20f110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 212)));
    // 0x20f114: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20f114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f118: 0x1062ffb3  beq         $v1, $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x20F118u;
    {
        const bool branch_taken_0x20f118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f118) {
            ctx->pc = 0x20EFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20efe8;
        }
    }
    ctx->pc = 0x20F120u;
label_20f120:
    // 0x20f120: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x20F120u;
    {
        const bool branch_taken_0x20f120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F120u;
        // 0x20f124: 0x2411ff82  addiu       $s1, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f120) {
            ctx->pc = 0x20F108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f108;
        }
    }
    ctx->pc = 0x20F128u;
label_20f128:
    // 0x20f128: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20f128u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20f12c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20f130: 0x10a2ffdf  beq         $a1, $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x20F130u;
    {
        const bool branch_taken_0x20f130 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f130) {
            ctx->pc = 0x20F0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f0b0;
        }
    }
    ctx->pc = 0x20F138u;
    // 0x20f138: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20F138u;
    {
        const bool branch_taken_0x20f138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F138u;
        // 0x20f13c: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f138) {
            ctx->pc = 0x20F068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f068;
        }
    }
    ctx->pc = 0x20F140u;
label_20f140:
    // 0x20f140: 0x18a0001d  blez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x20F140u;
    {
        const bool branch_taken_0x20f140 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F140u;
        // 0x20f144: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f140) {
            ctx->pc = 0x20F1B8u;
            goto label_20f1b8;
        }
    }
    ctx->pc = 0x20F148u;
    // 0x20f148: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x20F148u;
    {
        const bool branch_taken_0x20f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F148u;
        // 0x20f14c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f148) {
            ctx->pc = 0x20F1B8u;
            goto label_20f1b8;
        }
    }
    ctx->pc = 0x20F150u;
label_20f150:
    // 0x20f150: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x20f150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_20f154:
    // 0x20f154: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20f154u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20f158: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20f158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20f15c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20f15cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f160: 0x2463bca0  addiu       $v1, $v1, -0x4360
    ctx->pc = 0x20f160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950048));
    // 0x20f164: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20f164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20f168: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20f168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20f16c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x20f16cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f170: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F170u;
    {
        const bool branch_taken_0x20f170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f170) {
            ctx->pc = 0x20F1CCu;
            goto label_20f1cc;
        }
    }
    ctx->pc = 0x20F178u;
    // 0x20f178: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20f178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20f17c: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20F17Cu;
    {
        const bool branch_taken_0x20f17c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f17c) {
            ctx->pc = 0x20F1CCu;
            goto label_20f1cc;
        }
    }
    ctx->pc = 0x20F184u;
    // 0x20f184: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20f184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20f188: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20F188u;
    {
        const bool branch_taken_0x20f188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f188) {
            ctx->pc = 0x20F1CCu;
            goto label_20f1cc;
        }
    }
    ctx->pc = 0x20F190u;
label_20f190:
    // 0x20f190: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f194: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20f194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20f198: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x20F198u;
    {
        const bool branch_taken_0x20f198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f198) {
            ctx->pc = 0x20F0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f0bc;
        }
    }
    ctx->pc = 0x20F1A0u;
    // 0x20f1a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f1a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f1a8: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20f1a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20f1ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f1b0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x20F1B0u;
    {
        const bool branch_taken_0x20f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F1B0u;
        // 0x20f1b4: 0xac507564  sw          $s0, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f1b0) {
            ctx->pc = 0x20F0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f0bc;
        }
    }
    ctx->pc = 0x20F1B8u;
label_20f1b8:
    // 0x20f1b8: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20f1b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20f1bc: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20F1BCu;
    {
        const bool branch_taken_0x20f1bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f1bc) {
            ctx->pc = 0x20F154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f154;
        }
    }
    ctx->pc = 0x20F1C4u;
    // 0x20f1c4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20F1C4u;
    {
        const bool branch_taken_0x20f1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F1C4u;
        // 0x20f1c8: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f1c4) {
            ctx->pc = 0x20F154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f154;
        }
    }
    ctx->pc = 0x20F1CCu;
label_20f1cc:
    // 0x20f1cc: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20F1CCu;
    SET_GPR_U32(ctx, 31, 0x20F1D4u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20F1CCu, 0x20F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F1D4u;
label_20f1d4:
    // 0x20f1d4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20F1D4u;
    {
        const bool branch_taken_0x20f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f1d4) {
            ctx->pc = 0x20F190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f190;
        }
    }
    ctx->pc = 0x20F1DCu;
label_20f1dc:
    // 0x20f1dc: 0x10730008  beq         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F1DCu;
    {
        const bool branch_taken_0x20f1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x20f1dc) {
            ctx->pc = 0x20F200u;
            goto label_20f200;
        }
    }
    ctx->pc = 0x20F1E4u;
label_20f1e4:
    // 0x20f1e4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20f1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20f1e8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f1ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f1f0: 0x0  nop
    ctx->pc = 0x20f1f0u;
    // NOP
    // 0x20f1f4: 0x0  nop
    ctx->pc = 0x20f1f4u;
    // NOP
    // 0x20f1f8: 0x1453fffa  bne         $v0, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F1F8u;
    {
        const bool branch_taken_0x20f1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x20f1f8) {
            ctx->pc = 0x20F1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f1e4;
        }
    }
    ctx->pc = 0x20F200u;
label_20f200:
    // 0x20f200: 0xe88823  subu        $s1, $a3, $t0
    ctx->pc = 0x20f200u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x20f204: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x20F204u;
    {
        const bool branch_taken_0x20f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f204) {
            ctx->pc = 0x20F108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f108;
        }
    }
    ctx->pc = 0x20F20Cu;
label_20f20c:
    // 0x20f20c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20f20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f210: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20f210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20f214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f21c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f220: 0x3e00008  jr          $ra
    ctx->pc = 0x20F220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F220u;
        // 0x20f224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F228u;
    // 0x20f228: 0x0  nop
    ctx->pc = 0x20f228u;
    // NOP
    // 0x20f22c: 0x0  nop
    ctx->pc = 0x20f22cu;
    // NOP
    // 0x20f230: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x20f230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f234: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20f234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20f238: 0x8083be8  j           func_20EFA0
    ctx->pc = 0x20F238u;
    ctx->pc = 0x20F23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F238u;
    // 0x20f23c: 0x2484e4f0  addiu       $a0, $a0, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFA0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_20efa0;
    ctx->pc = 0x20F240u;
label_20f240:
    // 0x20f240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20f244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20f248: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f24c: 0x8f829d18  lw          $v0, -0x62E8($gp)
    ctx->pc = 0x20f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941976)));
    // 0x20f250: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F250u;
    {
        const bool branch_taken_0x20f250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F250u;
        // 0x20f254: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f250) {
            ctx->pc = 0x20F2ACu;
            goto label_20f2ac;
        }
    }
    ctx->pc = 0x20F258u;
    // 0x20f258: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20f258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f25c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20F25Cu;
    {
        const bool branch_taken_0x20f25c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f25c) {
            ctx->pc = 0x20F288u;
            goto label_20f288;
        }
    }
    ctx->pc = 0x20F264u;
    // 0x20f264: 0x8f859d14  lw          $a1, -0x62EC($gp)
    ctx->pc = 0x20f264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x20f268: 0x8f829d18  lw          $v0, -0x62E8($gp)
    ctx->pc = 0x20f268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941976)));
    // 0x20f26c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x20f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x20f270: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20f270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20f274: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20f274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20f278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20f27c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x20f27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20f280: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x20f280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20f284: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x20f284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_20f288:
    // 0x20f288: 0x1ca0000c  bgtz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x20F288u;
    {
        const bool branch_taken_0x20f288 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x20f288) {
            ctx->pc = 0x20F2BCu;
            goto label_20f2bc;
        }
    }
    ctx->pc = 0x20F290u;
    // 0x20f290: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f294: 0x14c2001c  bne         $a2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20F294u;
    {
        const bool branch_taken_0x20f294 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f294) {
            ctx->pc = 0x20F308u;
            goto label_20f308;
        }
    }
    ctx->pc = 0x20F29Cu;
    // 0x20f29c: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x20F29Cu;
    {
        const bool branch_taken_0x20f29c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f29c) {
            ctx->pc = 0x20F308u;
            goto label_20f308;
        }
    }
    ctx->pc = 0x20F2A4u;
    // 0x20f2a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F2A4u;
    {
        const bool branch_taken_0x20f2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f2a4) {
            ctx->pc = 0x20F2BCu;
            goto label_20f2bc;
        }
    }
    ctx->pc = 0x20F2ACu;
label_20f2ac:
    // 0x20f2ac: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x20f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x20f2b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20f2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2b4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x20F2B4u;
    {
        const bool branch_taken_0x20f2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2B4u;
        // 0x20f2b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2b4) {
            ctx->pc = 0x20F288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f288;
        }
    }
    ctx->pc = 0x20F2BCu;
label_20f2bc:
    // 0x20f2bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f2c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f2c4: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x20f2c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20f2c8: 0xac447c2c  sw          $a0, 0x7C2C($v0)
    ctx->pc = 0x20f2c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20f2cc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f2d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f2d4: 0xac657c30  sw          $a1, 0x7C30($v1)
    ctx->pc = 0x20f2d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20f2d8: 0xc04567e  jal         func_1159F8
    ctx->pc = 0x20F2D8u;
    SET_GPR_U32(ctx, 31, 0x20F2E0u);
    ctx->pc = 0x20F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F2D8u;
    // 0x20f2dc: 0xac467c34  sw          $a2, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1159F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1159F8u, 0x20F2D8u, 0x20F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2E0u;
label_20f2e0:
    // 0x20f2e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f2e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F2E8u;
    {
        const bool branch_taken_0x20f2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2E8u;
        // 0x20f2ec: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2e8) {
            ctx->pc = 0x20F2F8u;
            goto label_20f2f8;
        }
    }
    ctx->pc = 0x20F2F0u;
    // 0x20f2f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F2F0u;
    {
        const bool branch_taken_0x20f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f2f0) {
            ctx->pc = 0x20F300u;
            goto label_20f300;
        }
    }
    ctx->pc = 0x20F2F8u;
label_20f2f8:
    // 0x20f2f8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20f2fc: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x20f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_20f300:
    // 0x20f300: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F300u;
    {
        const bool branch_taken_0x20f300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F300u;
        // 0x20f304: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f300) {
            ctx->pc = 0x20F310u;
            goto label_20f310;
        }
    }
    ctx->pc = 0x20F308u;
label_20f308:
    // 0x20f308: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x20F308u;
    {
        const bool branch_taken_0x20f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F308u;
        // 0x20f30c: 0x2404ff82  addiu       $a0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f308) {
            ctx->pc = 0x20F300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f300;
        }
    }
    ctx->pc = 0x20F310u;
label_20f310:
    // 0x20f310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20f310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f314: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f318: 0x3e00008  jr          $ra
    ctx->pc = 0x20F318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F318u;
        // 0x20f31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F320u;
label_20f320:
    // 0x20f320: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x20f320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f324: 0x8c840084  lw          $a0, 0x84($a0)
    ctx->pc = 0x20f324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x20f328: 0x8ce5007c  lw          $a1, 0x7C($a3)
    ctx->pc = 0x20f328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 124)));
    // 0x20f32c: 0x8083c90  j           func_20F240
    ctx->pc = 0x20F32Cu;
    ctx->pc = 0x20F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F32Cu;
    // 0x20f330: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F240u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_20f240;
    ctx->pc = 0x20F334u;
    // 0x20f334: 0x0  nop
    ctx->pc = 0x20f334u;
    // NOP
    // 0x20f338: 0x0  nop
    ctx->pc = 0x20f338u;
    // NOP
    // 0x20f33c: 0x0  nop
    ctx->pc = 0x20f33cu;
    // NOP
    // 0x20f340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20f344: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x20f344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f348: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20f34c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20f34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20f350: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20f350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20f354: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20f354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20f358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20f358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20f35c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20f35cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20f360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20f364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20f364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f368: 0x3c110021  lui         $s1, 0x21
    ctx->pc = 0x20f368u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)33 << 16));
    // 0x20f36c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20f36cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f374: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20F374u;
    SET_GPR_U32(ctx, 31, 0x20F37Cu);
    ctx->pc = 0x20F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F374u;
    // 0x20f378: 0x2631e4f0  addiu       $s1, $s1, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20F374u, 0x20F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F37Cu;
label_20f37c:
    // 0x20f37c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20f37cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f380: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20f380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20f384: 0x16420095  bne         $s2, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x20F384u;
    {
        const bool branch_taken_0x20f384 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f384) {
            ctx->pc = 0x20F5DCu;
            goto label_20f5dc;
        }
    }
    ctx->pc = 0x20F38Cu;
    // 0x20f38c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f390: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20f390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20f394: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20f394u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20f398: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f39c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20f39cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20f3a0: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20f3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20f3a4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20f3a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20f3a8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F3A8u;
    {
        const bool branch_taken_0x20f3a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3A8u;
        // 0x20f3ac: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3a8) {
            ctx->pc = 0x20F3B8u;
            goto label_20f3b8;
        }
    }
    ctx->pc = 0x20F3B0u;
    // 0x20f3b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f3b4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20f3b4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20f3b8:
    // 0x20f3b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3c0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20f3c4: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x20F3C4u;
    {
        const bool branch_taken_0x20f3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3C4u;
        // 0x20f3c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3c4) {
            ctx->pc = 0x20F524u;
            goto label_20f524;
        }
    }
    ctx->pc = 0x20F3CCu;
    // 0x20f3cc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x20F3CCu;
    {
        const bool branch_taken_0x20f3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3CCu;
        // 0x20f3d0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3cc) {
            ctx->pc = 0x20F524u;
            goto label_20f524;
        }
    }
    ctx->pc = 0x20F3D4u;
label_20f3d4:
    // 0x20f3d4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20f3d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f3d8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20F3D8u;
    {
        const bool branch_taken_0x20f3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f3d8) {
            ctx->pc = 0x20F420u;
            goto label_20f420;
        }
    }
    ctx->pc = 0x20F3E0u;
    // 0x20f3e0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20f3e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f3e4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20F3E4u;
    {
        const bool branch_taken_0x20f3e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3E4u;
        // 0x20f3e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3e4) {
            ctx->pc = 0x20F420u;
            goto label_20f420;
        }
    }
    ctx->pc = 0x20F3ECu;
label_20f3ec:
    // 0x20f3ec: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20f3ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20f3f0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F3F0u;
    {
        const bool branch_taken_0x20f3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f3f0) {
            ctx->pc = 0x20F40Cu;
            goto label_20f40c;
        }
    }
    ctx->pc = 0x20F3F8u;
    // 0x20f3f8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20f3f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20f3fc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F3FCu;
    {
        const bool branch_taken_0x20f3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20f3fc) {
            ctx->pc = 0x20F40Cu;
            goto label_20f40c;
        }
    }
    ctx->pc = 0x20F404u;
    // 0x20f404: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20F404u;
    {
        const bool branch_taken_0x20f404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F404u;
        // 0x20f408: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f404) {
            ctx->pc = 0x20F420u;
            goto label_20f420;
        }
    }
    ctx->pc = 0x20F40Cu;
label_20f40c:
    // 0x20f40c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f410: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20f410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20f414: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20F414u;
    {
        const bool branch_taken_0x20f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F414u;
        // 0x20f418: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f414) {
            ctx->pc = 0x20F3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f3ec;
        }
    }
    ctx->pc = 0x20F41Cu;
    // 0x20f41c: 0x0  nop
    ctx->pc = 0x20f41cu;
    // NOP
label_20f420:
    // 0x20f420: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x20f420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20f424: 0x4410045  bgez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x20F424u;
    {
        const bool branch_taken_0x20f424 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F424u;
        // 0x20f428: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f424) {
            ctx->pc = 0x20F53Cu;
            goto label_20f53c;
        }
    }
    ctx->pc = 0x20F42Cu;
    // 0x20f42c: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20f430: 0x18a00057  blez        $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x20F430u;
    {
        const bool branch_taken_0x20f430 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F430u;
        // 0x20f434: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f430) {
            ctx->pc = 0x20F590u;
            goto label_20f590;
        }
    }
    ctx->pc = 0x20F438u;
    // 0x20f438: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x20F438u;
    {
        const bool branch_taken_0x20f438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F438u;
        // 0x20f43c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f438) {
            ctx->pc = 0x20F590u;
            goto label_20f590;
        }
    }
    ctx->pc = 0x20F440u;
label_20f440:
    // 0x20f440: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20f440u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20f444: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20f444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20f448: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20f448u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20f44c: 0x2463bc70  addiu       $v1, $v1, -0x4390
    ctx->pc = 0x20f44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950000));
    // 0x20f450: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20f450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20f454: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20f458: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x20f458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20f45c: 0x12020051  beq         $s0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x20F45Cu;
    {
        const bool branch_taken_0x20f45c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f45c) {
            ctx->pc = 0x20F5A4u;
            goto label_20f5a4;
        }
    }
    ctx->pc = 0x20F464u;
    // 0x20f464: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20f464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20f468: 0x1202004e  beq         $s0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x20F468u;
    {
        const bool branch_taken_0x20f468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f468) {
            ctx->pc = 0x20F5A4u;
            goto label_20f5a4;
        }
    }
    ctx->pc = 0x20F470u;
    // 0x20f470: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20f470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20f474: 0x1202004b  beq         $s0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x20F474u;
    {
        const bool branch_taken_0x20f474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f474) {
            ctx->pc = 0x20F5A4u;
            goto label_20f5a4;
        }
    }
    ctx->pc = 0x20F47Cu;
label_20f47c:
    // 0x20f47c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f480: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20f480u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20f484: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F484u;
    {
        const bool branch_taken_0x20f484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f484) {
            ctx->pc = 0x20F4A0u;
            goto label_20f4a0;
        }
    }
    ctx->pc = 0x20F48Cu;
    // 0x20f48c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f490: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f494: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20f494u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20f498: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f49c: 0xac507564  sw          $s0, 0x7564($v0)
    ctx->pc = 0x20f49cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
label_20f4a0:
    // 0x20f4a0: 0x2402ff89  addiu       $v0, $zero, -0x77
    ctx->pc = 0x20f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967177));
    // 0x20f4a4: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20F4A4u;
    {
        const bool branch_taken_0x20f4a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f4a4) {
            ctx->pc = 0x20F4D8u;
            goto label_20f4d8;
        }
    }
    ctx->pc = 0x20F4ACu;
    // 0x20f4ac: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x20f4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x20f4b0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x20f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20f4b4: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x20f4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x20f4b8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20F4B8u;
    {
        const bool branch_taken_0x20f4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f4b8) {
            ctx->pc = 0x20F4D8u;
            goto label_20f4d8;
        }
    }
    ctx->pc = 0x20F4C0u;
    // 0x20f4c0: 0x8e6200c8  lw          $v0, 0xC8($s3)
    ctx->pc = 0x20f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
    // 0x20f4c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20F4C4u;
    {
        const bool branch_taken_0x20f4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f4c4) {
            ctx->pc = 0x20F4D8u;
            goto label_20f4d8;
        }
    }
    ctx->pc = 0x20F4CCu;
    // 0x20f4cc: 0x3c110021  lui         $s1, 0x21
    ctx->pc = 0x20f4ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)33 << 16));
    // 0x20f4d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x20f4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f4d4: 0x2631e530  addiu       $s1, $s1, -0x1AD0
    ctx->pc = 0x20f4d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960432));
label_20f4d8:
    // 0x20f4d8: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x20F4D8u;
    {
        const bool branch_taken_0x20f4d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f4d8) {
            ctx->pc = 0x20F5DCu;
            goto label_20f5dc;
        }
    }
    ctx->pc = 0x20F4E0u;
    // 0x20f4e0: 0xae700020  sw          $s0, 0x20($s3)
    ctx->pc = 0x20f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 16));
    // 0x20f4e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f4e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4e8: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20f4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20f4ec: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20f4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20f4f0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f4f4: 0x1064002f  beq         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x20F4F4u;
    {
        const bool branch_taken_0x20f4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4F4u;
        // 0x20f4f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4f4) {
            ctx->pc = 0x20F5B4u;
            goto label_20f5b4;
        }
    }
    ctx->pc = 0x20F4FCu;
    // 0x20f4fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20f4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20f500:
    // 0x20f500: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20f500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20f504: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20f504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20f508: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20f508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f50c: 0x0  nop
    ctx->pc = 0x20f50cu;
    // NOP
    // 0x20f510: 0x0  nop
    ctx->pc = 0x20f510u;
    // NOP
    // 0x20f514: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F514u;
    {
        const bool branch_taken_0x20f514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20f514) {
            ctx->pc = 0x20F500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f500;
        }
    }
    ctx->pc = 0x20F51Cu;
    // 0x20f51c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20F51Cu;
    {
        const bool branch_taken_0x20f51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f51c) {
            ctx->pc = 0x20F5B4u;
            goto label_20f5b4;
        }
    }
    ctx->pc = 0x20F524u;
label_20f524:
    // 0x20f524: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20f524u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20f528: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20f528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20f52c: 0x10a2ffbc  beq         $a1, $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x20F52Cu;
    {
        const bool branch_taken_0x20f52c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f52c) {
            ctx->pc = 0x20F420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f420;
        }
    }
    ctx->pc = 0x20F534u;
    // 0x20f534: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x20F534u;
    {
        const bool branch_taken_0x20f534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F534u;
        // 0x20f538: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f534) {
            ctx->pc = 0x20F3D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f3d4;
        }
    }
    ctx->pc = 0x20F53Cu;
label_20f53c:
    // 0x20f53c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20f540: 0xae620084  sw          $v0, 0x84($s3)
    ctx->pc = 0x20f540u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 2));
    // 0x20f544: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x20f544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x20f548: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20F548u;
    SET_GPR_U32(ctx, 31, 0x20F550u);
    ctx->pc = 0x20F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F548u;
    // 0x20f54c: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20F548u, 0x20F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F550u;
label_20f550:
    // 0x20f550: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x20F550u;
    {
        const bool branch_taken_0x20f550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f550) {
            ctx->pc = 0x20F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f4a0;
        }
    }
    ctx->pc = 0x20F558u;
    // 0x20f558: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f55c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20f55cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20f560: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20f560u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20f564: 0x1462ffce  bne         $v1, $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x20F564u;
    {
        const bool branch_taken_0x20f564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f564) {
            ctx->pc = 0x20F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f4a0;
        }
    }
    ctx->pc = 0x20F56Cu;
    // 0x20f56c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f570: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x20f570u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20f574: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20f574u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20f578: 0x1462ffc9  bne         $v1, $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x20F578u;
    {
        const bool branch_taken_0x20f578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f578) {
            ctx->pc = 0x20F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f4a0;
        }
    }
    ctx->pc = 0x20F580u;
    // 0x20f580: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x20f580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
    // 0x20f584: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f588: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x20F588u;
    {
        const bool branch_taken_0x20f588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F588u;
        // 0x20f58c: 0xac43b910  sw          $v1, -0x46F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294949136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f588) {
            ctx->pc = 0x20F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f4a0;
        }
    }
    ctx->pc = 0x20F590u;
label_20f590:
    // 0x20f590: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20f590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20f594: 0x1020ffaa  beqz        $at, . + 4 + (-0x56 << 2)
    ctx->pc = 0x20F594u;
    {
        const bool branch_taken_0x20f594 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f594) {
            ctx->pc = 0x20F440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f440;
        }
    }
    ctx->pc = 0x20F59Cu;
    // 0x20f59c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x20F59Cu;
    {
        const bool branch_taken_0x20f59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F59Cu;
        // 0x20f5a0: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f59c) {
            ctx->pc = 0x20F440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f440;
        }
    }
    ctx->pc = 0x20F5A4u;
label_20f5a4:
    // 0x20f5a4: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20F5A4u;
    SET_GPR_U32(ctx, 31, 0x20F5ACu);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20F5A4u, 0x20F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F5ACu;
label_20f5ac:
    // 0x20f5ac: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x20F5ACu;
    {
        const bool branch_taken_0x20f5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f5ac) {
            ctx->pc = 0x20F47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f47c;
        }
    }
    ctx->pc = 0x20F5B4u;
label_20f5b4:
    // 0x20f5b4: 0x10710008  beq         $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F5B4u;
    {
        const bool branch_taken_0x20f5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x20f5b4) {
            ctx->pc = 0x20F5D8u;
            goto label_20f5d8;
        }
    }
    ctx->pc = 0x20F5BCu;
label_20f5bc:
    // 0x20f5bc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20f5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20f5c0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f5c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f5c8: 0x0  nop
    ctx->pc = 0x20f5c8u;
    // NOP
    // 0x20f5cc: 0x0  nop
    ctx->pc = 0x20f5ccu;
    // NOP
    // 0x20f5d0: 0x1451fffa  bne         $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F5D0u;
    {
        const bool branch_taken_0x20f5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x20f5d0) {
            ctx->pc = 0x20F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f5bc;
        }
    }
    ctx->pc = 0x20F5D8u;
label_20f5d8:
    // 0x20f5d8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20f5d8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20f5dc:
    // 0x20f5dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20f5dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f5e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20f5e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f5e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20f5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f5ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f5f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x20F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F5F4u;
        // 0x20f5f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F5FCu;
    // 0x20f5fc: 0x0  nop
    ctx->pc = 0x20f5fcu;
    // NOP
    ctx->pc = 0x20f600u;
}
