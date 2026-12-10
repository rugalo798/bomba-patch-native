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

// Function: sub_0023EF60
// Address: 0x23ef60 - 0x23f2b0
void sub_0023EF60_0x23ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EF60_0x23ef60");
#endif

    switch (ctx->pc) {
        case 0x23ef90u: goto label_23ef90;
        case 0x23efb0u: goto label_23efb0;
        case 0x23f048u: goto label_23f048;
        case 0x23f058u: goto label_23f058;
        case 0x23f060u: goto label_23f060;
        case 0x23f070u: goto label_23f070;
        case 0x23f0a0u: goto label_23f0a0;
        case 0x23f0d0u: goto label_23f0d0;
        case 0x23f0dcu: goto label_23f0dc;
        case 0x23f0e4u: goto label_23f0e4;
        case 0x23f114u: goto label_23f114;
        case 0x23f120u: goto label_23f120;
        case 0x23f128u: goto label_23f128;
        case 0x23f138u: goto label_23f138;
        case 0x23f140u: goto label_23f140;
        case 0x23f150u: goto label_23f150;
        case 0x23f158u: goto label_23f158;
        case 0x23f184u: goto label_23f184;
        case 0x23f194u: goto label_23f194;
        case 0x23f1a4u: goto label_23f1a4;
        case 0x23f1ccu: goto label_23f1cc;
        case 0x23f1dcu: goto label_23f1dc;
        case 0x23f1e8u: goto label_23f1e8;
        case 0x23f1f0u: goto label_23f1f0;
        case 0x23f1f8u: goto label_23f1f8;
        case 0x23f230u: goto label_23f230;
        case 0x23f238u: goto label_23f238;
        case 0x23f240u: goto label_23f240;
        case 0x23f248u: goto label_23f248;
        case 0x23f254u: goto label_23f254;
        case 0x23f274u: goto label_23f274;
        case 0x23f27cu: goto label_23f27c;
        case 0x23f284u: goto label_23f284;
        default: break;
    }

    ctx->pc = 0x23ef60u;

    // 0x23ef60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23ef64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x23ef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x23ef68: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23ef6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23ef70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23ef74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23ef74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23ef7c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23ef7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ef84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23ef84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef88: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23EF88u;
    SET_GPR_U32(ctx, 31, 0x23EF90u);
    ctx->pc = 0x23EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF88u;
    // 0x23ef8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23EF88u, 0x23EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF90u;
label_23ef90:
    // 0x23ef90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23ef90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef94: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x23ef94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23ef98: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23EF98u;
    {
        const bool branch_taken_0x23ef98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ef98) {
            ctx->pc = 0x23EFA4u;
            goto label_23efa4;
        }
    }
    ctx->pc = 0x23EFA0u;
    // 0x23efa0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23efa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23efa4:
    // 0x23efa4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23efa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23efa8: 0xc090ef0  jal         func_243BC0
    ctx->pc = 0x23EFA8u;
    SET_GPR_U32(ctx, 31, 0x23EFB0u);
    ctx->pc = 0x23EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EFA8u;
    // 0x23efac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243BC0u, 0x23EFA8u, 0x23EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EFB0u;
label_23efb0:
    // 0x23efb0: 0x16900002  bne         $s4, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23EFB0u;
    {
        const bool branch_taken_0x23efb0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x23efb0) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EFB8u;
    // 0x23efb8: 0x87939df0  lh          $s3, -0x6210($gp)
    ctx->pc = 0x23efb8u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
