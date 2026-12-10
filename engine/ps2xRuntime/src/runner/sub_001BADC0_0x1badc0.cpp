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

// Function: sub_001BADC0
// Address: 0x1badc0 - 0x1baf60
void sub_001BADC0_0x1badc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BADC0_0x1badc0");
#endif

    switch (ctx->pc) {
        case 0x1bae10u: goto label_1bae10;
        case 0x1bae18u: goto label_1bae18;
        case 0x1bae38u: goto label_1bae38;
        case 0x1bae48u: goto label_1bae48;
        case 0x1bae58u: goto label_1bae58;
        case 0x1bae90u: goto label_1bae90;
        case 0x1baea4u: goto label_1baea4;
        case 0x1baeacu: goto label_1baeac;
        case 0x1baee8u: goto label_1baee8;
        case 0x1baefcu: goto label_1baefc;
        case 0x1baf08u: goto label_1baf08;
        case 0x1baf10u: goto label_1baf10;
        case 0x1baf20u: goto label_1baf20;
        case 0x1baf2cu: goto label_1baf2c;
        case 0x1baf3cu: goto label_1baf3c;
        default: break;
    }

    ctx->pc = 0x1badc0u;

    // 0x1badc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1badc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1badc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1badc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1badc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1badc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1badcc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1badccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1badd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1badd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1badd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1badd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1badd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1badd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1baddc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1baddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bade0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bade4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bade4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bade8: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x1bade8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1badec: 0x1242002f  beq         $s2, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1BADECu;
    {
        const bool branch_taken_0x1badec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADECu;
        // 0x1badf0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1badec) {
            ctx->pc = 0x1BAEACu;
            goto label_1baeac;
        }
    }
    ctx->pc = 0x1BADF4u;
    // 0x1badf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1badf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1badf8: 0x1242001c  beq         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1BADF8u;
    {
        const bool branch_taken_0x1badf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1badf8) {
            ctx->pc = 0x1BAE6Cu;
            goto label_1bae6c;
        }
    }
    ctx->pc = 0x1BAE00u;
    // 0x1bae00: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAE00u;
    {
        const bool branch_taken_0x1bae00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae00) {
            ctx->pc = 0x1BAE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAE00u;
            // 0x1bae04: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAE10u;
            goto label_1bae10;
        }
    }
    ctx->pc = 0x1BAE08u;
    // 0x1bae08: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1BAE08u;
    {
        const bool branch_taken_0x1bae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE08u;
        // 0x1bae0c: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae08) {
            ctx->pc = 0x1BAF00u;
            goto label_1baf00;
        }
    }
    ctx->pc = 0x1BAE10u;
label_1bae10:
    // 0x1bae10: 0x5602003d  bnel        $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1BAE10u;
    {
        const bool branch_taken_0x1bae10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bae10) {
            ctx->pc = 0x1BAE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAE10u;
            // 0x1bae14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAF08u;
            goto label_1baf08;
        }
    }
    ctx->pc = 0x1BAE18u;
label_1bae18:
    // 0x1bae18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bae1c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BAE1Cu;
    {
        const bool branch_taken_0x1bae1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bae1c) {
            ctx->pc = 0x1BAE64u;
            goto label_1bae64;
        }
    }
    ctx->pc = 0x1BAE24u;
    // 0x1bae24: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1bae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1bae28: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BAE28u;
    {
        const bool branch_taken_0x1bae28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bae28) {
            ctx->pc = 0x1BAE64u;
            goto label_1bae64;
        }
    }
    ctx->pc = 0x1BAE30u;
    // 0x1bae30: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BAE30u;
    SET_GPR_U32(ctx, 31, 0x1BAE38u);
    ctx->pc = 0x1BAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE30u;
    // 0x1bae34: 0x2404752f  addiu       $a0, $zero, 0x752F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BAE30u, 0x1BAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE38u;
label_1bae38:
    // 0x1bae38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAE38u;
    {
        const bool branch_taken_0x1bae38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae38) {
            ctx->pc = 0x1BAE4Cu;
            goto label_1bae4c;
        }
    }
    ctx->pc = 0x1BAE40u;
    // 0x1bae40: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1BAE40u;
    SET_GPR_U32(ctx, 31, 0x1BAE48u);
    ctx->pc = 0x1BAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE40u;
    // 0x1bae44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1BAE40u, 0x1BAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE48u;
label_1bae48:
    // 0x1bae48: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x1bae48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_1bae4c:
    // 0x1bae4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae50: 0xc077da4  jal         func_1DF690
    ctx->pc = 0x1BAE50u;
    SET_GPR_U32(ctx, 31, 0x1BAE58u);
    ctx->pc = 0x1BAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE50u;
    // 0x1bae54: 0x2405752f  addiu       $a1, $zero, 0x752F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF690u, 0x1BAE50u, 0x1BAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE58u;
label_1bae58:
    // 0x1bae58: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAE58u;
    {
        const bool branch_taken_0x1bae58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae58) {
            ctx->pc = 0x1BAE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAE58u;
            // 0x1bae5c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAE64u;
            goto label_1bae64;
        }
    }
    ctx->pc = 0x1BAE60u;
    // 0x1bae60: 0x2410752f  addiu       $s0, $zero, 0x752F
    ctx->pc = 0x1bae60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29999));
