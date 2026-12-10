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

// Function: sub_008CBC00
// Address: 0x8cbc00 - 0x8cbd90
void sub_008CBC00_0x8cbc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CBC00_0x8cbc00");
#endif

    switch (ctx->pc) {
        case 0x8cbc58u: goto label_8cbc58;
        case 0x8cbc64u: goto label_8cbc64;
        case 0x8cbc6cu: goto label_8cbc6c;
        case 0x8cbca8u: goto label_8cbca8;
        case 0x8cbce4u: goto label_8cbce4;
        case 0x8cbcecu: goto label_8cbcec;
        case 0x8cbcf8u: goto label_8cbcf8;
        case 0x8cbd10u: goto label_8cbd10;
        case 0x8cbd4cu: goto label_8cbd4c;
        case 0x8cbd54u: goto label_8cbd54;
        case 0x8cbd60u: goto label_8cbd60;
        case 0x8cbd68u: goto label_8cbd68;
        case 0x8cbd70u: goto label_8cbd70;
        default: break;
    }

    ctx->pc = 0x8cbc00u;

    // 0x8cbc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cbc04: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbc08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cbc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cbc0c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8cbc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cbc10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cbc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cbc14: 0x8c44f460  lw          $a0, -0xBA0($v0)
    ctx->pc = 0x8cbc14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CF460u));
    // 0x8cbc18: 0x1083004e  beq         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x8CBC18u;
    {
        const bool branch_taken_0x8cbc18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x8CBC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBC18u;
        // 0x8cbc1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbc18) {
            ctx->pc = 0x8CBD54u;
            goto label_8cbd54;
        }
    }
    ctx->pc = 0x8CBC20u;
    // 0x8cbc20: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cbc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cbc24: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x8CBC24u;
    {
        const bool branch_taken_0x8cbc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cbc24) {
            ctx->pc = 0x8CBCECu;
            goto label_8cbcec;
        }
    }
    ctx->pc = 0x8CBC2Cu;
    // 0x8cbc2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbc30: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x8CBC30u;
    {
        const bool branch_taken_0x8cbc30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cbc30) {
            ctx->pc = 0x8CBCECu;
            goto label_8cbcec;
        }
    }
    ctx->pc = 0x8CBC38u;
    // 0x8cbc38: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cbc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cbc3c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBC3Cu;
    {
        const bool branch_taken_0x8cbc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cbc3c) {
            ctx->pc = 0x8CBC58u;
            goto label_8cbc58;
        }
    }
    ctx->pc = 0x8CBC44u;
    // 0x8cbc44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbc48: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBC48u;
    {
        const bool branch_taken_0x8cbc48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cbc48) {
            ctx->pc = 0x8CBC58u;
            goto label_8cbc58;
        }
    }
    ctx->pc = 0x8CBC50u;
    // 0x8cbc50: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x8CBC50u;
    {
        const bool branch_taken_0x8cbc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBC50u;
        // 0x8cbc54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbc50) {
            ctx->pc = 0x8CBD78u;
            goto label_8cbd78;
        }
    }
    ctx->pc = 0x8CBC58u;
label_8cbc58:
    // 0x8cbc58: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cbc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cbc5c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CBC5Cu;
    SET_GPR_U32(ctx, 31, 0x8CBC64u);
    ctx->pc = 0x8CBC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBC5Cu;
    // 0x8cbc60: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CBC5Cu, 0x8CBC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBC64u;
label_8cbc64:
    // 0x8cbc64: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBC64u;
    SET_GPR_U32(ctx, 31, 0x8CBC6Cu);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBC64u, 0x8CBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBC6Cu;
label_8cbc6c:
    // 0x8cbc6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbc70: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBC70u;
    {
        const bool branch_taken_0x8cbc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbc70) {
            ctx->pc = 0x8CBC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBC70u;
            // 0x8cbc74: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBC8Cu;
            goto label_8cbc8c;
        }
    }
    ctx->pc = 0x8CBC78u;
    // 0x8cbc78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbc7c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBC7Cu;
    {
        const bool branch_taken_0x8cbc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbc7c) {
            ctx->pc = 0x8CBC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBC7Cu;
            // 0x8cbc80: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBC8Cu;
            goto label_8cbc8c;
        }
    }
    ctx->pc = 0x8CBC84u;
    // 0x8cbc84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbc88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbc8c:
    // 0x8cbc8c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x8cbc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cbc90: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbc94: 0x8c43ec20  lw          $v1, -0x13E0($v0)
    ctx->pc = 0x8cbc94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cbc98: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbc9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8cbc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cbca0: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBCA0u;
    SET_GPR_U32(ctx, 31, 0x8CBCA8u);
    ctx->pc = 0x8CBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBCA0u;
    // 0x8cbca4: 0xac43ec20  sw          $v1, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBCA0u, 0x8CBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBCA8u;
