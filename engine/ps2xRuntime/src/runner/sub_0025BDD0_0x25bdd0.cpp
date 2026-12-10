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

// Function: sub_0025BDD0
// Address: 0x25bdd0 - 0x25bf50
void sub_0025BDD0_0x25bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BDD0_0x25bdd0");
#endif

    switch (ctx->pc) {
        case 0x25be10u: goto label_25be10;
        case 0x25be20u: goto label_25be20;
        case 0x25be34u: goto label_25be34;
        case 0x25be44u: goto label_25be44;
        case 0x25be48u: goto label_25be48;
        case 0x25bea4u: goto label_25bea4;
        case 0x25bec4u: goto label_25bec4;
        case 0x25bef0u: goto label_25bef0;
        case 0x25bf14u: goto label_25bf14;
        case 0x25bf1cu: goto label_25bf1c;
        case 0x25bf24u: goto label_25bf24;
        case 0x25bf40u: goto label_25bf40;
        default: break;
    }

    ctx->pc = 0x25bdd0u;

    // 0x25bdd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25bdd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25bdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25bdd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25bddc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25bde0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25bde0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bde4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bde8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25bde8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25bdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25bdf0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25bdf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdf4: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x25bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25bdf8: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x25BDF8u;
    {
        const bool branch_taken_0x25bdf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDF8u;
        // 0x25bdfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bdf8) {
            ctx->pc = 0x25BEA4u;
            goto label_25bea4;
        }
    }
    ctx->pc = 0x25BE00u;
    // 0x25be00: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x25BE00u;
    {
        const bool branch_taken_0x25be00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be00) {
            ctx->pc = 0x25BE20u;
            goto label_25be20;
        }
    }
    ctx->pc = 0x25BE08u;
    // 0x25be08: 0xc073fcc  jal         func_1CFF30
    ctx->pc = 0x25BE08u;
    SET_GPR_U32(ctx, 31, 0x25BE10u);
    ctx->pc = 0x25BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE08u;
    // 0x25be0c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF30u, 0x25BE08u, 0x25BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE10u;
label_25be10:
    // 0x25be10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25be10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25be14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be18: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BE18u;
    SET_GPR_U32(ctx, 31, 0x25BE20u);
    ctx->pc = 0x25BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE18u;
    // 0x25be1c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BE18u, 0x25BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE20u;
label_25be20:
    // 0x25be20: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x25BE20u;
    {
        const bool branch_taken_0x25be20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be20) {
            ctx->pc = 0x25BE44u;
            goto label_25be44;
        }
    }
    ctx->pc = 0x25BE28u;
    // 0x25be28: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x25be28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x25be2c: 0xc073fc4  jal         func_1CFF10
    ctx->pc = 0x25BE2Cu;
    SET_GPR_U32(ctx, 31, 0x25BE34u);
    ctx->pc = 0x25BE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE2Cu;
    // 0x25be30: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF10u, 0x25BE2Cu, 0x25BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE34u;
label_25be34:
    // 0x25be34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25be34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25be38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be3c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BE3Cu;
    SET_GPR_U32(ctx, 31, 0x25BE44u);
    ctx->pc = 0x25BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE3Cu;
    // 0x25be40: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BE3Cu, 0x25BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE44u;
label_25be44:
    // 0x25be44: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x25be44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_25be48:
    // 0x25be48: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x25BE48u;
    {
        const bool branch_taken_0x25be48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be48) {
            ctx->pc = 0x25BF24u;
            goto label_25bf24;
        }
    }
    ctx->pc = 0x25BE50u;
    // 0x25be50: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25be50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25be54: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x25be54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x25be58: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x25be58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25be5c: 0x2463d8e8  addiu       $v1, $v1, -0x2718
    ctx->pc = 0x25be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957288));
    // 0x25be60: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x25be60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25be64: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x25be64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x25be68: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x25be68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25be6c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25be70: 0x2463d8ea  addiu       $v1, $v1, -0x2716
    ctx->pc = 0x25be70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957290));
    // 0x25be74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x25be74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25be78: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x25be78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25be7c: 0x0  nop
    ctx->pc = 0x25be7cu;
    // NOP
    // 0x25be80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25be80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25be84: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x25be84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x25be88: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x25be88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25be8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25be8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25be90: 0x0  nop
    ctx->pc = 0x25be90u;
    // NOP
    // 0x25be94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25be94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25be98: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x25be98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x25be9c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x25BE9Cu;
    {
        const bool branch_taken_0x25be9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE9Cu;
        // 0x25bea0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be9c) {
            ctx->pc = 0x25BF28u;
            goto label_25bf28;
        }
    }
    ctx->pc = 0x25BEA4u;
