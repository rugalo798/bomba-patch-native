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

// Function: sub_00324D70
// Address: 0x324d70 - 0x324ec0
void sub_00324D70_0x324d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324D70_0x324d70");
#endif

    switch (ctx->pc) {
        case 0x324d98u: goto label_324d98;
        case 0x324dccu: goto label_324dcc;
        case 0x324dd4u: goto label_324dd4;
        case 0x324e08u: goto label_324e08;
        case 0x324e20u: goto label_324e20;
        case 0x324e28u: goto label_324e28;
        case 0x324e3cu: goto label_324e3c;
        case 0x324e5cu: goto label_324e5c;
        case 0x324e64u: goto label_324e64;
        case 0x324e78u: goto label_324e78;
        case 0x324e80u: goto label_324e80;
        default: break;
    }

    ctx->pc = 0x324d70u;

    // 0x324d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x324d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x324d74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x324d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x324d78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x324d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x324d7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x324d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x324d80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x324d80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324d84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x324d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x324d88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x324d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324d8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x324d8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324d90: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x324D90u;
    SET_GPR_U32(ctx, 31, 0x324D98u);
    ctx->pc = 0x324D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324D90u;
    // 0x324d94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x324D90u, 0x324D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324D98u;
label_324d98:
    // 0x324d98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x324d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x324d9c: 0x5043003c  beql        $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x324D9Cu;
    {
        const bool branch_taken_0x324d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x324d9c) {
            ctx->pc = 0x324DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324D9Cu;
            // 0x324da0: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324DA4u;
    // 0x324da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x324da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324da8: 0x50430039  beql        $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x324DA8u;
    {
        const bool branch_taken_0x324da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x324da8) {
            ctx->pc = 0x324DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324DA8u;
            // 0x324dac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324DB0u;
    // 0x324db0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x324db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324db4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x324DB4u;
    {
        const bool branch_taken_0x324db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x324db4) {
            ctx->pc = 0x324DCCu;
            goto label_324dcc;
        }
    }
    ctx->pc = 0x324DBCu;
    // 0x324dbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324DBCu;
    {
        const bool branch_taken_0x324dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324dbc) {
            ctx->pc = 0x324DCCu;
            goto label_324dcc;
        }
    }
    ctx->pc = 0x324DC4u;
    // 0x324dc4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x324DC4u;
    {
        const bool branch_taken_0x324dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324DC4u;
        // 0x324dc8: 0xa2700000  sb          $s0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324dc4) {
            ctx->pc = 0x324E94u;
            goto label_324e94;
        }
    }
    ctx->pc = 0x324DCCu;
label_324dcc:
    // 0x324dcc: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x324DCCu;
    SET_GPR_U32(ctx, 31, 0x324DD4u);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x324DCCu, 0x324DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324DD4u;
label_324dd4:
    // 0x324dd4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x324dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324dd8: 0x5243002d  beql        $s2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x324DD8u;
    {
        const bool branch_taken_0x324dd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x324dd8) {
            ctx->pc = 0x324DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324DD8u;
            // 0x324ddc: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324DE0u;
    // 0x324de0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x324de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x324de4: 0x12440024  beq         $s2, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x324DE4u;
    {
        const bool branch_taken_0x324de4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x324de4) {
            ctx->pc = 0x324E78u;
            goto label_324e78;
        }
    }
    ctx->pc = 0x324DECu;
    // 0x324dec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x324decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324df0: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x324DF0u;
    {
        const bool branch_taken_0x324df0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x324df0) {
            ctx->pc = 0x324E3Cu;
            goto label_324e3c;
        }
    }
    ctx->pc = 0x324DF8u;
    // 0x324df8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x324DF8u;
    {
        const bool branch_taken_0x324df8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x324df8) {
            ctx->pc = 0x324E08u;
            goto label_324e08;
        }
    }
    ctx->pc = 0x324E00u;
    // 0x324e00: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x324E00u;
    {
        const bool branch_taken_0x324e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324e00) {
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E08u;
label_324e08:
    // 0x324e08: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x324E08u;
    {
        const bool branch_taken_0x324e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x324e08) {
            ctx->pc = 0x324E20u;
            goto label_324e20;
        }
    }
    ctx->pc = 0x324E10u;
    // 0x324e10: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x324E10u;
    {
        const bool branch_taken_0x324e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x324e10) {
            ctx->pc = 0x324E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324E10u;
            // 0x324e14: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E18u;
    // 0x324e18: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x324E18u;
    {
        const bool branch_taken_0x324e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324E18u;
        // 0x324e1c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324e18) {
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E20u;
label_324e20:
    // 0x324e20: 0xc0c4994  jal         func_312650
    ctx->pc = 0x324E20u;
    SET_GPR_U32(ctx, 31, 0x324E28u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x324E20u, 0x324E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324E28u;
label_324e28:
    // 0x324e28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x324e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324e2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x324e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324e30: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x324e30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x324e34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x324E34u;
    {
        const bool branch_taken_0x324e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324E34u;
        // 0x324e38: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x324e34) {
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E3Cu;
label_324e3c:
    // 0x324e3c: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x324E3Cu;
    {
        const bool branch_taken_0x324e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x324e3c) {
            ctx->pc = 0x324E5Cu;
            goto label_324e5c;
        }
    }
    ctx->pc = 0x324E44u;
    // 0x324e44: 0x50430012  beql        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x324E44u;
    {
        const bool branch_taken_0x324e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x324e44) {
            ctx->pc = 0x324E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324E44u;
            // 0x324e48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E4Cu;
    // 0x324e4c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x324E4Cu;
    {
        const bool branch_taken_0x324e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324e4c) {
            ctx->pc = 0x324E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324E4Cu;
            // 0x324e50: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E54u;
    // 0x324e54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x324E54u;
    {
        const bool branch_taken_0x324e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324e54) {
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E5Cu;
label_324e5c:
    // 0x324e5c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x324E5Cu;
    SET_GPR_U32(ctx, 31, 0x324E64u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x324E5Cu, 0x324E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324E64u;
label_324e64:
    // 0x324e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x324e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324e68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x324e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324e6c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x324e6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x324e70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x324E70u;
    {
        const bool branch_taken_0x324e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324E70u;
        // 0x324e74: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x324e70) {
            ctx->pc = 0x324E90u;
            goto label_324e90;
        }
    }
    ctx->pc = 0x324E78u;
label_324e78:
    // 0x324e78: 0xc0c4994  jal         func_312650
    ctx->pc = 0x324E78u;
    SET_GPR_U32(ctx, 31, 0x324E80u);
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x324E78u, 0x324E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324E80u;
label_324e80:
    // 0x324e80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x324e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x324e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324e88: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x324e88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x324e8c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x324e8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_324e90:
    // 0x324e90: 0xa2700000  sb          $s0, 0x0($s3)
    ctx->pc = 0x324e90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
label_324e94:
    // 0x324e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324e98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x324e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x324e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x324e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x324ea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x324ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x324ea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x324ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x324ea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x324ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x324eac: 0x3e00008  jr          $ra
    ctx->pc = 0x324EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x324EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324EACu;
        // 0x324eb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324EB4u;
    // 0x324eb4: 0x0  nop
    ctx->pc = 0x324eb4u;
    // NOP
    // 0x324eb8: 0x0  nop
    ctx->pc = 0x324eb8u;
    // NOP
    // 0x324ebc: 0x0  nop
    ctx->pc = 0x324ebcu;
    // NOP
    ctx->pc = 0x324ec0u;
}
