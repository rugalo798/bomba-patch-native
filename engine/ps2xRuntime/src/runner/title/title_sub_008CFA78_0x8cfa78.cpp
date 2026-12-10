#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CFA78
// Address: 0x8cfa78 - 0x8cfbd0
void title_sub_008CFA78_0x8cfa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFA78_0x8cfa78");
#endif

    switch (ctx->pc) {
        case 0x8cfac0u: goto label_8cfac0;
        case 0x8cfad4u: goto label_8cfad4;
        case 0x8cfae0u: goto label_8cfae0;
        case 0x8cfae8u: goto label_8cfae8;
        case 0x8cfaf4u: goto label_8cfaf4;
        case 0x8cfb10u: goto label_8cfb10;
        case 0x8cfb34u: goto label_8cfb34;
        case 0x8cfb4cu: goto label_8cfb4c;
        case 0x8cfb54u: goto label_8cfb54;
        case 0x8cfb5cu: goto label_8cfb5c;
        case 0x8cfb64u: goto label_8cfb64;
        case 0x8cfb6cu: goto label_8cfb6c;
        case 0x8cfb74u: goto label_8cfb74;
        case 0x8cfb8cu: goto label_8cfb8c;
        default: break;
    }

    ctx->pc = 0x8cfa78u;

    // 0x8cfa78: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8cfa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8cfa7c: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x8cfa7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x8cfa80: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x8cfa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x8cfa84: 0x241701b3  addiu       $s7, $zero, 0x1B3
    ctx->pc = 0x8cfa84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x8cfa88: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x8cfa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x8cfa8c: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x8cfa8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cfa90: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x8cfa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x8cfa94: 0x24150100  addiu       $s5, $zero, 0x100
    ctx->pc = 0x8cfa94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cfa98: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x8cfa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x8cfa9c: 0x241401b7  addiu       $s4, $zero, 0x1B7
    ctx->pc = 0x8cfa9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x8cfaa0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8cfaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x8cfaa4: 0x241301b8  addiu       $s3, $zero, 0x1B8
    ctx->pc = 0x8cfaa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    // 0x8cfaa8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8cfaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x8cfaac: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x8cfaacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8cfab0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x8cfab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x8cfab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cfab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfab8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8cfab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x8cfabc: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cfabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8cfac0:
    // 0x8cfac0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x8CFAC0u;
    {
        const bool branch_taken_0x8cfac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFAC0u;
        // 0x8cfac4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfac0) {
            ctx->pc = 0x8CFBA0u;
            goto label_8cfba0;
        }
    }
    ctx->pc = 0x8CFAC8u;
    // 0x8cfac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfacc: 0xc233ef6  jal         func_8CFBD8
    ctx->pc = 0x8CFACCu;
    SET_GPR_U32(ctx, 31, 0x8CFAD4u);
    ctx->pc = 0x8CFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFACCu;
    // 0x8cfad0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD8u, 0x8CFACCu, 0x8CFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFAD4u;
label_8cfad4:
    // 0x8cfad4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8CFAD4u;
    {
        const bool branch_taken_0x8cfad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFAD4u;
        // 0x8cfad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfad4) {
            ctx->pc = 0x8CFAECu;
            goto label_8cfaec;
        }
    }
    ctx->pc = 0x8CFADCu;
    // 0x8cfadc: 0x0  nop
    ctx->pc = 0x8cfadcu;
    // NOP
label_8cfae0:
    // 0x8cfae0: 0xc233e9c  jal         func_8CFA70
    ctx->pc = 0x8CFAE0u;
    SET_GPR_U32(ctx, 31, 0x8CFAE8u);
    ctx->pc = 0x8CFAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFAE0u;
    // 0x8cfae4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CFAE0u, 0x8CFAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFAE8u;
label_8cfae8:
    // 0x8cfae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cfaec:
    // 0x8cfaec: 0xc2335f8  jal         func_8CD7E0
    ctx->pc = 0x8CFAECu;
    SET_GPR_U32(ctx, 31, 0x8CFAF4u);
    ctx->pc = 0x8CFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFAECu;
    // 0x8cfaf0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CFAECu, 0x8CFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFAF4u;
label_8cfaf4:
    // 0x8cfaf4: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CFAF4u;
    {
        const bool branch_taken_0x8cfaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x8CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFAF4u;
        // 0x8cfaf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfaf4) {
            ctx->pc = 0x8CFB08u;
            goto label_8cfb08;
        }
    }
    ctx->pc = 0x8CFAFCu;
    // 0x8cfafc: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cfafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cfb00: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8CFB00u;
    {
        const bool branch_taken_0x8cfb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cfb00) {
            ctx->pc = 0x8CFAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfae0;
        }
    }
    ctx->pc = 0x8CFB08u;
label_8cfb08:
    // 0x8cfb08: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFB08u;
    SET_GPR_U32(ctx, 31, 0x8CFB10u);
    ctx->pc = 0x8CFB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFB08u;
    // 0x8cfb0c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFB08u, 0x8CFB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFB10u;
