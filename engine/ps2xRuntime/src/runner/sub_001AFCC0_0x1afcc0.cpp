#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001AFCC0
// Address: 0x1afcc0 - 0x1aff70
void sub_001AFCC0_0x1afcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFCC0_0x1afcc0");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x1afcc0u) {
        static uint32_t s_lastBootPhase = 0xFFFFFFFFu;
        const uint32_t bootPhase = FAST_READ32(0x4F0A58u);
        if (bootPhase != s_lastBootPhase) {
            std::fprintf(stderr, "[boot] phase=%u a0=%u ra=0x%x\n",
                         (unsigned)bootPhase, (unsigned)getRegU32(ctx, 4),
                         (unsigned)getRegU32(ctx, 31));
            s_lastBootPhase = bootPhase;
        }
    }

    switch (ctx->pc) {
        case 0x1afd04u: goto label_1afd04;
        case 0x1afd0cu: goto label_1afd0c;
        case 0x1afd20u: goto label_1afd20;
        case 0x1afd28u: goto label_1afd28;
        case 0x1afd30u: goto label_1afd30;
        case 0x1afd38u: goto label_1afd38;
        case 0x1afd44u: goto label_1afd44;
        case 0x1afd4cu: goto label_1afd4c;
        case 0x1afd54u: goto label_1afd54;
        case 0x1afd64u: goto label_1afd64;
        case 0x1afd6cu: goto label_1afd6c;
        case 0x1afd8cu: goto label_1afd8c;
        case 0x1afd98u: goto label_1afd98;
        case 0x1afda0u: goto label_1afda0;
        case 0x1afda8u: goto label_1afda8;
        case 0x1afdccu: goto label_1afdcc;
        case 0x1afdd8u: goto label_1afdd8;
        case 0x1afde0u: goto label_1afde0;
        case 0x1afde8u: goto label_1afde8;
        case 0x1afdf0u: goto label_1afdf0;
        case 0x1afe00u: goto label_1afe00;
        case 0x1afe08u: goto label_1afe08;
        case 0x1afe10u: goto label_1afe10;
        case 0x1afe20u: goto label_1afe20;
        case 0x1afe2cu: goto label_1afe2c;
        case 0x1afe34u: goto label_1afe34;
        case 0x1afe50u: goto label_1afe50;
        case 0x1afee8u: goto label_1afee8;
        case 0x1afefcu: goto label_1afefc;
        case 0x1aff14u: goto label_1aff14;
        case 0x1aff1cu: goto label_1aff1c;
        case 0x1aff24u: goto label_1aff24;
        case 0x1aff30u: goto label_1aff30;
        case 0x1aff38u: goto label_1aff38;
        case 0x1aff48u: goto label_1aff48;
        case 0x1aff50u: goto label_1aff50;
        default: break;
    }

    ctx->pc = 0x1afcc0u;

    // 0x1afcc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1afcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1afcc4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1afcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1afcc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1afcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1afccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1afcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1afcd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1afcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1afcd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1afcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1afcd8: 0x8c420a58  lw          $v0, 0xA58($v0)
    ctx->pc = 0x1afcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x1afcdc: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x1afcdcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1afce0: 0x1020009c  beqz        $at, . + 4 + (0x9C << 2)
    ctx->pc = 0x1AFCE0u;
    {
        const bool branch_taken_0x1afce0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCE0u;
        // 0x1afce4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afce0) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFCE8u;
    // 0x1afce8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1afce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1afcec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1afcecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1afcf0: 0x246338e0  addiu       $v1, $v1, 0x38E0
    ctx->pc = 0x1afcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14560));
    // 0x1afcf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afcf8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1afcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1afcfc: 0x400008  jr          $v0
    ctx->pc = 0x1AFCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AFD04u: goto label_1afd04;
            case 0x1AFD28u: goto label_1afd28;
            case 0x1AFD38u: goto label_1afd38;
            case 0x1AFD4Cu: goto label_1afd4c;
            case 0x1AFD64u: goto label_1afd64;
            case 0x1AFDE0u: goto label_1afde0;
            case 0x1AFE08u: goto label_1afe08;
            case 0x1AFE20u: goto label_1afe20;
            case 0x1AFF30u: goto label_1aff30;
            case 0x1AFF50u: goto label_1aff50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFCFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AFD04u;
