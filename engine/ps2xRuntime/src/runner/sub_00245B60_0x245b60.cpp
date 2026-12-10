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

// Function: sub_00245B60
// Address: 0x245b60 - 0x245d40
void sub_00245B60_0x245b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245B60_0x245b60");
#endif

    switch (ctx->pc) {
        case 0x245b80u: goto label_245b80;
        case 0x245b90u: goto label_245b90;
        case 0x245b9cu: goto label_245b9c;
        case 0x245bacu: goto label_245bac;
        case 0x245bbcu: goto label_245bbc;
        case 0x245bc8u: goto label_245bc8;
        case 0x245bd8u: goto label_245bd8;
        case 0x245be8u: goto label_245be8;
        case 0x245bf4u: goto label_245bf4;
        case 0x245c08u: goto label_245c08;
        case 0x245c18u: goto label_245c18;
        case 0x245c30u: goto label_245c30;
        case 0x245c40u: goto label_245c40;
        case 0x245c48u: goto label_245c48;
        case 0x245c50u: goto label_245c50;
        case 0x245c68u: goto label_245c68;
        case 0x245c74u: goto label_245c74;
        case 0x245c80u: goto label_245c80;
        case 0x245c90u: goto label_245c90;
        case 0x245c9cu: goto label_245c9c;
        case 0x245cb4u: goto label_245cb4;
        case 0x245cc4u: goto label_245cc4;
        case 0x245cccu: goto label_245ccc;
        case 0x245cd8u: goto label_245cd8;
        case 0x245cf0u: goto label_245cf0;
        case 0x245d10u: goto label_245d10;
        case 0x245d18u: goto label_245d18;
        case 0x245d20u: goto label_245d20;
        case 0x245d28u: goto label_245d28;
        case 0x245d30u: goto label_245d30;
        default: break;
    }

    ctx->pc = 0x245b60u;

    // 0x245b60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245b64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x245b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x245b68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245b6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x245b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x245b70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x245b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b78: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245B78u;
    SET_GPR_U32(ctx, 31, 0x245B80u);
    ctx->pc = 0x245B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B78u;
    // 0x245b7c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245B78u, 0x245B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B80u;
label_245b80:
    // 0x245b80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b88: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245B88u;
    SET_GPR_U32(ctx, 31, 0x245B90u);
    ctx->pc = 0x245B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B88u;
    // 0x245b8c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245B88u, 0x245B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B90u;
label_245b90:
    // 0x245b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b94: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245B94u;
    SET_GPR_U32(ctx, 31, 0x245B9Cu);
    ctx->pc = 0x245B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B94u;
    // 0x245b98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245B94u, 0x245B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B9Cu;
label_245b9c:
    // 0x245b9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ba4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245BA4u;
    SET_GPR_U32(ctx, 31, 0x245BACu);
    ctx->pc = 0x245BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BA4u;
    // 0x245ba8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245BA4u, 0x245BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BACu;
label_245bac:
    // 0x245bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bb0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x245bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x245bb4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245BB4u;
    SET_GPR_U32(ctx, 31, 0x245BBCu);
    ctx->pc = 0x245BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BB4u;
    // 0x245bb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245BB4u, 0x245BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BBCu;
label_245bbc:
    // 0x245bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bc0: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245BC0u;
    SET_GPR_U32(ctx, 31, 0x245BC8u);
    ctx->pc = 0x245BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BC0u;
    // 0x245bc4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245BC0u, 0x245BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BC8u;
label_245bc8:
    // 0x245bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bd0: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245BD0u;
    SET_GPR_U32(ctx, 31, 0x245BD8u);
    ctx->pc = 0x245BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BD0u;
    // 0x245bd4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245BD0u, 0x245BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BD8u;
label_245bd8:
    // 0x245bd8: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x245bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x245bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245be0: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245BE0u;
    SET_GPR_U32(ctx, 31, 0x245BE8u);
    ctx->pc = 0x245BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BE0u;
    // 0x245be4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245BE0u, 0x245BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BE8u;
label_245be8:
    // 0x245be8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bec: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245BECu;
    SET_GPR_U32(ctx, 31, 0x245BF4u);
    ctx->pc = 0x245BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BECu;
    // 0x245bf0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245BECu, 0x245BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BF4u;
label_245bf4:
    // 0x245bf4: 0x58400014  blezl       $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x245BF4u;
    {
        const bool branch_taken_0x245bf4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x245bf4) {
            ctx->pc = 0x245BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245BF4u;
            // 0x245bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245C48u;
            goto label_245c48;
        }
    }
    ctx->pc = 0x245BFCu;
    // 0x245bfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c00: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C00u;
    SET_GPR_U32(ctx, 31, 0x245C08u);
    ctx->pc = 0x245C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C00u;
    // 0x245c04: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C00u, 0x245C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C08u;
label_245c08:
    // 0x245c08: 0x28280  sll         $s0, $v0, 10
    ctx->pc = 0x245c08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x245c0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c10: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C10u;
    SET_GPR_U32(ctx, 31, 0x245C18u);
    ctx->pc = 0x245C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C10u;
    // 0x245c14: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C10u, 0x245C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C18u;
label_245c18:
    // 0x245c18: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x245c18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245c1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c20: 0x0  nop
    ctx->pc = 0x245c20u;
    // NOP
    // 0x245c24: 0x3012  mflo        $a2
    ctx->pc = 0x245c24u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x245c28: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245C28u;
    SET_GPR_U32(ctx, 31, 0x245C30u);
    ctx->pc = 0x245C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C28u;
    // 0x245c2c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245C28u, 0x245C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C30u;
