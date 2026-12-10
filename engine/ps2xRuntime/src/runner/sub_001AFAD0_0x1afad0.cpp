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

// Function: sub_001AFAD0
// Address: 0x1afad0 - 0x1afcc0
void sub_001AFAD0_0x1afad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFAD0_0x1afad0");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_lastState = 0xFFFFFFFFu;
        static uint32_t s_calls = 0;
        const uint32_t loaderState = FAST_READ32(0x502310u);
        const uint32_t call = ++s_calls;
        if (loaderState != s_lastState || call < 5u || (call % 60u) == 0u) {
            std::fprintf(stderr, "[job] 1afad0 call=%u state=%u r17=0x%x r16=0x%x\n",
                         call, (unsigned)loaderState,
                         (unsigned)getRegU32(ctx, 17),
                         (unsigned)getRegU32(ctx, 16));
            s_lastState = loaderState;
        }
    }

    switch (ctx->pc) {
        case 0x1afb10u: goto label_1afb10;
        case 0x1afb14u: goto label_1afb14;
        case 0x1afb24u: goto label_1afb24;
        case 0x1afb30u: goto label_1afb30;
        case 0x1afb48u: goto label_1afb48;
        case 0x1afb50u: goto label_1afb50;
        case 0x1afb68u: goto label_1afb68;
        case 0x1afb70u: goto label_1afb70;
        case 0x1afb78u: goto label_1afb78;
        case 0x1afb94u: goto label_1afb94;
        case 0x1afbb0u: goto label_1afbb0;
        case 0x1afbc0u: goto label_1afbc0;
        case 0x1afbc8u: goto label_1afbc8;
        case 0x1afbd0u: goto label_1afbd0;
        case 0x1afbd8u: goto label_1afbd8;
        case 0x1afbe0u: goto label_1afbe0;
        case 0x1afbe8u: goto label_1afbe8;
        case 0x1afc04u: goto label_1afc04;
        case 0x1afc14u: goto label_1afc14;
        case 0x1afc1cu: goto label_1afc1c;
        case 0x1afc40u: goto label_1afc40;
        case 0x1afc50u: goto label_1afc50;
        case 0x1afc58u: goto label_1afc58;
        case 0x1afc80u: goto label_1afc80;
        case 0x1afc88u: goto label_1afc88;
        case 0x1afc90u: goto label_1afc90;
        case 0x1afc98u: goto label_1afc98;
        case 0x1afca0u: goto label_1afca0;
        default: break;
    }

    ctx->pc = 0x1afad0u;

    // 0x1afad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1afad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1afad4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1afad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1afadc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1afadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1afae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1afae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1afae4: 0x8c422310  lw          $v0, 0x2310($v0)
    ctx->pc = 0x1afae4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502310u));
    // 0x1afae8: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1afae8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1afaec: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x1AFAECu;
    {
        const bool branch_taken_0x1afaec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAECu;
        // 0x1afaf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afaec) {
            ctx->pc = 0x1AFC78u;
            goto label_1afc78;
        }
    }
    ctx->pc = 0x1AFAF4u;
    // 0x1afaf4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1afaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1afaf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1afaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1afafc: 0x246338c0  addiu       $v1, $v1, 0x38C0
    ctx->pc = 0x1afafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14528));
    // 0x1afb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afb04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1afb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1afb08: 0x400008  jr          $v0
    ctx->pc = 0x1AFB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AFB10u: goto label_1afb10;
            case 0x1AFB68u: goto label_1afb68;
            case 0x1AFB8Cu: goto label_1afb8c;
            case 0x1AFBA8u: goto label_1afba8;
            case 0x1AFBFCu: goto label_1afbfc;
            case 0x1AFC30u: goto label_1afc30;
            case 0x1AFC6Cu: goto label_1afc6c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFB08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AFB10u;
label_1afb10:
    // 0x1afb10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1afb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1afb14:
    // 0x1afb14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1afb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb1c: 0xc05f250  jal         func_17C940
    ctx->pc = 0x1AFB1Cu;
    SET_GPR_U32(ctx, 31, 0x1AFB24u);
    ctx->pc = 0x1AFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB1Cu;
    // 0x1afb20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C940u, 0x1AFB1Cu, 0x1AFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB24u;
label_1afb24:
    // 0x1afb24: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1AFB24u;
    {
        const bool branch_taken_0x1afb24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afb24) {
            ctx->pc = 0x1AFC80u;
            goto label_1afc80;
        }
    }
    ctx->pc = 0x1AFB2Cu;
    // 0x1afb2c: 0x0  nop
    ctx->pc = 0x1afb2cu;
    // NOP