label_1afd04:
    // 0x1afd04: 0xc06bfdc  jal         func_1AFF70
    ctx->pc = 0x1AFD04u;
    SET_GPR_U32(ctx, 31, 0x1AFD0Cu);
    ctx->pc = 0x1AFF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFF70u, 0x1AFD04u, 0x1AFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD0Cu;
label_1afd0c:
    // 0x1afd0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1afd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afd10: 0x14440090  bne         $v0, $a0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1AFD10u;
    {
        const bool branch_taken_0x1afd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1afd10) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFD18u;
    // 0x1afd18: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1AFD18u;
    SET_GPR_U32(ctx, 31, 0x1AFD20u);
    ctx->pc = 0x1AFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD18u;
    // 0x1afd1c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1AFD18u, 0x1AFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD20u;
label_1afd20:
    // 0x1afd20: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x1AFD20u;
    {
        const bool branch_taken_0x1afd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD20u;
        // 0x1afd24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd20) {
            ctx->pc = 0x1AFF58u;
            goto label_1aff58;
        }
    }
    ctx->pc = 0x1AFD28u;
label_1afd28:
    // 0x1afd28: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1AFD28u;
    SET_GPR_U32(ctx, 31, 0x1AFD30u);
    ctx->pc = 0x1AFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD28u;
    // 0x1afd2c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1AFD28u, 0x1AFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD30u;
label_1afd30:
    // 0x1afd30: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFD30u;
    SET_GPR_U32(ctx, 31, 0x1AFD38u);
    ctx->pc = 0x1AFD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD30u;
    // 0x1afd34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFD30u, 0x1AFD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD38u;
label_1afd38:
    // 0x1afd38: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1afd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1afd3c: 0xc0bc4bc  jal         func_2F12F0
    ctx->pc = 0x1AFD3Cu;
    SET_GPR_U32(ctx, 31, 0x1AFD44u);
    ctx->pc = 0x1AFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD3Cu;
    // 0x1afd40: 0x344418f1  ori         $a0, $v0, 0x18F1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6385);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F12F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F12F0u, 0x1AFD3Cu, 0x1AFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD44u;
label_1afd44:
    // 0x1afd44: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFD44u;
    SET_GPR_U32(ctx, 31, 0x1AFD4Cu);
    ctx->pc = 0x1AFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD44u;
    // 0x1afd48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFD44u, 0x1AFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD4Cu;
label_1afd4c:
    // 0x1afd4c: 0xc0bc4b8  jal         func_2F12E0
    ctx->pc = 0x1AFD4Cu;
    SET_GPR_U32(ctx, 31, 0x1AFD54u);
    ctx->pc = 0x2F12E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F12E0u, 0x1AFD4Cu, 0x1AFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD54u;
label_1afd54:
    // 0x1afd54: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1AFD54u;
    {
        const bool branch_taken_0x1afd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afd54) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFD5Cu;
    // 0x1afd5c: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFD5Cu;
    SET_GPR_U32(ctx, 31, 0x1AFD64u);
    ctx->pc = 0x1AFD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD5Cu;
    // 0x1afd60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFD5Cu, 0x1AFD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD64u;
label_1afd64:
    // 0x1afd64: 0xc0b0630  jal         func_2C18C0
    ctx->pc = 0x1AFD64u;
    SET_GPR_U32(ctx, 31, 0x1AFD6Cu);
    ctx->pc = 0x2C18C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C18C0u, 0x1AFD64u, 0x1AFD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD6Cu;