label_23efbc:
    // 0x23efbc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23efc0: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x23efc0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x23efc4: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x23efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x23efc8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x23efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23efcc: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23efccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23efd0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23efd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23efd4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23efd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23efd8: 0x106000aa  beqz        $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x23EFD8u;
    {
        const bool branch_taken_0x23efd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23efd8) {
            ctx->pc = 0x23F284u;
            goto label_23f284;
        }
    }
    ctx->pc = 0x23EFE0u;
    // 0x23efe0: 0x2a610008  slti        $at, $s3, 0x8
    ctx->pc = 0x23efe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23efe4: 0x10200098  beqz        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x23EFE4u;
    {
        const bool branch_taken_0x23efe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23efe4) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23EFECu;
    // 0x23efec: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x23efecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x23eff0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23eff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23eff4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x23eff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x23eff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23effc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x23effcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x23f000: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x23f000u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f004: 0x250a821  addu        $s5, $s2, $s0
    ctx->pc = 0x23f004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x23f008: 0x82a30000  lb          $v1, 0x0($s5)
    ctx->pc = 0x23f008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23f00c: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x23F00Cu;
    {
        const bool branch_taken_0x23f00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f00c) {
            ctx->pc = 0x23F158u;
            goto label_23f158;
        }
    }
    ctx->pc = 0x23F014u;
    // 0x23f014: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23f014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23f018: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x23F018u;
    {
        const bool branch_taken_0x23f018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f018) {
            ctx->pc = 0x23F140u;
            goto label_23f140;
        }
    }
    ctx->pc = 0x23F020u;
    // 0x23f020: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23f020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f024: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x23F024u;
    {
        const bool branch_taken_0x23f024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f024) {
            ctx->pc = 0x23F128u;
            goto label_23f128;
        }
    }
    ctx->pc = 0x23F02Cu;
    // 0x23f02c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f030: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23F030u;
    {
        const bool branch_taken_0x23f030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f030) {
            ctx->pc = 0x23F060u;
            goto label_23f060;
        }
    }
    ctx->pc = 0x23F038u;
    // 0x23f038: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F038u;
    {
        const bool branch_taken_0x23f038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f038) {
            ctx->pc = 0x23F048u;
            goto label_23f048;
        }
    }
    ctx->pc = 0x23F040u;
    // 0x23f040: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x23F040u;
    {
        const bool branch_taken_0x23f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F040u;
        // 0x23f044: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f040) {
            ctx->pc = 0x23F24Cu;
            goto label_23f24c;
        }
    }
    ctx->pc = 0x23F048u;
label_23f048:
    // 0x23f048: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23f048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f04c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23f04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f050: 0xc08faa0  jal         func_23EA80
    ctx->pc = 0x23F050u;
    SET_GPR_U32(ctx, 31, 0x23F058u);
    ctx->pc = 0x23F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F050u;
    // 0x23f054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EA80u, 0x23F050u, 0x23F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F058u;
label_23f058:
    // 0x23f058: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x23F058u;
    {
        const bool branch_taken_0x23f058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f058) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F060u;
label_23f060:
    // 0x23f060: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x23f060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x23f064: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x23f064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23f068: 0xc08f608  jal         func_23D820
    ctx->pc = 0x23F068u;
    SET_GPR_U32(ctx, 31, 0x23F070u);
    ctx->pc = 0x23F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F068u;
    // 0x23f06c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D820u, 0x23F068u, 0x23F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F070u;
label_23f070:
    // 0x23f070: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x23f070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x23f074: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23f074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f078: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x23f078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
    // 0x23f07c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23f07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23f080: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f084: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23F084u;
    {
        const bool branch_taken_0x23f084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f084) {
            ctx->pc = 0x23F0E4u;
            goto label_23f0e4;
        }
    }
    ctx->pc = 0x23F08Cu;
    // 0x23f08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f090: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F090u;
    {
        const bool branch_taken_0x23f090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f090) {
            ctx->pc = 0x23F0A0u;
            goto label_23f0a0;
        }
    }
    ctx->pc = 0x23F098u;
    // 0x23f098: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x23F098u;
    {
        const bool branch_taken_0x23f098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f098) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F0A0u;
label_23f0a0:
    // 0x23f0a0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f0a4: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x23f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23f0a8: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f0ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f0b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23f0b4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23f0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23f0b8: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23f0bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f0c0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x23f0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f0c4: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23f0c8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23F0C8u;
    SET_GPR_U32(ctx, 31, 0x23F0D0u);
    ctx->pc = 0x23F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F0C8u;
    // 0x23f0cc: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23F0C8u, 0x23F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0D0u;
label_23f0d0:
    // 0x23f0d0: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23f0d4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23F0D4u;
    SET_GPR_U32(ctx, 31, 0x23F0DCu);
    ctx->pc = 0x23F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F0D4u;
    // 0x23f0d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23F0D4u, 0x23F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0DCu;
label_23f0dc:
    // 0x23f0dc: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x23F0DCu;
    {
        const bool branch_taken_0x23f0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f0dc) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F0E4u;
label_23f0e4:
    // 0x23f0e4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f0e8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x23f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23f0ec: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f0f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f0f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23f0f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23f0fc: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23f100: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f104: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x23f104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f108: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23f108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23f10c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23F10Cu;
    SET_GPR_U32(ctx, 31, 0x23F114u);
    ctx->pc = 0x23F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F10Cu;
    // 0x23f110: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23F10Cu, 0x23F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F114u;
label_23f114:
    // 0x23f114: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23f114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23f118: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23F118u;
    SET_GPR_U32(ctx, 31, 0x23F120u);
    ctx->pc = 0x23F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F118u;
    // 0x23f11c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23F118u, 0x23F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F120u;