label_1bae64:
    // 0x1bae64: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x1bae64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x1bae68: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bae68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1bae6c:
    // 0x1bae6c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1bae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1bae70: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BAE70u;
    {
        const bool branch_taken_0x1bae70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bae70) {
            ctx->pc = 0x1BAF20u;
            goto label_1baf20;
        }
    }
    ctx->pc = 0x1BAE78u;
    // 0x1bae78: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x1bae78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1bae7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bae80: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BAE80u;
    {
        const bool branch_taken_0x1bae80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bae80) {
            ctx->pc = 0x1BAF20u;
            goto label_1baf20;
        }
    }
    ctx->pc = 0x1BAE88u;
    // 0x1bae88: 0xc06ec1c  jal         func_1BB070
    ctx->pc = 0x1BAE88u;
    SET_GPR_U32(ctx, 31, 0x1BAE90u);
    ctx->pc = 0x1BAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE88u;
    // 0x1bae8c: 0x26840064  addiu       $a0, $s4, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB070u, 0x1BAE88u, 0x1BAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE90u;
label_1bae90:
    // 0x1bae90: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BAE90u;
    {
        const bool branch_taken_0x1bae90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bae90) {
            ctx->pc = 0x1BAEFCu;
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAE98u;
    // 0x1bae98: 0x8e84003c  lw          $a0, 0x3C($s4)
    ctx->pc = 0x1bae98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x1bae9c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BAE9Cu;
    SET_GPR_U32(ctx, 31, 0x1BAEA4u);
    ctx->pc = 0x1BAEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE9Cu;
    // 0x1baea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BAE9Cu, 0x1BAEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEA4u;
label_1baea4:
    // 0x1baea4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BAEA4u;
    {
        const bool branch_taken_0x1baea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAEA4u;
        // 0x1baea8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baea4) {
            ctx->pc = 0x1BAEFCu;
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAEACu;
label_1baeac:
    // 0x1baeac: 0x8e83006c  lw          $v1, 0x6C($s4)
    ctx->pc = 0x1baeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x1baeb0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAEB0u;
    {
        const bool branch_taken_0x1baeb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAEB0u;
        // 0x1baeb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baeb0) {
            ctx->pc = 0x1BAEBCu;
            goto label_1baebc;
        }
    }
    ctx->pc = 0x1BAEB8u;
    // 0x1baeb8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1baeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1baebc:
    // 0x1baebc: 0x8e820070  lw          $v0, 0x70($s4)
    ctx->pc = 0x1baebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x1baec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1baec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1baec4: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1baec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1baec8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAEC8u;
    {
        const bool branch_taken_0x1baec8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baec8) {
            ctx->pc = 0x1BAED8u;
            goto label_1baed8;
        }
    }
    ctx->pc = 0x1BAED0u;
    // 0x1baed0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baed4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1baed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1baed8:
    // 0x1baed8: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x1baed8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
    // 0x1baedc: 0x8e840068  lw          $a0, 0x68($s4)
    ctx->pc = 0x1baedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x1baee0: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1BAEE0u;
    SET_GPR_U32(ctx, 31, 0x1BAEE8u);
    ctx->pc = 0x1BAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEE0u;
    // 0x1baee4: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1BAEE0u, 0x1BAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEE8u;
label_1baee8:
    // 0x1baee8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAEE8u;
    {
        const bool branch_taken_0x1baee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baee8) {
            ctx->pc = 0x1BAEFCu;
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAEF0u;
    // 0x1baef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1baef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1baef4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1baef4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baef8: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x1baef8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
label_1baefc:
    // 0x1baefc: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x1baefcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
label_1baf00:
    // 0x1baf00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1BAF00u;
    {
        const bool branch_taken_0x1baf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF00u;
        // 0x1baf04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf00) {
            ctx->pc = 0x1BAF3Cu;
            goto label_1baf3c;
        }
    }
    ctx->pc = 0x1BAF08u;
label_1baf08:
    // 0x1baf08: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BAF08u;
    SET_GPR_U32(ctx, 31, 0x1BAF10u);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BAF08u, 0x1BAF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF10u;
label_1baf10:
    // 0x1baf10: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1BAF10u;
    {
        const bool branch_taken_0x1baf10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baf10) {
            ctx->pc = 0x1BAE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bae18;
        }
    }
    ctx->pc = 0x1BAF18u;
    // 0x1baf18: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1BAF18u;
    {
        const bool branch_taken_0x1baf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF18u;
        // 0x1baf1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf18) {
            ctx->pc = 0x1BAE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bae18;
        }
    }
    ctx->pc = 0x1BAF20u;
label_1baf20:
    // 0x1baf20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1baf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baf24: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1BAF24u;
    SET_GPR_U32(ctx, 31, 0x1BAF2Cu);
    ctx->pc = 0x1BAF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF24u;
    // 0x1baf28: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1BAF24u, 0x1BAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF2Cu;
label_1baf2c:
    // 0x1baf2c: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BAF2Cu;
    {
        const bool branch_taken_0x1baf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baf2c) {
            ctx->pc = 0x1BAEFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAF34u;
    // 0x1baf34: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1BAF34u;
    {
        const bool branch_taken_0x1baf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF34u;
        // 0x1baf38: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf34) {
            ctx->pc = 0x1BAEFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAF3Cu;
label_1baf3c:
    // 0x1baf3c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1baf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1baf40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1baf40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1baf44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1baf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1baf48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1baf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1baf4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1baf4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baf50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1baf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1baf54: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF54u;
        // 0x1baf58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAF5Cu;
    // 0x1baf5c: 0x0  nop
    ctx->pc = 0x1baf5cu;
    // NOP
    ctx->pc = 0x1baf60u;
}