label_1afd6c:
    // 0x1afd6c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1afd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1afd70: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afd74: 0xc461aad0  lwc1        $f1, -0x5530($v1)
    ctx->pc = 0x1afd74u;
    { uint32_t bits = FAST_READ32(0x37AAD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1afd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd7c: 0xc440aad4  lwc1        $f0, -0x552C($v0)
    ctx->pc = 0x1afd7cu;
    { uint32_t bits = FAST_READ32(0x37AAD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1afd80: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x1afd80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1afd84: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1AFD84u;
    SET_GPR_U32(ctx, 31, 0x1AFD8Cu);
    ctx->pc = 0x1AFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD84u;
    // 0x1afd88: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1AFD84u, 0x1AFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD8Cu;
label_1afd8c:
    // 0x1afd8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1afd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd90: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x1AFD90u;
    SET_GPR_U32(ctx, 31, 0x1AFD98u);
    ctx->pc = 0x1AFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD90u;
    // 0x1afd94: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x1AFD90u, 0x1AFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD98u;
label_1afd98:
    // 0x1afd98: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1AFD98u;
    SET_GPR_U32(ctx, 31, 0x1AFDA0u);
    ctx->pc = 0x1AFD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD98u;
    // 0x1afd9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1AFD98u, 0x1AFDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDA0u;
label_1afda0:
    // 0x1afda0: 0xc079b10  jal         func_1E6C40
    ctx->pc = 0x1AFDA0u;
    SET_GPR_U32(ctx, 31, 0x1AFDA8u);
    ctx->pc = 0x1AFDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDA0u;
    // 0x1afda4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6C40u, 0x1AFDA0u, 0x1AFDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDA8u;
label_1afda8:
    // 0x1afda8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afdac: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1afdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1afdb0: 0xc441aad8  lwc1        $f1, -0x5528($v0)
    ctx->pc = 0x1afdb0u;
    { uint32_t bits = FAST_READ32(0x37AAD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1afdb4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1afdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1afdb8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afdbc: 0xc440aadc  lwc1        $f0, -0x5524($v0)
    ctx->pc = 0x1afdbcu;
    { uint32_t bits = FAST_READ32(0x37AADCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1afdc0: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x1afdc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1afdc4: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1AFDC4u;
    SET_GPR_U32(ctx, 31, 0x1AFDCCu);
    ctx->pc = 0x1AFDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDC4u;
    // 0x1afdc8: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1AFDC4u, 0x1AFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDCCu;
label_1afdcc:
    // 0x1afdcc: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1afdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1afdd0: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1AFDD0u;
    SET_GPR_U32(ctx, 31, 0x1AFDD8u);
    ctx->pc = 0x1AFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDD0u;
    // 0x1afdd4: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1AFDD0u, 0x1AFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDD8u;
label_1afdd8:
    // 0x1afdd8: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFDD8u;
    SET_GPR_U32(ctx, 31, 0x1AFDE0u);
    ctx->pc = 0x1AFDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDD8u;
    // 0x1afddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFDD8u, 0x1AFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDE0u;
label_1afde0:
    // 0x1afde0: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1AFDE0u;
    SET_GPR_U32(ctx, 31, 0x1AFDE8u);
    ctx->pc = 0x1AFDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDE0u;
    // 0x1afde4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1AFDE0u, 0x1AFDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDE8u;
label_1afde8:
    // 0x1afde8: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x1AFDE8u;
    SET_GPR_U32(ctx, 31, 0x1AFDF0u);
    ctx->pc = 0x1AFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDE8u;
    // 0x1afdec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x1AFDE8u, 0x1AFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDF0u;
label_1afdf0:
    // 0x1afdf0: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1AFDF0u;
    {
        const bool branch_taken_0x1afdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afdf0) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFDF8u;
    // 0x1afdf8: 0xc07a87c  jal         func_1EA1F0
    ctx->pc = 0x1AFDF8u;
    SET_GPR_U32(ctx, 31, 0x1AFE00u);
    ctx->pc = 0x1AFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDF8u;
    // 0x1afdfc: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1F0u, 0x1AFDF8u, 0x1AFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE00u;
label_1afe00:
    // 0x1afe00: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFE00u;
    SET_GPR_U32(ctx, 31, 0x1AFE08u);
    ctx->pc = 0x1AFE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE00u;
    // 0x1afe04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFE00u, 0x1AFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE08u;
label_1afe08:
    // 0x1afe08: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1AFE08u;
    SET_GPR_U32(ctx, 31, 0x1AFE10u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1AFE08u, 0x1AFE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE10u;
label_1afe10:
    // 0x1afe10: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1AFE10u;
    {
        const bool branch_taken_0x1afe10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afe10) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFE18u;
    // 0x1afe18: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFE18u;
    SET_GPR_U32(ctx, 31, 0x1AFE20u);
    ctx->pc = 0x1AFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE18u;
    // 0x1afe1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFE18u, 0x1AFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE20u;
label_1afe20:
    // 0x1afe20: 0x3c10003b  lui         $s0, 0x3B
    ctx->pc = 0x1afe20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    // 0x1afe24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1afe24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe28: 0x261038b8  addiu       $s0, $s0, 0x38B8
    ctx->pc = 0x1afe28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14520));
label_1afe2c:
    // 0x1afe2c: 0xc074cf4  jal         func_1D33D0
    ctx->pc = 0x1AFE2Cu;
    SET_GPR_U32(ctx, 31, 0x1AFE34u);
    ctx->pc = 0x1AFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE2Cu;
    // 0x1afe30: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33D0u, 0x1AFE2Cu, 0x1AFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE34u;
label_1afe34:
    // 0x1afe34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1afe34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1afe38: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1afe38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1afe3c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x1afe3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1afe40: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AFE40u;
    {
        const bool branch_taken_0x1afe40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afe40) {
            ctx->pc = 0x1AFE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afe2c;
        }
    }
    ctx->pc = 0x1AFE48u;
    // 0x1afe48: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x1AFE48u;
    SET_GPR_U32(ctx, 31, 0x1AFE50u);
    ctx->pc = 0x1AFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE48u;
    // 0x1afe4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x1AFE48u, 0x1AFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE50u;
label_1afe50:
    // 0x1afe50: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe54: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1afe54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1afe58: 0xc441aa70  lwc1        $f1, -0x5590($v0)
    ctx->pc = 0x1afe58u;
    { uint32_t bits = FAST_READ32(0x37AA70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1afe5c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1afe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1afe60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1afe60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe64: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe68: 0xc445aa74  lwc1        $f5, -0x558C($v0)
    ctx->pc = 0x1afe68u;
    { uint32_t bits = FAST_READ32(0x37AA74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1afe6c: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x1afe6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1afe70: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe74: 0xc440aa78  lwc1        $f0, -0x5588($v0)
    ctx->pc = 0x1afe74u;
    { uint32_t bits = FAST_READ32(0x37AA78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1afe78: 0xe7a50044  swc1        $f5, 0x44($sp)
    ctx->pc = 0x1afe78u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1afe7c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe80: 0xc444aa7c  lwc1        $f4, -0x5584($v0)
    ctx->pc = 0x1afe80u;
    { uint32_t bits = FAST_READ32(0x37AA7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1afe84: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1afe84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1afe88: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe8c: 0xc443aa80  lwc1        $f3, -0x5580($v0)
    ctx->pc = 0x1afe8cu;
    { uint32_t bits = FAST_READ32(0x37AA80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1afe90: 0xe7a4004c  swc1        $f4, 0x4C($sp)
    ctx->pc = 0x1afe90u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1afe94: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afe98: 0xc442aa84  lwc1        $f2, -0x557C($v0)
    ctx->pc = 0x1afe98u;
    { uint32_t bits = FAST_READ32(0x37AA84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1afe9c: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x1afe9cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1afea0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afea4: 0xc441aa88  lwc1        $f1, -0x5578($v0)
    ctx->pc = 0x1afea4u;
    { uint32_t bits = FAST_READ32(0x37AA88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1afea8: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x1afea8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1afeac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afeb0: 0xc440aa8c  lwc1        $f0, -0x5574($v0)
    ctx->pc = 0x1afeb0u;
    { uint32_t bits = FAST_READ32(0x37AA8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1afeb4: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x1afeb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1afeb8: 0xc461aa98  lwc1        $f1, -0x5568($v1)
    ctx->pc = 0x1afeb8u;
    { uint32_t bits = FAST_READ32(0x37AA98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1afebc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afec0: 0xc443aa90  lwc1        $f3, -0x5570($v0)
    ctx->pc = 0x1afec0u;
    { uint32_t bits = FAST_READ32(0x37AA90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1afec4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1afec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1afec8: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x1afec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1afecc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afed0: 0xc442aa94  lwc1        $f2, -0x556C($v0)
    ctx->pc = 0x1afed0u;
    { uint32_t bits = FAST_READ32(0x37AA94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1afed4: 0xe7a30060  swc1        $f3, 0x60($sp)
    ctx->pc = 0x1afed4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1afed8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1afed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1afedc: 0xc440aa9c  lwc1        $f0, -0x5564($v0)
    ctx->pc = 0x1afedcu;
    { uint32_t bits = FAST_READ32(0x37AA9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1afee0: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x1afee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1afee4: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1afee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_1afee8:
    // 0x1afee8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1afee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afeec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1afeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1afef0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1afef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1afef4: 0xc07ace8  jal         func_1EB3A0
    ctx->pc = 0x1AFEF4u;
    SET_GPR_U32(ctx, 31, 0x1AFEFCu);
    ctx->pc = 0x1AFEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEF4u;
    // 0x1afef8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB3A0u, 0x1AFEF4u, 0x1AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEFCu;
label_1afefc:
    // 0x1afefc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1afefcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1aff00: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x1aff00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aff04: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AFF04u;
    {
        const bool branch_taken_0x1aff04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF04u;
        // 0x1aff08: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff04) {
            ctx->pc = 0x1AFEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afee8;
        }
    }
    ctx->pc = 0x1AFF0Cu;
    // 0x1aff0c: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x1AFF0Cu;
    SET_GPR_U32(ctx, 31, 0x1AFF14u);
    ctx->pc = 0x1AFF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF0Cu;
    // 0x1aff10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x1AFF0Cu, 0x1AFF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF14u;
label_1aff14:
    // 0x1aff14: 0xc096a64  jal         func_25A990
    ctx->pc = 0x1AFF14u;
    SET_GPR_U32(ctx, 31, 0x1AFF1Cu);
    ctx->pc = 0x25A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A990u, 0x1AFF14u, 0x1AFF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF1Cu;
label_1aff1c:
    // 0x1aff1c: 0xc0b2448  jal         func_2C9120
    ctx->pc = 0x1AFF1Cu;
    SET_GPR_U32(ctx, 31, 0x1AFF24u);
    ctx->pc = 0x2C9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9120u, 0x1AFF1Cu, 0x1AFF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF24u;
label_1aff24:
    // 0x1aff24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aff24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aff28: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1AFF28u;
    SET_GPR_U32(ctx, 31, 0x1AFF30u);
    ctx->pc = 0x1AFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF28u;
    // 0x1aff2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1AFF28u, 0x1AFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF30u;
label_1aff30:
    // 0x1aff30: 0xc0b04cc  jal         func_2C1330
    ctx->pc = 0x1AFF30u;
    SET_GPR_U32(ctx, 31, 0x1AFF38u);
    ctx->pc = 0x2C1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1330u, 0x1AFF30u, 0x1AFF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF38u;
label_1aff38:
    // 0x1aff38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AFF38u;
    {
        const bool branch_taken_0x1aff38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aff38) {
            ctx->pc = 0x1AFF54u;
            goto label_1aff54;
        }
    }
    ctx->pc = 0x1AFF40u;
    // 0x1aff40: 0xc0b060c  jal         func_2C1830
    ctx->pc = 0x1AFF40u;
    SET_GPR_U32(ctx, 31, 0x1AFF48u);
    ctx->pc = 0x2C1830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1830u, 0x1AFF40u, 0x1AFF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF48u;
label_1aff48:
    // 0x1aff48: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x1AFF48u;
    SET_GPR_U32(ctx, 31, 0x1AFF50u);
    ctx->pc = 0x1AFF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF48u;
    // 0x1aff4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x1AFF48u, 0x1AFF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF50u;
label_1aff50:
    // 0x1aff50: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1aff50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aff54:
    // 0x1aff54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1aff54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aff58:
    // 0x1aff58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1aff58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aff5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aff5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aff60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aff60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aff64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aff64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aff68: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF68u;
        // 0x1aff6c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFF70u;
}
