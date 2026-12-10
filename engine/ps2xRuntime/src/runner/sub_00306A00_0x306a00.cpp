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

// Function: sub_00306A00
// Address: 0x306a00 - 0x306ca0
void sub_00306A00_0x306a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306A00_0x306a00");
#endif

    switch (ctx->pc) {
        case 0x306a2cu: goto label_306a2c;
        case 0x306aacu: goto label_306aac;
        case 0x306ab8u: goto label_306ab8;
        case 0x306ac8u: goto label_306ac8;
        case 0x306ae0u: goto label_306ae0;
        case 0x306b28u: goto label_306b28;
        case 0x306b38u: goto label_306b38;
        case 0x306b50u: goto label_306b50;
        case 0x306b58u: goto label_306b58;
        case 0x306b68u: goto label_306b68;
        case 0x306b78u: goto label_306b78;
        case 0x306ba8u: goto label_306ba8;
        case 0x306bb0u: goto label_306bb0;
        case 0x306bc0u: goto label_306bc0;
        case 0x306bd0u: goto label_306bd0;
        case 0x306c10u: goto label_306c10;
        default: break;
    }

    ctx->pc = 0x306a00u;

    // 0x306a00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x306a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x306a04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x306a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x306a08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x306a0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306a10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x306a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306a14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x306a18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x306a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306a1c: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x306a1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x306a20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x306a24: 0xc0bd7a8  jal         func_2F5EA0
    ctx->pc = 0x306A24u;
    SET_GPR_U32(ctx, 31, 0x306A2Cu);
    ctx->pc = 0x306A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306A24u;
    // 0x306a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5EA0u, 0x306A24u, 0x306A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306A2Cu;
label_306a2c:
    // 0x306a2c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x306a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x306a30: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x306a30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x306a34: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x306a34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x306a38: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x306a38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x306a3c: 0x111a80  sll         $v1, $s1, 10
    ctx->pc = 0x306a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 10));
    // 0x306a40: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x306a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x306a44: 0x2436021  addu        $t4, $s2, $v1
    ctx->pc = 0x306a44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x306a48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x306a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306a4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x306a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x306a50: 0x24c61490  addiu       $a2, $a2, 0x1490
    ctx->pc = 0x306a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5264));
    // 0x306a54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x306a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x306a58: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x306a58u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306a5c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x306a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x306a60: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x306a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x306a64: 0xe36821  addu        $t5, $a3, $v1
    ctx->pc = 0x306a64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x306a68: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x306a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x306a6c: 0xa43818  mult        $a3, $a1, $a0
    ctx->pc = 0x306a6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x306a70: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x306a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x306a74: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x306a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x306a78: 0xc75821  addu        $t3, $a2, $a3
    ctx->pc = 0x306a78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x306a7c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x306a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x306a80: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x306a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x306a84: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x306a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x306a88: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x306a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x306a8c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x306a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x306a90: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x306a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x306a94: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x306a94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x306a98: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x306a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x306a9c: 0x25490001  addiu       $t1, $t2, 0x1
    ctx->pc = 0x306a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x306aa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x306aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306aa4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x306aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x306aa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x306aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_306aac:
    // 0x306aac: 0x95b10046  lhu         $s1, 0x46($t5)
    ctx->pc = 0x306aacu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 70)));
    // 0x306ab0: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x306ab0u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306ab4: 0x180902d  daddu       $s2, $t4, $zero
    ctx->pc = 0x306ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_306ab8:
    // 0x306ab8: 0x964e00c4  lhu         $t6, 0xC4($s2)
    ctx->pc = 0x306ab8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x306abc: 0x11d10054  beq         $t6, $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x306ABCu;
    {
        const bool branch_taken_0x306abc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        if (branch_taken_0x306abc) {
            ctx->pc = 0x306C10u;
            goto label_306c10;
        }
    }
    ctx->pc = 0x306AC4u;
    // 0x306ac4: 0x0  nop
    ctx->pc = 0x306ac4u;
    // NOP