label_23f120:
    // 0x23f120: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23F120u;
    {
        const bool branch_taken_0x23f120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f120) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F128u;
label_23f128:
    // 0x23f128: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23f128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f12c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23f12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f130: 0xc08f9ec  jal         func_23E7B0
    ctx->pc = 0x23F130u;
    SET_GPR_U32(ctx, 31, 0x23F138u);
    ctx->pc = 0x23F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F130u;
    // 0x23f134: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E7B0u, 0x23F130u, 0x23F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F138u;
label_23f138:
    // 0x23f138: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23F138u;
    {
        const bool branch_taken_0x23f138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f138) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F140u;
label_23f140:
    // 0x23f140: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23f140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f144: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23f144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f148: 0xc08f988  jal         func_23E620
    ctx->pc = 0x23F148u;
    SET_GPR_U32(ctx, 31, 0x23F150u);
    ctx->pc = 0x23F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F148u;
    // 0x23f14c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E620u, 0x23F148u, 0x23F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F150u;
label_23f150:
    // 0x23f150: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x23F150u;
    {
        const bool branch_taken_0x23f150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f150) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F158u;
label_23f158:
    // 0x23f158: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23f158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23f15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f160: 0x2463c3b8  addiu       $v1, $v1, -0x3C48
    ctx->pc = 0x23f160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951864));
    // 0x23f164: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x23f164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x23f168: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x23f168u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f16c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23F16Cu;
    {
        const bool branch_taken_0x23f16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f16c) {
            ctx->pc = 0x23F194u;
            goto label_23f194;
        }
    }
    ctx->pc = 0x23F174u;
    // 0x23f174: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F174u;
    {
        const bool branch_taken_0x23f174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f174) {
            ctx->pc = 0x23F184u;
            goto label_23f184;
        }
    }
    ctx->pc = 0x23F17Cu;
    // 0x23f17c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23F17Cu;
    {
        const bool branch_taken_0x23f17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f17c) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F184u;
label_23f184:
    // 0x23f184: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x23f184u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23f18c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x23F18Cu;
    {
        const bool branch_taken_0x23f18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F18Cu;
        // 0x23f190: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f18c) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F194u;
label_23f194:
    // 0x23f194: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23f194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f198: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23f198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f19c: 0xc08f598  jal         func_23D660
    ctx->pc = 0x23F19Cu;
    SET_GPR_U32(ctx, 31, 0x23F1A4u);
    ctx->pc = 0x23F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F19Cu;
    // 0x23f1a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D660u, 0x23F19Cu, 0x23F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1A4u;
label_23f1a4:
    // 0x23f1a4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x23f1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x23f1a8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x23f1a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x23f1ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f1b0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23F1B0u;
    {
        const bool branch_taken_0x23f1b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f1b0) {
            ctx->pc = 0x23F1CCu;
            goto label_23f1cc;
        }
    }
    ctx->pc = 0x23F1B8u;
    // 0x23f1b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f1bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F1BCu;
    {
        const bool branch_taken_0x23f1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f1bc) {
            ctx->pc = 0x23F1CCu;
            goto label_23f1cc;
        }
    }
    ctx->pc = 0x23F1C4u;
    // 0x23f1c4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23F1C4u;
    {
        const bool branch_taken_0x23f1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1c4) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F1CCu;
label_23f1cc:
    // 0x23f1cc: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23f1d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f1d4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23F1D4u;
    SET_GPR_U32(ctx, 31, 0x23F1DCu);
    ctx->pc = 0x23F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1D4u;
    // 0x23f1d8: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23F1D4u, 0x23F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1DCu;
label_23f1dc:
    // 0x23f1dc: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23f1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23f1e0: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23F1E0u;
    SET_GPR_U32(ctx, 31, 0x23F1E8u);
    ctx->pc = 0x23F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1E0u;
    // 0x23f1e4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23F1E0u, 0x23F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1E8u;
label_23f1e8:
    // 0x23f1e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23F1E8u;
    {
        const bool branch_taken_0x23f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1e8) {
            ctx->pc = 0x23F248u;
            goto label_23f248;
        }
    }
    ctx->pc = 0x23F1F0u;
label_23f1f0:
    // 0x23f1f0: 0xc06d568  jal         func_1B55A0
    ctx->pc = 0x23F1F0u;
    SET_GPR_U32(ctx, 31, 0x23F1F8u);
    ctx->pc = 0x1B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55A0u, 0x23F1F0u, 0x23F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1F8u;
