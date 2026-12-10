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

// Function: sub_0022BB80
// Address: 0x22bb80 - 0x22bcf0
void sub_0022BB80_0x22bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BB80_0x22bb80");
#endif

    switch (ctx->pc) {
        case 0x22bbacu: goto label_22bbac;
        case 0x22bbb4u: goto label_22bbb4;
        case 0x22bbd0u: goto label_22bbd0;
        case 0x22bbdcu: goto label_22bbdc;
        case 0x22bc24u: goto label_22bc24;
        case 0x22bc70u: goto label_22bc70;
        case 0x22bc78u: goto label_22bc78;
        default: break;
    }

    ctx->pc = 0x22bb80u;

    // 0x22bb80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22bb84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22bb88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22bb8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22bb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22bb90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22bb90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22bb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22bb98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22bb9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22bb9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bba0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22bba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bba4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22BBA4u;
    SET_GPR_U32(ctx, 31, 0x22BBACu);
    ctx->pc = 0x22BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBA4u;
    // 0x22bba8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22BBA4u, 0x22BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBACu;
label_22bbac:
    // 0x22bbac: 0xc08a010  jal         func_228040
    ctx->pc = 0x22BBACu;
    SET_GPR_U32(ctx, 31, 0x22BBB4u);
    ctx->pc = 0x22BBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBACu;
    // 0x22bbb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22BBACu, 0x22BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBB4u;
label_22bbb4:
    // 0x22bbb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bbb8: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x22BBB8u;
    {
        const bool branch_taken_0x22bbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bbb8) {
            ctx->pc = 0x22BC70u;
            goto label_22bc70;
        }
    }
    ctx->pc = 0x22BBC0u;
    // 0x22bbc0: 0x52000040  beql        $s0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x22BBC0u;
    {
        const bool branch_taken_0x22bbc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bbc0) {
            ctx->pc = 0x22BBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BBC0u;
            // 0x22bbc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BCC4u;
            goto label_22bcc4;
        }
    }
    ctx->pc = 0x22BBC8u;
    // 0x22bbc8: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22BBC8u;
    SET_GPR_U32(ctx, 31, 0x22BBD0u);
    ctx->pc = 0x22BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBC8u;
    // 0x22bbcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22BBC8u, 0x22BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBD0u;
label_22bbd0:
    // 0x22bbd0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22bbd0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22bbd4: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22BBD4u;
    SET_GPR_U32(ctx, 31, 0x22BBDCu);
    ctx->pc = 0x22BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBD4u;
    // 0x22bbd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22BBD4u, 0x22BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBDCu;
label_22bbdc:
    // 0x22bbdc: 0x2821823  subu        $v1, $s4, $v0
    ctx->pc = 0x22bbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x22bbe0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x22bbe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22bbe4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22bbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22bbe8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22bbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bbec: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x22bbecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22bbf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22bbf4: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x22bbf4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22bbf8: 0x1302021  addu        $a0, $t1, $s0
    ctx->pc = 0x22bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x22bbfc: 0x90864ab9  lbu         $a2, 0x4AB9($a0)
    ctx->pc = 0x22bbfcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19129)));
    // 0x22bc00: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x22bc00u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22bc04: 0x2012  mflo        $a0
    ctx->pc = 0x22bc04u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x22bc08: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x22bc08u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22bc0c: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x22bc0cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x22bc10: 0x2810  mfhi        $a1
    ctx->pc = 0x22bc10u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x22bc14: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x22bc14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bc18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bc1c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x22bc1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bc20: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x22bc20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_22bc24:
    // 0x22bc24: 0x162082a  slt         $at, $t3, $v0
    ctx->pc = 0x22bc24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22bc28: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x22BC28u;
    {
        const bool branch_taken_0x22bc28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bc28) {
            ctx->pc = 0x22BC78u;
            goto label_22bc78;
        }
    }
    ctx->pc = 0x22BC30u;
    // 0x22bc30: 0x29610014  slti        $at, $t3, 0x14
    ctx->pc = 0x22bc30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22bc34: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x22BC34u;
    {
        const bool branch_taken_0x22bc34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bc34) {
            ctx->pc = 0x22BC78u;
            goto label_22bc78;
        }
    }
    ctx->pc = 0x22BC3Cu;
    // 0x22bc3c: 0x91464abd  lbu         $a2, 0x4ABD($t2)
    ctx->pc = 0x22bc3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 19133)));
    // 0x22bc40: 0x91454ab8  lbu         $a1, 0x4AB8($t2)
    ctx->pc = 0x22bc40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 19128)));
    // 0x22bc44: 0xc53018  mult        $a2, $a2, $a1
    ctx->pc = 0x22bc44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x22bc48: 0x91454ab9  lbu         $a1, 0x4AB9($t2)
    ctx->pc = 0x22bc48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 19129)));
    // 0x22bc4c: 0xa63018  mult        $a2, $a1, $a2
    ctx->pc = 0x22bc4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x22bc50: 0x91454abc  lbu         $a1, 0x4ABC($t2)
    ctx->pc = 0x22bc50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 19132)));
    // 0x22bc54: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x22bc54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22bc58: 0x254a000c  addiu       $t2, $t2, 0xC
    ctx->pc = 0x22bc58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
    // 0x22bc5c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x22bc5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x22bc60: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x22bc60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22bc64: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x22bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22bc68: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x22BC68u;
    {
        const bool branch_taken_0x22bc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC68u;
        // 0x22bc6c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc68) {
            ctx->pc = 0x22BC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22bc24;
        }
    }
    ctx->pc = 0x22BC70u;
label_22bc70:
    // 0x22bc70: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22BC70u;
    {
        const bool branch_taken_0x22bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC70u;
        // 0x22bc74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc70) {
            ctx->pc = 0x22BCC4u;
            goto label_22bcc4;
        }
    }
    ctx->pc = 0x22BC78u;
label_22bc78:
    // 0x22bc78: 0x1303021  addu        $a2, $t1, $s0
    ctx->pc = 0x22bc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x22bc7c: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x22bc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22bc80: 0x90c54ab8  lbu         $a1, 0x4AB8($a2)
    ctx->pc = 0x22bc80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19128)));
    // 0x22bc84: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x22bc84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22bc88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22bc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bc8c: 0x90c24ab9  lbu         $v0, 0x4AB9($a2)
    ctx->pc = 0x22bc8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19129)));
    // 0x22bc90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22bc94: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x22bc94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22bc98: 0x90c24abc  lbu         $v0, 0x4ABC($a2)
    ctx->pc = 0x22bc98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19132)));
    // 0x22bc9c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x22bc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22bca0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22bca4: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x22bca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22bca8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x22bca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22bcac: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x22bcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22bcb0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22bcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22bcb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22bcb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22bcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22bcbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x22bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22bcc0: 0x244216f4  addiu       $v0, $v0, 0x16F4
    ctx->pc = 0x22bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5876));
label_22bcc4:
    // 0x22bcc4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22bcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22bcc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22bcc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22bccc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22bcccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bcd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22bcd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bcd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bcd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bcd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCDCu;
        // 0x22bce0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BCE4u;
    // 0x22bce4: 0x0  nop
    ctx->pc = 0x22bce4u;
    // NOP
    // 0x22bce8: 0x0  nop
    ctx->pc = 0x22bce8u;
    // NOP
    // 0x22bcec: 0x0  nop
    ctx->pc = 0x22bcecu;
    // NOP
    ctx->pc = 0x22bcf0u;
}