label_306ac8:
    // 0x306ac8: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x306ac8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x306acc: 0x2b0e0020  slti        $t6, $t8, 0x20
    ctx->pc = 0x306accu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306ad0: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x306ad0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x306ad4: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x306AD4u;
    {
        const bool branch_taken_0x306ad4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x306ad4) {
            ctx->pc = 0x306AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306ab8;
        }
    }
    ctx->pc = 0x306ADCu;
    // 0x306adc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x306adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306ae0:
    // 0x306ae0: 0x12200045  beqz        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x306AE0u;
    {
        const bool branch_taken_0x306ae0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x306ae0) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306AE8u;
    // 0x306ae8: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x306ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x306aec: 0x11c8002e  beq         $t6, $t0, . + 4 + (0x2E << 2)
    ctx->pc = 0x306AECu;
    {
        const bool branch_taken_0x306aec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 8));
        if (branch_taken_0x306aec) {
            ctx->pc = 0x306BA8u;
            goto label_306ba8;
        }
    }
    ctx->pc = 0x306AF4u;
    // 0x306af4: 0x11c70016  beq         $t6, $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x306AF4u;
    {
        const bool branch_taken_0x306af4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 7));
        if (branch_taken_0x306af4) {
            ctx->pc = 0x306B50u;
            goto label_306b50;
        }
    }
    ctx->pc = 0x306AFCu;
    // 0x306afc: 0x11c60008  beq         $t6, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x306AFCu;
    {
        const bool branch_taken_0x306afc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 6));
        if (branch_taken_0x306afc) {
            ctx->pc = 0x306B20u;
            goto label_306b20;
        }
    }
    ctx->pc = 0x306B04u;
    // 0x306b04: 0x11c5003c  beq         $t6, $a1, . + 4 + (0x3C << 2)
    ctx->pc = 0x306B04u;
    {
        const bool branch_taken_0x306b04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 5));
        if (branch_taken_0x306b04) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306B0Cu;
    // 0x306b0c: 0x11c4003a  beq         $t6, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x306B0Cu;
    {
        const bool branch_taken_0x306b0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x306b0c) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306B14u;
    // 0x306b14: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x306B14u;
    {
        const bool branch_taken_0x306b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306b14) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306B1Cu;
    // 0x306b1c: 0x0  nop
    ctx->pc = 0x306b1cu;
    // NOP
label_306b20:
    // 0x306b20: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x306b20u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306b24: 0x0  nop
    ctx->pc = 0x306b24u;
    // NOP
label_306b28:
    // 0x306b28: 0x16e8821  addu        $s1, $t3, $t6
    ctx->pc = 0x306b28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x306b2c: 0x92310007  lbu         $s1, 0x7($s1)
    ctx->pc = 0x306b2cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x306b30: 0x11f1003f  beq         $t7, $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x306B30u;
    {
        const bool branch_taken_0x306b30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        if (branch_taken_0x306b30) {
            ctx->pc = 0x306C30u;
            goto label_306c30;
        }
    }
    ctx->pc = 0x306B38u;
label_306b38:
    // 0x306b38: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x306b38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x306b3c: 0x29d10020  slti        $s1, $t6, 0x20
    ctx->pc = 0x306b3cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306b40: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x306B40u;
    {
        const bool branch_taken_0x306b40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306b40) {
            ctx->pc = 0x306B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306b28;
        }
    }
    ctx->pc = 0x306B48u;
    // 0x306b48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x306B48u;
    {
        const bool branch_taken_0x306b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306b48) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306B50u;
label_306b50:
    // 0x306b50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x306b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306b54: 0x0  nop
    ctx->pc = 0x306b54u;
    // NOP
