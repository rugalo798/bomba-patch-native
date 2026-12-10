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

// Function: sub_0016CD00
// Address: 0x16cd00 - 0x16cef8
void sub_0016CD00_0x16cd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CD00_0x16cd00");
#endif

    switch (ctx->pc) {
        case 0x16cd60u: goto label_16cd60;
        case 0x16cd8cu: goto label_16cd8c;
        case 0x16cda0u: goto label_16cda0;
        case 0x16cda8u: goto label_16cda8;
        case 0x16cdb4u: goto label_16cdb4;
        case 0x16cdc8u: goto label_16cdc8;
        case 0x16cdd0u: goto label_16cdd0;
        case 0x16cdd8u: goto label_16cdd8;
        case 0x16cdf4u: goto label_16cdf4;
        case 0x16cdfcu: goto label_16cdfc;
        case 0x16ce30u: goto label_16ce30;
        case 0x16ce78u: goto label_16ce78;
        case 0x16cea0u: goto label_16cea0;
        default: break;
    }

    ctx->pc = 0x16cd00u;

    // 0x16cd00: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x16cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x16cd04: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16cd08: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x16cd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
    // 0x16cd0c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x16cd0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd10: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x16cd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x16cd14: 0x24439f40  addiu       $v1, $v0, -0x60C0
    ctx->pc = 0x16cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
    // 0x16cd18: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x16cd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x16cd1c: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x16cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x16cd20: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x16cd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x16cd24: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x16cd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x16cd28: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x16cd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x16cd2c: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x16cd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x16cd30: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x16cd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
    // 0x16cd34: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x16cd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
    // 0x16cd38: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x16cd38u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x369F40u));
    // 0x16cd3c: 0x12600030  beqz        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x16CD3Cu;
    {
        const bool branch_taken_0x16cd3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD3Cu;
        // 0x16cd40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd3c) {
            ctx->pc = 0x16CE00u;
            goto label_16ce00;
        }
    }
    ctx->pc = 0x16CD44u;
    // 0x16cd44: 0x8c740004  lw          $s4, 0x4($v1)
    ctx->pc = 0x16cd44u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x16cd48: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x16CD48u;
    {
        const bool branch_taken_0x16cd48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD48u;
        // 0x16cd4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd48) {
            ctx->pc = 0x16CDE4u;
            goto label_16cde4;
        }
    }
    ctx->pc = 0x16CD50u;
    // 0x16cd50: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x16cd50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd54: 0x3c1e003b  lui         $fp, 0x3B
    ctx->pc = 0x16cd54u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)59 << 16));
    // 0x16cd58: 0x3c17003b  lui         $s7, 0x3B
    ctx->pc = 0x16cd58u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)59 << 16));
    // 0x16cd5c: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x16cd5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16cd60:
    // 0x16cd60: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x16cd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x16cd64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16cd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cd68: 0x8eb00008  lw          $s0, 0x8($s5)
    ctx->pc = 0x16cd68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x16cd6c: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x16cd6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16cd70: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x16cd70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x16cd74: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x16cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x16cd78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x16cd78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16cd7c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x16cd7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16cd80: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x16cd80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x16cd84: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16CD84u;
    SET_GPR_U32(ctx, 31, 0x16CD8Cu);
    ctx->pc = 0x16CD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CD84u;
    // 0x16cd88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16CD84u, 0x16CD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD8Cu;
label_16cd8c:
    // 0x16cd8c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16cd8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cd90: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16CD90u;
    {
        const bool branch_taken_0x16cd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD90u;
        // 0x16cd94: 0x24046900  addiu       $a0, $zero, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd90) {
            ctx->pc = 0x16CDD8u;
            goto label_16cdd8;
        }
    }
    ctx->pc = 0x16CD98u;
    // 0x16cd98: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CD98u;
    SET_GPR_U32(ctx, 31, 0x16CDA0u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CD98u, 0x16CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDA0u;
label_16cda0:
    // 0x16cda0: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16CDA0u;
    SET_GPR_U32(ctx, 31, 0x16CDA8u);
    ctx->pc = 0x16CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDA0u;
    // 0x16cda4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16CDA0u, 0x16CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDA8u;
label_16cda8:
    // 0x16cda8: 0x24046901  addiu       $a0, $zero, 0x6901
    ctx->pc = 0x16cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26881));
    // 0x16cdac: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CDACu;
    SET_GPR_U32(ctx, 31, 0x16CDB4u);
    ctx->pc = 0x16CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDACu;
    // 0x16cdb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CDACu, 0x16CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDB4u;
label_16cdb4:
    // 0x16cdb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16cdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cdb8: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16CDB8u;
    {
        const bool branch_taken_0x16cdb8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CDB8u;
        // 0x16cdbc: 0x26e4cea0  addiu       $a0, $s7, -0x3160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294954656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cdb8) {
            ctx->pc = 0x16CDD0u;
            goto label_16cdd0;
        }
    }
    ctx->pc = 0x16CDC0u;
    // 0x16cdc0: 0xc057124  jal         func_15C490
    ctx->pc = 0x16CDC0u;
    SET_GPR_U32(ctx, 31, 0x16CDC8u);
    ctx->pc = 0x16CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDC0u;
    // 0x16cdc4: 0x27c4ce78  addiu       $a0, $fp, -0x3188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294954616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16CDC0u, 0x16CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDC8u;
