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

// Function: sub_0013CD00
// Address: 0x13cd00 - 0x13cee0
void sub_0013CD00_0x13cd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CD00_0x13cd00");
#endif

    switch (ctx->pc) {
        case 0x13cd44u: goto label_13cd44;
        case 0x13cd54u: goto label_13cd54;
        case 0x13cd68u: goto label_13cd68;
        case 0x13cd74u: goto label_13cd74;
        case 0x13cd90u: goto label_13cd90;
        case 0x13cddcu: goto label_13cddc;
        case 0x13cde8u: goto label_13cde8;
        case 0x13cdf4u: goto label_13cdf4;
        case 0x13ce00u: goto label_13ce00;
        case 0x13ce08u: goto label_13ce08;
        case 0x13ce14u: goto label_13ce14;
        case 0x13ce1cu: goto label_13ce1c;
        case 0x13ce24u: goto label_13ce24;
        case 0x13ce40u: goto label_13ce40;
        case 0x13ce50u: goto label_13ce50;
        case 0x13ce60u: goto label_13ce60;
        case 0x13ce74u: goto label_13ce74;
        case 0x13ce7cu: goto label_13ce7c;
        case 0x13ce84u: goto label_13ce84;
        case 0x13cea0u: goto label_13cea0;
        case 0x13ceb0u: goto label_13ceb0;
        case 0x13ceb8u: goto label_13ceb8;
        default: break;
    }

    ctx->pc = 0x13cd00u;

    // 0x13cd00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x13cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x13cd04: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13cd08: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13cd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13cd0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13cd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13cd10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13cd14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13cd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13cd18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13cd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13cd1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13cd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13cd20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13cd24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13cd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13cd28: 0x8c930044  lw          $s3, 0x44($a0)
    ctx->pc = 0x13cd28u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x13cd2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13cd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd30: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x13cd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x13cd34: 0x8c72d984  lw          $s2, -0x267C($v1)
    ctx->pc = 0x13cd34u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4DD984u));
    // 0x13cd38: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x13cd38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x13cd3c: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x13CD3Cu;
    {
        const bool branch_taken_0x13cd3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD3Cu;
        // 0x13cd40: 0x85b021  addu        $s6, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd3c) {
            ctx->pc = 0x13CEB8u;
            goto label_13ceb8;
        }
    }
    ctx->pc = 0x13CD44u;
label_13cd44:
    // 0x13cd44: 0x270a023  subu        $s4, $s3, $s0
    ctx->pc = 0x13cd44u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x13cd48: 0x2a810100  slti        $at, $s4, 0x100
    ctx->pc = 0x13cd48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13cd4c: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x13CD4Cu;
    {
        const bool branch_taken_0x13cd4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cd4c) {
            ctx->pc = 0x13CE74u;
            goto label_13ce74;
        }
    }
    ctx->pc = 0x13CD54u;
label_13cd54:
    // 0x13cd54: 0x2a010200  slti        $at, $s0, 0x200
    ctx->pc = 0x13cd54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x13cd58: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13CD58u;
    {
        const bool branch_taken_0x13cd58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cd58) {
            ctx->pc = 0x13CD68u;
            goto label_13cd68;
        }
    }
    ctx->pc = 0x13CD60u;
    // 0x13cd60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13CD60u;
    {
        const bool branch_taken_0x13cd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD60u;
        // 0x13cd64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd60) {
            ctx->pc = 0x13CD6Cu;
            goto label_13cd6c;
        }
    }
    ctx->pc = 0x13CD68u;
label_13cd68:
    // 0x13cd68: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x13cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_13cd6c:
    // 0x13cd6c: 0xc0484f0  jal         func_1213C0
    ctx->pc = 0x13CD6Cu;
    SET_GPR_U32(ctx, 31, 0x13CD74u);
    ctx->pc = 0x13CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD6Cu;
    // 0x13cd70: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1213C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1213C0u, 0x13CD6Cu, 0x13CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD74u;