label_23f1f8:
    // 0x23f1f8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x23F1F8u;
    {
        const bool branch_taken_0x23f1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f1f8) {
            ctx->pc = 0x23F284u;
            goto label_23f284;
        }
    }
    ctx->pc = 0x23F200u;
    // 0x23f200: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23f200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23f204: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x23f204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x23f208: 0x2484dfc0  addiu       $a0, $a0, -0x2040
    ctx->pc = 0x23f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959040));
    // 0x23f20c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x23f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x23f210: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23f210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f214: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x23F214u;
    {
        const bool branch_taken_0x23f214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23f214) {
            ctx->pc = 0x23F284u;
            goto label_23f284;
        }
    }
    ctx->pc = 0x23F21Cu;
    // 0x23f21c: 0x83839dec  lb          $v1, -0x6214($gp)
    ctx->pc = 0x23f21cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942188)));
    // 0x23f220: 0xaf949dfc  sw          $s4, -0x6204($gp)
    ctx->pc = 0x23f220u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942204), GPR_U32(ctx, 20));
    // 0x23f224: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23f224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23f228: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23F228u;
    {
        const bool branch_taken_0x23f228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F228u;
        // 0x23f22c: 0xa3839dec  sb          $v1, -0x6214($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942188), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f228) {
            ctx->pc = 0x23F26Cu;
            goto label_23f26c;
        }
    }
    ctx->pc = 0x23F230u;
label_23f230:
    // 0x23f230: 0xc06d568  jal         func_1B55A0
    ctx->pc = 0x23F230u;
    SET_GPR_U32(ctx, 31, 0x23F238u);
    ctx->pc = 0x1B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55A0u, 0x23F230u, 0x23F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F238u;
label_23f238:
    // 0x23f238: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23F238u;
    {
        const bool branch_taken_0x23f238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f238) {
            ctx->pc = 0x23F274u;
            goto label_23f274;
        }
    }
    ctx->pc = 0x23F240u;
label_23f240:
    // 0x23f240: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23F240u;
    {
        const bool branch_taken_0x23f240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F240u;
        // 0x23f244: 0xa3809dec  sb          $zero, -0x6214($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942188), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f240) {
            ctx->pc = 0x23F26Cu;
            goto label_23f26c;
        }
    }
    ctx->pc = 0x23F248u;
label_23f248:
    // 0x23f248: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23f248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23f24c:
    // 0x23f24c: 0xc08f534  jal         func_23D4D0
    ctx->pc = 0x23F24Cu;
    SET_GPR_U32(ctx, 31, 0x23F254u);
    ctx->pc = 0x23F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F24Cu;
    // 0x23f250: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D4D0u, 0x23F24Cu, 0x23F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F254u;
label_23f254:
    // 0x23f254: 0x83849dec  lb          $a0, -0x6214($gp)
    ctx->pc = 0x23f254u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942188)));
    // 0x23f258: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f25c: 0x1083fff4  beq         $a0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x23F25Cu;
    {
        const bool branch_taken_0x23f25c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f25c) {
            ctx->pc = 0x23F230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f230;
        }
    }
    ctx->pc = 0x23F264u;
    // 0x23f264: 0x1080ffe2  beqz        $a0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x23F264u;
    {
        const bool branch_taken_0x23f264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f264) {
            ctx->pc = 0x23F1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f1f0;
        }
    }
    ctx->pc = 0x23F26Cu;
label_23f26c:
    // 0x23f26c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23F26Cu;
    {
        const bool branch_taken_0x23f26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F26Cu;
        // 0x23f270: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f26c) {
            ctx->pc = 0x23F288u;
            goto label_23f288;
        }
    }
    ctx->pc = 0x23F274u;
label_23f274:
    // 0x23f274: 0xc090554  jal         func_241550
    ctx->pc = 0x23F274u;
    SET_GPR_U32(ctx, 31, 0x23F27Cu);
    ctx->pc = 0x23F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F274u;
    // 0x23f278: 0x97849dfc  lhu         $a0, -0x6204($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241550u, 0x23F274u, 0x23F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F27Cu;
label_23f27c:
    // 0x23f27c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x23F27Cu;
    {
        const bool branch_taken_0x23f27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f27c) {
            ctx->pc = 0x23F240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f240;
        }
    }
    ctx->pc = 0x23F284u;
label_23f284:
    // 0x23f284: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x23f284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23f288:
    // 0x23f288: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23f288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f28c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23f28cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f290: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23f290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23f294: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23f294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f29c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23F2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2A0u;
        // 0x23f2a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F2A8u;
    // 0x23f2a8: 0x0  nop
    ctx->pc = 0x23f2a8u;
    // NOP
    // 0x23f2ac: 0x0  nop
    ctx->pc = 0x23f2acu;
    // NOP
    ctx->pc = 0x23f2b0u;
}