label_16cdc8:
    // 0x16cdc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16CDC8u;
    {
        const bool branch_taken_0x16cdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CDC8u;
        // 0x16cdcc: 0x234102b  sltu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cdc8) {
            ctx->pc = 0x16CDDCu;
            goto label_16cddc;
        }
    }
    ctx->pc = 0x16CDD0u;
label_16cdd0:
    // 0x16cdd0: 0xc057124  jal         func_15C490
    ctx->pc = 0x16CDD0u;
    SET_GPR_U32(ctx, 31, 0x16CDD8u);
    ctx->pc = 0x16CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDD0u;
    // 0x16cdd4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16CDD0u, 0x16CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDD8u;
label_16cdd8:
    // 0x16cdd8: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x16cdd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_16cddc:
    // 0x16cddc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x16CDDCu;
    {
        const bool branch_taken_0x16cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CDDCu;
        // 0x16cde0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cddc) {
            ctx->pc = 0x16CD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cd60;
        }
    }
    ctx->pc = 0x16CDE4u;
label_16cde4:
    // 0x16cde4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16cde4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16cde8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x16cde8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cdec: 0xc057124  jal         func_15C490
    ctx->pc = 0x16CDECu;
    SET_GPR_U32(ctx, 31, 0x16CDF4u);
    ctx->pc = 0x16CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDECu;
    // 0x16cdf0: 0x2484cec0  addiu       $a0, $a0, -0x3140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16CDECu, 0x16CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDF4u;
label_16cdf4:
    // 0x16cdf4: 0xc05b3be  jal         func_16CEF8
    ctx->pc = 0x16CDF4u;
    SET_GPR_U32(ctx, 31, 0x16CDFCu);
    ctx->pc = 0x16CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEF8u, 0x16CDF4u, 0x16CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDFCu;
label_16cdfc:
    // 0x16cdfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16ce00:
    // 0x16ce00: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x16ce00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x16ce04: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x16ce04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x16ce08: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x16ce08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x16ce0c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x16ce0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x16ce10: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x16ce10u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x16ce14: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x16ce14u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x16ce18: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x16ce18u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x16ce1c: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x16ce1cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x16ce20: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x16ce20u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x16ce24: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x16ce24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x16ce28: 0x3e00008  jr          $ra
    ctx->pc = 0x16CE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CE28u;
        // 0x16ce2c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CE30u;
label_16ce30:
    // 0x16ce30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16ce34: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16ce38: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x16ce38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ce40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16ce40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ce44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ce48: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16ce48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16ce4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16ce50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16ce50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce54: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x16ce58: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x16ce58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ce5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ce60: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16ce64: 0x1a800018  blez        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x16CE64u;
    {
        const bool branch_taken_0x16ce64 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x16CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CE64u;
        // 0x16ce68: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ce64) {
            ctx->pc = 0x16CEC8u;
            goto label_16cec8;
        }
    }
    ctx->pc = 0x16CE6Cu;
    // 0x16ce6c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16ce70: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x16ce70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce74: 0x24559f40  addiu       $s5, $v0, -0x60C0
    ctx->pc = 0x16ce74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
label_16ce78:
    // 0x16ce78: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x16ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x16ce7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16ce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce80: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x16ce80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x16ce84: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x16ce84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16ce88: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16ce88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16ce8c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x16ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16ce90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16ce90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16ce94: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x16ce94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16ce98: 0xc05b1ec  jal         func_16C7B0
    ctx->pc = 0x16CE98u;
    SET_GPR_U32(ctx, 31, 0x16CEA0u);
    ctx->pc = 0x16CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE98u;
    // 0x16ce9c: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C7B0u, 0x16CE98u, 0x16CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CEA0u;
label_16cea0:
    // 0x16cea0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16CEA0u;
    {
        const bool branch_taken_0x16cea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEA0u;
        // 0x16cea4: 0x214182a  slt         $v1, $s0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cea0) {
            ctx->pc = 0x16CEC0u;
            goto label_16cec0;
        }
    }
    ctx->pc = 0x16CEA8u;
    // 0x16cea8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x16cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16ceac: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x16ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x16ceb0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x16ceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16ceb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16CEB4u;
    {
        const bool branch_taken_0x16ceb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEB4u;
        // 0x16ceb8: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ceb4) {
            ctx->pc = 0x16CED0u;
            goto label_16ced0;
        }
    }
    ctx->pc = 0x16CEBCu;
    // 0x16cebc: 0x0  nop
    ctx->pc = 0x16cebcu;
    // NOP
label_16cec0:
    // 0x16cec0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x16CEC0u;
    {
        const bool branch_taken_0x16cec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEC0u;
        // 0x16cec4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cec0) {
            ctx->pc = 0x16CE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ce78;
        }
    }
    ctx->pc = 0x16CEC8u;
label_16cec8:
    // 0x16cec8: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x16cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x16cecc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x16ceccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_16ced0:
    // 0x16ced0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ced0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ced4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ced4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ced8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ced8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16cedc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16cedcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16cee0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16cee0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16cee4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16cee4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16cee8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16cee8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ceec: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16ceecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16cef0: 0x3e00008  jr          $ra
    ctx->pc = 0x16CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEF0u;
        // 0x16cef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CEF8u;
}