label_1afb30:
    // 0x1afb30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1afb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1afb34: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1afb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1afb38: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AFB38u;
    {
        const bool branch_taken_0x1afb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afb38) {
            ctx->pc = 0x1AFB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afb14;
        }
    }
    ctx->pc = 0x1AFB40u;
    // 0x1afb40: 0xc05f214  jal         func_17C850
    ctx->pc = 0x1AFB40u;
    SET_GPR_U32(ctx, 31, 0x1AFB48u);
    ctx->pc = 0x1AFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB40u;
    // 0x1afb44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C850u, 0x1AFB40u, 0x1AFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB48u;
label_1afb48:
    // 0x1afb48: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1AFB48u;
    {
        const bool branch_taken_0x1afb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afb48) {
            ctx->pc = 0x1AFC90u;
            goto label_1afc90;
        }
    }
    ctx->pc = 0x1AFB50u;
label_1afb50:
    // 0x1afb50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afb54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afb58: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afb58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afb5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afb60: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1AFB60u;
    {
        const bool branch_taken_0x1afb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB60u;
        // 0x1afb64: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb60) {
            ctx->pc = 0x1AFC78u;
            goto label_1afc78;
        }
    }
    ctx->pc = 0x1AFB68u;
label_1afb68:
    // 0x1afb68: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x1AFB68u;
    SET_GPR_U32(ctx, 31, 0x1AFB70u);
    ctx->pc = 0x1AFB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB68u;
    // 0x1afb6c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x1AFB68u, 0x1AFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB70u;
label_1afb70:
    // 0x1afb70: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1AFB70u;
    SET_GPR_U32(ctx, 31, 0x1AFB78u);
    ctx->pc = 0x1AFB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB70u;
    // 0x1afb74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1AFB70u, 0x1AFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB78u;
label_1afb78:
    // 0x1afb78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afb7c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afb80: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afb80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afb84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afb88: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afb88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afb8c:
    // 0x1afb8c: 0xc06e240  jal         func_1B8900
    ctx->pc = 0x1AFB8Cu;
    SET_GPR_U32(ctx, 31, 0x1AFB94u);
    ctx->pc = 0x1B8900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8900u, 0x1AFB8Cu, 0x1AFB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB94u;
label_1afb94:
    // 0x1afb94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afb94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afb98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afb9c: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afba0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afba4: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afba4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afba8:
    // 0x1afba8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1AFBA8u;
    SET_GPR_U32(ctx, 31, 0x1AFBB0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1AFBA8u, 0x1AFBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBB0u;
label_1afbb0:
    // 0x1afbb0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1AFBB0u;
    {
        const bool branch_taken_0x1afbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afbb0) {
            ctx->pc = 0x1AFC78u;
            goto label_1afc78;
        }
    }
    ctx->pc = 0x1AFBB8u;
    // 0x1afbb8: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x1AFBB8u;
    SET_GPR_U32(ctx, 31, 0x1AFBC0u);
    ctx->pc = 0x1AFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBB8u;
    // 0x1afbbc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x1AFBB8u, 0x1AFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBC0u;
label_1afbc0:
    // 0x1afbc0: 0xc069e64  jal         func_1A7990
    ctx->pc = 0x1AFBC0u;
    SET_GPR_U32(ctx, 31, 0x1AFBC8u);
    ctx->pc = 0x1A7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7990u, 0x1AFBC0u, 0x1AFBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBC8u;
label_1afbc8:
    // 0x1afbc8: 0xc06ae8c  jal         func_1ABA30
    ctx->pc = 0x1AFBC8u;
    SET_GPR_U32(ctx, 31, 0x1AFBD0u);
    ctx->pc = 0x1ABA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA30u, 0x1AFBC8u, 0x1AFBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBD0u;
label_1afbd0:
    // 0x1afbd0: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x1AFBD0u;
    SET_GPR_U32(ctx, 31, 0x1AFBD8u);
    ctx->pc = 0x1AFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBD0u;
    // 0x1afbd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x1AFBD0u, 0x1AFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBD8u;
label_1afbd8:
    // 0x1afbd8: 0xc07be50  jal         func_1EF940
    ctx->pc = 0x1AFBD8u;
    SET_GPR_U32(ctx, 31, 0x1AFBE0u);
    ctx->pc = 0x1EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF940u, 0x1AFBD8u, 0x1AFBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBE0u;
label_1afbe0:
    // 0x1afbe0: 0xc0b8740  jal         func_2E1D00
    ctx->pc = 0x1AFBE0u;
    SET_GPR_U32(ctx, 31, 0x1AFBE8u);
    ctx->pc = 0x2E1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1D00u, 0x1AFBE0u, 0x1AFBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBE8u;