label_13cd74:
    // 0x13cd74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x13cd74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cd78: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13cd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13cd7c: 0x15193c  dsll32      $v1, $s5, 4
    ctx->pc = 0x13cd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 4));
    // 0x13cd80: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13cd84: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13cd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13cd88: 0xc040cb6  jal         func_1032D8
    ctx->pc = 0x13CD88u;
    SET_GPR_U32(ctx, 31, 0x13CD90u);
    ctx->pc = 0x13CD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD88u;
    // 0x13cd8c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032D8u, 0x13CD88u, 0x13CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD90u;
label_13cd90:
    // 0x13cd90: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x13cd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x13cd94: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x13cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x13cd98: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x13cd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x13cd9c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x13cd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x13cda0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x13cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13cda4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x13cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cda8: 0x2c32821  addu        $a1, $s6, $v1
    ctx->pc = 0x13cda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x13cdac: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x13cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x13cdb0: 0x23102  srl         $a2, $v0, 4
    ctx->pc = 0x13cdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x13cdb4: 0x2684ffff  addiu       $a0, $s4, -0x1
    ctx->pc = 0x13cdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x13cdb8: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x13cdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x13cdbc: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x13cdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x13cdc0: 0x833825  or          $a3, $a0, $v1
    ctx->pc = 0x13cdc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13cdc4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cdc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cdc8: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x13cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x13cdcc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13cdd0: 0x3c026900  lui         $v0, 0x6900
    ctx->pc = 0x13cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26880 << 16));
    // 0x13cdd4: 0xc040cd0  jal         func_103340
    ctx->pc = 0x13CDD4u;
    SET_GPR_U32(ctx, 31, 0x13CDDCu);
    ctx->pc = 0x13CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDD4u;
    // 0x13cdd8: 0x624025  or          $t0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103340u, 0x13CDD4u, 0x13CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDDCu;
label_13cddc:
    // 0x13cddc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13cde0: 0xc040d12  jal         func_103448
    ctx->pc = 0x13CDE0u;
    SET_GPR_U32(ctx, 31, 0x13CDE8u);
    ctx->pc = 0x13CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDE0u;
    // 0x13cde4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103448u, 0x13CDE0u, 0x13CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDE8u;
label_13cde8:
    // 0x13cde8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13cde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13cdec: 0xc040d28  jal         func_1034A0
    ctx->pc = 0x13CDECu;
    SET_GPR_U32(ctx, 31, 0x13CDF4u);
    ctx->pc = 0x13CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDECu;
    // 0x13cdf0: 0x3c051400  lui         $a1, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5120 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034A0u, 0x13CDECu, 0x13CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDF4u;
label_13cdf4:
    // 0x13cdf4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x13cdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13cdf8: 0xc040d28  jal         func_1034A0
    ctx->pc = 0x13CDF8u;
    SET_GPR_U32(ctx, 31, 0x13CE00u);
    ctx->pc = 0x13CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDF8u;
    // 0x13cdfc: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034A0u, 0x13CDF8u, 0x13CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE00u;
label_13ce00:
    // 0x13ce00: 0xc040cba  jal         func_1032E8
    ctx->pc = 0x13CE00u;
    SET_GPR_U32(ctx, 31, 0x13CE08u);
    ctx->pc = 0x13CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE00u;
    // 0x13ce04: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032E8u, 0x13CE00u, 0x13CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE08u;
label_13ce08:
    // 0x13ce08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13ce08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce0c: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x13CE0Cu;
    SET_GPR_U32(ctx, 31, 0x13CE14u);
    ctx->pc = 0x13CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE0Cu;
    // 0x13ce10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x13CE0Cu, 0x13CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE14u;
label_13ce14:
    // 0x13ce14: 0xc0484cc  jal         func_121330
    ctx->pc = 0x13CE14u;
    SET_GPR_U32(ctx, 31, 0x13CE1Cu);
    ctx->pc = 0x121330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121330u, 0x13CE14u, 0x13CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE1Cu;
label_13ce1c:
    // 0x13ce1c: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x13CE1Cu;
    SET_GPR_U32(ctx, 31, 0x13CE24u);
    ctx->pc = 0x13CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE1Cu;
    // 0x13ce20: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x13CE1Cu, 0x13CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE24u;