label_8cbca8:
    // 0x8cbca8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbcac: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBCACu;
    {
        const bool branch_taken_0x8cbcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbcac) {
            ctx->pc = 0x8CBCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBCACu;
            // 0x8cbcb0: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBCC8u;
            goto label_8cbcc8;
        }
    }
    ctx->pc = 0x8CBCB4u;
    // 0x8cbcb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbcb8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBCB8u;
    {
        const bool branch_taken_0x8cbcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbcb8) {
            ctx->pc = 0x8CBCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBCB8u;
            // 0x8cbcbc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBCC8u;
            goto label_8cbcc8;
        }
    }
    ctx->pc = 0x8CBCC0u;
    // 0x8cbcc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbcc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbcc8:
    // 0x8cbcc8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbccc: 0x8c42ec20  lw          $v0, -0x13E0($v0)
    ctx->pc = 0x8cbcccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cbcd0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x8cbcd0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8cbcd4: 0x2010  mfhi        $a0
    ctx->pc = 0x8cbcd4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x8cbcd8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbcdc: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CBCDCu;
    SET_GPR_U32(ctx, 31, 0x8CBCE4u);
    ctx->pc = 0x8CBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBCDCu;
    // 0x8cbce0: 0xac44ec20  sw          $a0, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CBCDCu, 0x8CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBCE4u;
label_8cbce4:
    // 0x8cbce4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x8CBCE4u;
    {
        const bool branch_taken_0x8cbce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cbce4) {
            ctx->pc = 0x8CBD74u;
            goto label_8cbd74;
        }
    }
    ctx->pc = 0x8CBCECu;
label_8cbcec:
    // 0x8cbcec: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cbcecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cbcf0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CBCF0u;
    SET_GPR_U32(ctx, 31, 0x8CBCF8u);
    ctx->pc = 0x8CBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBCF0u;
    // 0x8cbcf4: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CBCF0u, 0x8CBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBCF8u;
label_8cbcf8:
    // 0x8cbcf8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cbcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cbcfc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbd00: 0x8c63ec20  lw          $v1, -0x13E0($v1)
    ctx->pc = 0x8cbd00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cbd04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8cbd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8cbd08: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBD08u;
    SET_GPR_U32(ctx, 31, 0x8CBD10u);
    ctx->pc = 0x8CBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBD08u;
    // 0x8cbd0c: 0xac43ec20  sw          $v1, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBD08u, 0x8CBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBD10u;
label_8cbd10:
    // 0x8cbd10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbd14: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBD14u;
    {
        const bool branch_taken_0x8cbd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbd14) {
            ctx->pc = 0x8CBD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBD14u;
            // 0x8cbd18: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBD30u;
            goto label_8cbd30;
        }
    }
    ctx->pc = 0x8CBD1Cu;
    // 0x8cbd1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbd20: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBD20u;
    {
        const bool branch_taken_0x8cbd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbd20) {
            ctx->pc = 0x8CBD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBD20u;
            // 0x8cbd24: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBD30u;
            goto label_8cbd30;
        }
    }
    ctx->pc = 0x8CBD28u;
    // 0x8cbd28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbd2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbd30:
    // 0x8cbd30: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbd34: 0x8c42ec20  lw          $v0, -0x13E0($v0)
    ctx->pc = 0x8cbd34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cbd38: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x8cbd38u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8cbd3c: 0x2010  mfhi        $a0
    ctx->pc = 0x8cbd3cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x8cbd40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbd44: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CBD44u;
    SET_GPR_U32(ctx, 31, 0x8CBD4Cu);
    ctx->pc = 0x8CBD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBD44u;
    // 0x8cbd48: 0xac44ec20  sw          $a0, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CBD44u, 0x8CBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBD4Cu;
label_8cbd4c:
    // 0x8cbd4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8CBD4Cu;
    {
        const bool branch_taken_0x8cbd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cbd4c) {
            ctx->pc = 0x8CBD74u;
            goto label_8cbd74;
        }
    }
    ctx->pc = 0x8CBD54u;
label_8cbd54:
    // 0x8cbd54: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x8cbd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x8cbd58: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CBD58u;
    SET_GPR_U32(ctx, 31, 0x8CBD60u);
    ctx->pc = 0x8CBD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBD58u;
    // 0x8cbd5c: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CBD58u, 0x8CBD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBD60u;
label_8cbd60:
    // 0x8cbd60: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CBD60u;
    SET_GPR_U32(ctx, 31, 0x8CBD68u);
    ctx->pc = 0x8CBD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBD60u;
    // 0x8cbd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CBD60u, 0x8CBD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBD68u;
label_8cbd68:
    // 0x8cbd68: 0xc2337ac  jal         func_8CDEB0
    ctx->pc = 0x8CBD68u;
    SET_GPR_U32(ctx, 31, 0x8CBD70u);
    ctx->pc = 0x8CDEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDEB0u, 0x8CBD68u, 0x8CBD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBD70u;
label_8cbd70:
    // 0x8cbd70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cbd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbd74:
    // 0x8cbd74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8cbd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cbd78:
    // 0x8cbd78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cbd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cbd7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cbd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbd80: 0x3e00008  jr          $ra
    ctx->pc = 0x8CBD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBD80u;
        // 0x8cbd84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CBD88u;
    // 0x8cbd88: 0x0  nop
    ctx->pc = 0x8cbd88u;
    // NOP
    // 0x8cbd8c: 0x0  nop
    ctx->pc = 0x8cbd8cu;
    // NOP
    ctx->pc = 0x8cbd90u;
}