label_8cfb10:
    // 0x8cfb10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8cfb10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfb14: 0x1077000d  beq         $v1, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x8CFB14u;
    {
        const bool branch_taken_0x8cfb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x8CFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB14u;
        // 0x8cfb18: 0x2c6201b4  sltiu       $v0, $v1, 0x1B4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)436) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb14) {
            ctx->pc = 0x8CFB4Cu;
            goto label_8cfb4c;
        }
    }
    ctx->pc = 0x8CFB1Cu;
    // 0x8cfb1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CFB1Cu;
    {
        const bool branch_taken_0x8cfb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cfb1c) {
            ctx->pc = 0x8CFB34u;
            goto label_8cfb34;
        }
    }
    ctx->pc = 0x8CFB24u;
    // 0x8cfb24: 0x10750011  beq         $v1, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CFB24u;
    {
        const bool branch_taken_0x8cfb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x8cfb24) {
            ctx->pc = 0x8CFB6Cu;
            goto label_8cfb6c;
        }
    }
    ctx->pc = 0x8CFB2Cu;
    // 0x8cfb2c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x8CFB2Cu;
    {
        const bool branch_taken_0x8cfb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB2Cu;
        // 0x8cfb30: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb2c) {
            ctx->pc = 0x8CFAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfac0;
        }
    }
    ctx->pc = 0x8CFB34u;
label_8cfb34:
    // 0x8cfb34: 0x1074001a  beq         $v1, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x8CFB34u;
    {
        const bool branch_taken_0x8cfb34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x8CFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB34u;
        // 0x8cfb38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb34) {
            ctx->pc = 0x8CFBA0u;
            goto label_8cfba0;
        }
    }
    ctx->pc = 0x8CFB3Cu;
    // 0x8cfb3c: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CFB3Cu;
    {
        const bool branch_taken_0x8cfb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x8cfb3c) {
            ctx->pc = 0x8CFB5Cu;
            goto label_8cfb5c;
        }
    }
    ctx->pc = 0x8CFB44u;
    // 0x8cfb44: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x8CFB44u;
    {
        const bool branch_taken_0x8cfb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB44u;
        // 0x8cfb48: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb44) {
            ctx->pc = 0x8CFAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfac0;
        }
    }
    ctx->pc = 0x8CFB4Cu;
label_8cfb4c:
    // 0x8cfb4c: 0xc233be0  jal         func_8CEF80
    ctx->pc = 0x8CFB4Cu;
    SET_GPR_U32(ctx, 31, 0x8CFB54u);
    ctx->pc = 0x8CFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFB4Cu;
    // 0x8cfb50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEF80u, 0x8CFB4Cu, 0x8CFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFB54u;
label_8cfb54:
    // 0x8cfb54: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x8CFB54u;
    {
        const bool branch_taken_0x8cfb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB54u;
        // 0x8cfb58: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb54) {
            ctx->pc = 0x8CFAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfac0;
        }
    }
    ctx->pc = 0x8CFB5Cu;
label_8cfb5c:
    // 0x8cfb5c: 0xc233c8c  jal         func_8CF230
    ctx->pc = 0x8CFB5Cu;
    SET_GPR_U32(ctx, 31, 0x8CFB64u);
    ctx->pc = 0x8CFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFB5Cu;
    // 0x8cfb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF230u, 0x8CFB5Cu, 0x8CFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFB64u;
label_8cfb64:
    // 0x8cfb64: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x8CFB64u;
    {
        const bool branch_taken_0x8cfb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFB64u;
        // 0x8cfb68: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfb64) {
            ctx->pc = 0x8CFAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfac0;
        }
    }
    ctx->pc = 0x8CFB6Cu;
label_8cfb6c:
    // 0x8cfb6c: 0xc233cb4  jal         func_8CF2D0
    ctx->pc = 0x8CFB6Cu;
    SET_GPR_U32(ctx, 31, 0x8CFB74u);
    ctx->pc = 0x8CFB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFB6Cu;
    // 0x8cfb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF2D0u, 0x8CFB6Cu, 0x8CFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFB74u;
label_8cfb74:
    // 0x8cfb74: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8cfb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8cfb78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8cfb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfb7c: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x8cfb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x8cfb80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x8cfb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x8cfb84: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8CFB84u;
    SET_GPR_U32(ctx, 31, 0x8CFB8Cu);
    ctx->pc = 0x8CFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFB84u;
    // 0x8cfb88: 0xffb20008  sd          $s2, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8CFB84u, 0x8CFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFB8Cu;
label_8cfb8c:
    // 0x8cfb8c: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x8cfb8cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cfb90: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x8cfb90u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8cfb94: 0xfe020840  sd          $v0, 0x840($s0)
    ctx->pc = 0x8cfb94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2112), GPR_U64(ctx, 2));
    // 0x8cfb98: 0xfe030838  sd          $v1, 0x838($s0)
    ctx->pc = 0x8cfb98u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2104), GPR_U64(ctx, 3));
    // 0x8cfb9c: 0x8e020160  lw          $v0, 0x160($s0)
    ctx->pc = 0x8cfb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_8cfba0:
    // 0x8cfba0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8cfba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cfba4: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x8cfba4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cfba8: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x8cfba8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cfbac: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x8cfbacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cfbb0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x8cfbb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cfbb4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x8cfbb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cfbb8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x8cfbb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cfbbc: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x8cfbbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cfbc0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8cfbc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cfbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFBC4u;
        // 0x8cfbc8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFBCCu;
    // 0x8cfbcc: 0x0  nop
    ctx->pc = 0x8cfbccu;
    // NOP
    ctx->pc = 0x8cfbd0u;
}