label_13ce24:
    // 0x13ce24: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x13ce24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce28: 0xac510080  sw          $s1, 0x80($v0)
    ctx->pc = 0x13ce28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 17));
    // 0x13ce2c: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x13ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x13ce30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13ce30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce34: 0x34454000  ori         $a1, $v0, 0x4000
    ctx->pc = 0x13ce34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x13ce38: 0xc0408a4  jal         func_102290
    ctx->pc = 0x13CE38u;
    SET_GPR_U32(ctx, 31, 0x13CE40u);
    ctx->pc = 0x13CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE38u;
    // 0x13ce3c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102290u, 0x13CE38u, 0x13CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE40u;
label_13ce40:
    // 0x13ce40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13ce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13ce44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce48: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13CE48u;
    SET_GPR_U32(ctx, 31, 0x13CE50u);
    ctx->pc = 0x13CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE48u;
    // 0x13ce4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13CE48u, 0x13CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE50u;
label_13ce50:
    // 0x13ce50: 0x2a010200  slti        $at, $s0, 0x200
    ctx->pc = 0x13ce50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x13ce54: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x13CE54u;
    {
        const bool branch_taken_0x13ce54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ce54) {
            ctx->pc = 0x13CE7Cu;
            goto label_13ce7c;
        }
    }
    ctx->pc = 0x13CE5Cu;
    // 0x13ce5c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x13ce5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_13ce60:
    // 0x13ce60: 0x213182a  slt         $v1, $s0, $s3
    ctx->pc = 0x13ce60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x13ce64: 0x1460ffb7  bnez        $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x13CE64u;
    {
        const bool branch_taken_0x13ce64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ce64) {
            ctx->pc = 0x13CD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cd44;
        }
    }
    ctx->pc = 0x13CE6Cu;
    // 0x13ce6c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x13CE6Cu;
    {
        const bool branch_taken_0x13ce6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CE6Cu;
        // 0x13ce70: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ce6c) {
            ctx->pc = 0x13CEBCu;
            goto label_13cebc;
        }
    }
    ctx->pc = 0x13CE74u;
label_13ce74:
    // 0x13ce74: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x13CE74u;
    {
        const bool branch_taken_0x13ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CE74u;
        // 0x13ce78: 0x24140100  addiu       $s4, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ce74) {
            ctx->pc = 0x13CD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cd54;
        }
    }
    ctx->pc = 0x13CE7Cu;
label_13ce7c:
    // 0x13ce7c: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x13CE7Cu;
    SET_GPR_U32(ctx, 31, 0x13CE84u);
    ctx->pc = 0x13CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE7Cu;
    // 0x13ce80: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x13CE7Cu, 0x13CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE84u;
label_13ce84:
    // 0x13ce84: 0xac510080  sw          $s1, 0x80($v0)
    ctx->pc = 0x13ce84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 17));
    // 0x13ce88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13ce88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13ce8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce90: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x13ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x13ce94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ce98: 0xc0408a4  jal         func_102290
    ctx->pc = 0x13CE98u;
    SET_GPR_U32(ctx, 31, 0x13CEA0u);
    ctx->pc = 0x13CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE98u;
    // 0x13ce9c: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102290u, 0x13CE98u, 0x13CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEA0u;
label_13cea0:
    // 0x13cea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13cea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13cea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cea8: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13CEA8u;
    SET_GPR_U32(ctx, 31, 0x13CEB0u);
    ctx->pc = 0x13CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEA8u;
    // 0x13ceac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13CEA8u, 0x13CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEB0u;
label_13ceb0:
    // 0x13ceb0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x13CEB0u;
    {
        const bool branch_taken_0x13ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEB0u;
        // 0x13ceb4: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ceb0) {
            ctx->pc = 0x13CE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ce60;
        }
    }
    ctx->pc = 0x13CEB8u;
label_13ceb8:
    // 0x13ceb8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13ceb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_13cebc:
    // 0x13cebc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13cebcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cec0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13cec0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13cec4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13cec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13cec8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13cec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13cecc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ceccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ced0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ced0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ced4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ced4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ced8: 0x3e00008  jr          $ra
    ctx->pc = 0x13CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CED8u;
        // 0x13cedc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CEE0u;
}