label_306b58:
    // 0x306b58: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x306b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306b5c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x306B5Cu;
    {
        const bool branch_taken_0x306b5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x306B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B5Cu;
        // 0x306b60: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306b5c) {
            ctx->pc = 0x306B90u;
            goto label_306b90;
        }
    }
    ctx->pc = 0x306B64u;
    // 0x306b64: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x306b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_306b68:
    // 0x306b68: 0x924e0052  lbu         $t6, 0x52($s2)
    ctx->pc = 0x306b68u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 82)));
    // 0x306b6c: 0x122e003c  beq         $s1, $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x306B6Cu;
    {
        const bool branch_taken_0x306b6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 14));
        if (branch_taken_0x306b6c) {
            ctx->pc = 0x306C60u;
            goto label_306c60;
        }
    }
    ctx->pc = 0x306B74u;
    // 0x306b74: 0x0  nop
    ctx->pc = 0x306b74u;
    // NOP
label_306b78:
    // 0x306b78: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x306b78u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x306b7c: 0x302702a  slt         $t6, $t8, $v0
    ctx->pc = 0x306b7cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306b80: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x306b80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x306b84: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x306B84u;
    {
        const bool branch_taken_0x306b84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x306b84) {
            ctx->pc = 0x306B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306b68;
        }
    }
    ctx->pc = 0x306B8Cu;
    // 0x306b8c: 0x0  nop
    ctx->pc = 0x306b8cu;
    // NOP
label_306b90:
    // 0x306b90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x306b90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x306b94: 0x2a2e0020  slti        $t6, $s1, 0x20
    ctx->pc = 0x306b94u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306b98: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x306B98u;
    {
        const bool branch_taken_0x306b98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x306b98) {
            ctx->pc = 0x306B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306b58;
        }
    }
    ctx->pc = 0x306BA0u;
    // 0x306ba0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x306BA0u;
    {
        const bool branch_taken_0x306ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306ba0) {
            ctx->pc = 0x306BF8u;
            goto label_306bf8;
        }
    }
    ctx->pc = 0x306BA8u;
label_306ba8:
    // 0x306ba8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x306ba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306bac: 0x0  nop
    ctx->pc = 0x306bacu;
    // NOP
label_306bb0:
    // 0x306bb0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x306bb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306bb4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x306BB4u;
    {
        const bool branch_taken_0x306bb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x306BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BB4u;
        // 0x306bb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306bb4) {
            ctx->pc = 0x306BE8u;
            goto label_306be8;
        }
    }
    ctx->pc = 0x306BBCu;
    // 0x306bbc: 0x160c02d  daddu       $t8, $t3, $zero
    ctx->pc = 0x306bbcu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_306bc0:
    // 0x306bc0: 0x930e0053  lbu         $t6, 0x53($t8)
    ctx->pc = 0x306bc0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 83)));
    // 0x306bc4: 0x124e002a  beq         $s2, $t6, . + 4 + (0x2A << 2)
    ctx->pc = 0x306BC4u;
    {
        const bool branch_taken_0x306bc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 14));
        if (branch_taken_0x306bc4) {
            ctx->pc = 0x306C70u;
            goto label_306c70;
        }
    }
    ctx->pc = 0x306BCCu;
    // 0x306bcc: 0x0  nop
    ctx->pc = 0x306bccu;
    // NOP
label_306bd0:
    // 0x306bd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x306bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x306bd4: 0x222702a  slt         $t6, $s1, $v0
    ctx->pc = 0x306bd4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306bd8: 0x27180008  addiu       $t8, $t8, 0x8
    ctx->pc = 0x306bd8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 8));
    // 0x306bdc: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x306BDCu;
    {
        const bool branch_taken_0x306bdc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x306bdc) {
            ctx->pc = 0x306BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306bc0;
        }
    }
    ctx->pc = 0x306BE4u;
    // 0x306be4: 0x0  nop
    ctx->pc = 0x306be4u;
    // NOP
label_306be8:
    // 0x306be8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x306be8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x306bec: 0x2a4e0020  slti        $t6, $s2, 0x20
    ctx->pc = 0x306becu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306bf0: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x306BF0u;
    {
        const bool branch_taken_0x306bf0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x306bf0) {
            ctx->pc = 0x306BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306bb0;
        }
    }
    ctx->pc = 0x306BF8u;