label_245c30:
    // 0x245c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c34: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245c38: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245C38u;
    SET_GPR_U32(ctx, 31, 0x245C40u);
    ctx->pc = 0x245C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C38u;
    // 0x245c3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245C38u, 0x245C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C40u;
label_245c40:
    // 0x245c40: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x245C40u;
    {
        const bool branch_taken_0x245c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C40u;
        // 0x245c44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c40) {
            ctx->pc = 0x245CDCu;
            goto label_245cdc;
        }
    }
    ctx->pc = 0x245C48u;
label_245c48:
    // 0x245c48: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C48u;
    SET_GPR_U32(ctx, 31, 0x245C50u);
    ctx->pc = 0x245C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C48u;
    // 0x245c4c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C48u, 0x245C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C50u;
label_245c50:
    // 0x245c50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x245c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x245c54: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x245C54u;
    {
        const bool branch_taken_0x245c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x245c54) {
            ctx->pc = 0x245C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245C54u;
            // 0x245c58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245CCCu;
            goto label_245ccc;
        }
    }
    ctx->pc = 0x245C5Cu;
    // 0x245c5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c60: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C60u;
    SET_GPR_U32(ctx, 31, 0x245C68u);
    ctx->pc = 0x245C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C60u;
    // 0x245c64: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C60u, 0x245C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C68u;
label_245c68:
    // 0x245c68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c6c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C6Cu;
    SET_GPR_U32(ctx, 31, 0x245C74u);
    ctx->pc = 0x245C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C6Cu;
    // 0x245c70: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C6Cu, 0x245C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C74u;
label_245c74:
    // 0x245c74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c78: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C78u;
    SET_GPR_U32(ctx, 31, 0x245C80u);
    ctx->pc = 0x245C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C78u;
    // 0x245c7c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C78u, 0x245C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C80u;
label_245c80:
    // 0x245c80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x245c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c88: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245C88u;
    SET_GPR_U32(ctx, 31, 0x245C90u);
    ctx->pc = 0x245C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C88u;
    // 0x245c8c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245C88u, 0x245C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C90u;
label_245c90:
    // 0x245c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c94: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245C94u;
    SET_GPR_U32(ctx, 31, 0x245C9Cu);
    ctx->pc = 0x245C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C94u;
    // 0x245c98: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245C94u, 0x245C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C9Cu;
label_245c9c:
    // 0x245c9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x245C9Cu;
    {
        const bool branch_taken_0x245c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245c9c) {
            ctx->pc = 0x245CB4u;
            goto label_245cb4;
        }
    }
    ctx->pc = 0x245CA4u;
    // 0x245ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ca8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x245ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245cac: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245CACu;
    SET_GPR_U32(ctx, 31, 0x245CB4u);
    ctx->pc = 0x245CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CACu;
    // 0x245cb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245CACu, 0x245CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CB4u;
label_245cb4:
    // 0x245cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cb8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245cbc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245CBCu;
    SET_GPR_U32(ctx, 31, 0x245CC4u);
    ctx->pc = 0x245CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CBCu;
    // 0x245cc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245CBCu, 0x245CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CC4u;
label_245cc4:
    // 0x245cc4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x245CC4u;
    {
        const bool branch_taken_0x245cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245cc4) {
            ctx->pc = 0x245C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245c40;
        }
    }
    ctx->pc = 0x245CCCu;
label_245ccc:
    // 0x245ccc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x245cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x245cd0: 0xc091acc  jal         func_246B30
    ctx->pc = 0x245CD0u;
    SET_GPR_U32(ctx, 31, 0x245CD8u);
    ctx->pc = 0x245CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CD0u;
    // 0x245cd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x245CD0u, 0x245CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CD8u;
label_245cd8:
    // 0x245cd8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x245cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_245cdc:
    // 0x245cdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x245cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245ce4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x245ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x245CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CE8u;
        // 0x245cec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245CF0u;
label_245cf0:
    // 0x245cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245cf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x245cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x245cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245cfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x245cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x245d00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x245d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d08: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245D08u;
    SET_GPR_U32(ctx, 31, 0x245D10u);
    ctx->pc = 0x245D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D08u;
    // 0x245d0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245D08u, 0x245D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D10u;
label_245d10:
    // 0x245d10: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x245D10u;
    {
        const bool branch_taken_0x245d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245d10) {
            ctx->pc = 0x245D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245D10u;
            // 0x245d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245D20u;
            goto label_245d20;
        }
    }
    ctx->pc = 0x245D18u;
label_245d18:
    // 0x245d18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x245D18u;
    {
        const bool branch_taken_0x245d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D18u;
        // 0x245d1c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d18) {
            ctx->pc = 0x245D30u;
            goto label_245d30;
        }
    }
    ctx->pc = 0x245D20u;
label_245d20:
    // 0x245d20: 0xc091220  jal         func_244880
    ctx->pc = 0x245D20u;
    SET_GPR_U32(ctx, 31, 0x245D28u);
    ctx->pc = 0x245D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D20u;
    // 0x245d24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244880u, 0x245D20u, 0x245D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D28u;
label_245d28:
    // 0x245d28: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x245D28u;
    {
        const bool branch_taken_0x245d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245d28) {
            ctx->pc = 0x245D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245d18;
        }
    }
    ctx->pc = 0x245D30u;
label_245d30:
    // 0x245d30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245d34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x245d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245d38: 0x3e00008  jr          $ra
    ctx->pc = 0x245D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D38u;
        // 0x245d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245D40u;
}