label_25bea4:
    // 0x25bea4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x25bea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x25bea8: 0x28830124  slti        $v1, $a0, 0x124
    ctx->pc = 0x25bea8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x25beac: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x25BEACu;
    {
        const bool branch_taken_0x25beac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25beac) {
            ctx->pc = 0x25BF1Cu;
            goto label_25bf1c;
        }
    }
    ctx->pc = 0x25BEB4u;
    // 0x25beb4: 0x288101bc  slti        $at, $a0, 0x1BC
    ctx->pc = 0x25beb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)444) ? 1 : 0);
    // 0x25beb8: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x25BEB8u;
    {
        const bool branch_taken_0x25beb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25beb8) {
            ctx->pc = 0x25BF1Cu;
            goto label_25bf1c;
        }
    }
    ctx->pc = 0x25BEC0u;
    // 0x25bec0: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x25bec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_25bec4:
    // 0x25bec4: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x25BEC4u;
    {
        const bool branch_taken_0x25bec4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bec4) {
            ctx->pc = 0x25BEF0u;
            goto label_25bef0;
        }
    }
    ctx->pc = 0x25BECCu;
    // 0x25becc: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x25beccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x25bed0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25bed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bed4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x25bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25bed8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x25bed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x25bedc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bee0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25bee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x25bee4: 0x2442d930  addiu       $v0, $v0, -0x26D0
    ctx->pc = 0x25bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957360));
    // 0x25bee8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BEE8u;
    SET_GPR_U32(ctx, 31, 0x25BEF0u);
    ctx->pc = 0x25BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEE8u;
    // 0x25beec: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BEE8u, 0x25BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEF0u;
label_25bef0:
    // 0x25bef0: 0x1240ffd5  beqz        $s2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x25BEF0u;
    {
        const bool branch_taken_0x25bef0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bef0) {
            ctx->pc = 0x25BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25be48;
        }
    }
    ctx->pc = 0x25BEF8u;
    // 0x25bef8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25befc: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x25befcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x25bf00: 0x2442d900  addiu       $v0, $v0, -0x2700
    ctx->pc = 0x25bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957312));
    // 0x25bf04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25bf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf08: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25bf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25bf0c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BF0Cu;
    SET_GPR_U32(ctx, 31, 0x25BF14u);
    ctx->pc = 0x25BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF0Cu;
    // 0x25bf10: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BF0Cu, 0x25BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF14u;
label_25bf14:
    // 0x25bf14: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x25BF14u;
    {
        const bool branch_taken_0x25bf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bf14) {
            ctx->pc = 0x25BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25be48;
        }
    }
    ctx->pc = 0x25BF1Cu;
label_25bf1c:
    // 0x25bf1c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x25BF1Cu;
    {
        const bool branch_taken_0x25bf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF1Cu;
        // 0x25bf20: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf1c) {
            ctx->pc = 0x25BEC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bec4;
        }
    }
    ctx->pc = 0x25BF24u;
label_25bf24:
    // 0x25bf24: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25bf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25bf28:
    // 0x25bf28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25bf28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25bf2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25bf2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bf30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bf34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25bf34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bf38: 0x3e00008  jr          $ra
    ctx->pc = 0x25BF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF38u;
        // 0x25bf3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BF40u;
label_25bf40:
    // 0x25bf40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bf44: 0x3e00008  jr          $ra
    ctx->pc = 0x25BF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF44u;
        // 0x25bf48: 0xac64d02c  sw          $a0, -0x2FD4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955052), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BF4Cu;
    // 0x25bf4c: 0x0  nop
    ctx->pc = 0x25bf4cu;
    // NOP
    ctx->pc = 0x25bf50u;
}