label_306bf8:
    // 0x306bf8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x306bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x306bfc: 0x29ee0020  slti        $t6, $t7, 0x20
    ctx->pc = 0x306bfcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306c00: 0x15c0ffaa  bnez        $t6, . + 4 + (-0x56 << 2)
    ctx->pc = 0x306C00u;
    {
        const bool branch_taken_0x306c00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x306C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C00u;
        // 0x306c04: 0x25ad0348  addiu       $t5, $t5, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c00) {
            ctx->pc = 0x306AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306aac;
        }
    }
    ctx->pc = 0x306C08u;
    // 0x306c08: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x306C08u;
    {
        const bool branch_taken_0x306c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C08u;
        // 0x306c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c08) {
            ctx->pc = 0x306C80u;
            goto label_306c80;
        }
    }
    ctx->pc = 0x306C10u;
label_306c10:
    // 0x306c10: 0x1220ffad  beqz        $s1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x306C10u;
    {
        const bool branch_taken_0x306c10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x306c10) {
            ctx->pc = 0x306AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306ac8;
        }
    }
    ctx->pc = 0x306C18u;
    // 0x306c18: 0x187140  sll         $t6, $t8, 5
    ctx->pc = 0x306c18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 24), 5));
    // 0x306c1c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x306c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306c20: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x306c20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x306c24: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x306C24u;
    {
        const bool branch_taken_0x306c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C24u;
        // 0x306c28: 0x25d000c4  addiu       $s0, $t6, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c24) {
            ctx->pc = 0x306AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306ae0;
        }
    }
    ctx->pc = 0x306C2Cu;
    // 0x306c2c: 0x0  nop
    ctx->pc = 0x306c2cu;
    // NOP
label_306c30:
    // 0x306c30: 0x91320000  lbu         $s2, 0x0($t1)
    ctx->pc = 0x306c30u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x306c34: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x306c34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x306c38: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x306c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x306c3c: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x306c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x306c40: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x306c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x306c44: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x306c44u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x306c48: 0x1518821  addu        $s1, $t2, $s1
    ctx->pc = 0x306c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x306c4c: 0x22e8821  addu        $s1, $s1, $t6
    ctx->pc = 0x306c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x306c50: 0x9231001c  lbu         $s1, 0x1C($s1)
    ctx->pc = 0x306c50u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x306c54: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x306C54u;
    {
        const bool branch_taken_0x306c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C54u;
        // 0x306c58: 0xa2110011  sb          $s1, 0x11($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c54) {
            ctx->pc = 0x306B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306b38;
        }
    }
    ctx->pc = 0x306C5Cu;
    // 0x306c5c: 0x0  nop
    ctx->pc = 0x306c5cu;
    // NOP
label_306c60:
    // 0x306c60: 0x924e0055  lbu         $t6, 0x55($s2)
    ctx->pc = 0x306c60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 85)));
    // 0x306c64: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x306C64u;
    {
        const bool branch_taken_0x306c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C64u;
        // 0x306c68: 0xa20e0011  sb          $t6, 0x11($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c64) {
            ctx->pc = 0x306B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306b78;
        }
    }
    ctx->pc = 0x306C6Cu;
    // 0x306c6c: 0x0  nop
    ctx->pc = 0x306c6cu;
    // NOP
label_306c70:
    // 0x306c70: 0x930e0055  lbu         $t6, 0x55($t8)
    ctx->pc = 0x306c70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 85)));
    // 0x306c74: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x306C74u;
    {
        const bool branch_taken_0x306c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C74u;
        // 0x306c78: 0xa20e0011  sb          $t6, 0x11($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c74) {
            ctx->pc = 0x306BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306bd0;
        }
    }
    ctx->pc = 0x306C7Cu;
    // 0x306c7c: 0x0  nop
    ctx->pc = 0x306c7cu;
    // NOP
label_306c80:
    // 0x306c80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x306c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x306c84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x306c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306c88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x306c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x306c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x306c90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x306c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x306c94: 0x3e00008  jr          $ra
    ctx->pc = 0x306C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C94u;
        // 0x306c98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306C9Cu;
    // 0x306c9c: 0x0  nop
    ctx->pc = 0x306c9cu;
    // NOP
    ctx->pc = 0x306ca0u;
}