label_1afbe8:
    // 0x1afbe8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afbec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afbf0: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afbf4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afbf8: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afbf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afbfc:
    // 0x1afbfc: 0xc241020  jal         func_904080
    ctx->pc = 0x1AFBFCu;
    SET_GPR_U32(ctx, 31, 0x1AFC04u);
    ctx->pc = 0x904080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904080u, 0x1AFBFCu, 0x1AFC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC04u;
label_1afc04:
    // 0x1afc04: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AFC04u;
    {
        const bool branch_taken_0x1afc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc04) {
            ctx->pc = 0x1AFC78u;
            goto label_1afc78;
        }
    }
    ctx->pc = 0x1AFC0Cu;
    // 0x1afc0c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1AFC0Cu;
    SET_GPR_U32(ctx, 31, 0x1AFC14u);
    ctx->pc = 0x1AFC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC0Cu;
    // 0x1afc10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1AFC0Cu, 0x1AFC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC14u;
label_1afc14:
    // 0x1afc14: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x1AFC14u;
    SET_GPR_U32(ctx, 31, 0x1AFC1Cu);
    ctx->pc = 0x1AFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC14u;
    // 0x1afc18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x1AFC14u, 0x1AFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC1Cu;
label_1afc1c:
    // 0x1afc1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afc20: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afc24: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afc24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afc28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afc2c: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afc2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afc30:
    // 0x1afc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc34: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1afc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1afc38: 0xc050d04  jal         func_143410
    ctx->pc = 0x1AFC38u;
    SET_GPR_U32(ctx, 31, 0x1AFC40u);
    ctx->pc = 0x1AFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC38u;
    // 0x1afc3c: 0x24060023  addiu       $a2, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x1AFC38u, 0x1AFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC40u;
label_1afc40:
    // 0x1afc40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1afc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afc44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1afc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc48: 0xc050d04  jal         func_143410
    ctx->pc = 0x1AFC48u;
    SET_GPR_U32(ctx, 31, 0x1AFC50u);
    ctx->pc = 0x1AFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC48u;
    // 0x1afc4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x1AFC48u, 0x1AFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC50u;
label_1afc50:
    // 0x1afc50: 0xc06cbdc  jal         func_1B2F70
    ctx->pc = 0x1AFC50u;
    SET_GPR_U32(ctx, 31, 0x1AFC58u);
    ctx->pc = 0x1B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2F70u, 0x1AFC50u, 0x1AFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC58u;
label_1afc58:
    // 0x1afc58: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afc5c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afc60: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afc60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afc64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afc68: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afc68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afc6c:
    // 0x1afc6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afc70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1afc70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afc74: 0xac402310  sw          $zero, 0x2310($v0)
    ctx->pc = 0x1afc74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afc78:
    // 0x1afc78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AFC78u;
    {
        const bool branch_taken_0x1afc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC78u;
        // 0x1afc7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc78) {
            ctx->pc = 0x1AFCA0u;
            goto label_1afca0;
        }
    }
    ctx->pc = 0x1AFC80u;
label_1afc80:
    // 0x1afc80: 0xc05f248  jal         func_17C920
    ctx->pc = 0x1AFC80u;
    SET_GPR_U32(ctx, 31, 0x1AFC88u);
    ctx->pc = 0x17C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C920u, 0x1AFC80u, 0x1AFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC88u;
label_1afc88:
    // 0x1afc88: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1AFC88u;
    {
        const bool branch_taken_0x1afc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc88) {
            ctx->pc = 0x1AFB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afb30;
        }
    }
    ctx->pc = 0x1AFC90u;
label_1afc90:
    // 0x1afc90: 0xc05f248  jal         func_17C920
    ctx->pc = 0x1AFC90u;
    SET_GPR_U32(ctx, 31, 0x1AFC98u);
    ctx->pc = 0x17C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C920u, 0x1AFC90u, 0x1AFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC98u;
label_1afc98:
    // 0x1afc98: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1AFC98u;
    {
        const bool branch_taken_0x1afc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc98) {
            ctx->pc = 0x1AFB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afb50;
        }
    }
    ctx->pc = 0x1AFCA0u;
label_1afca0:
    // 0x1afca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1afca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1afca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1afca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1afca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afcac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCACu;
        // 0x1afcb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFCB4u;
    // 0x1afcb4: 0x0  nop
    ctx->pc = 0x1afcb4u;
    // NOP
    // 0x1afcb8: 0x0  nop
    ctx->pc = 0x1afcb8u;
    // NOP
    // 0x1afcbc: 0x0  nop
    ctx->pc = 0x1afcbcu;
    // NOP
    ctx->pc = 0x1afcc0u;
}
