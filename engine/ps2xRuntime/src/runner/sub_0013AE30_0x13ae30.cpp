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

// Function: sub_0013AE30
// Address: 0x13ae30 - 0x13b070
void sub_0013AE30_0x13ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AE30_0x13ae30");
#endif

    switch (ctx->pc) {
        case 0x13aedcu: goto label_13aedc;
        case 0x13aeecu: goto label_13aeec;
        case 0x13af34u: goto label_13af34;
        case 0x13af48u: goto label_13af48;
        case 0x13af70u: goto label_13af70;
        case 0x13afa0u: goto label_13afa0;
        case 0x13afb4u: goto label_13afb4;
        case 0x13afc4u: goto label_13afc4;
        case 0x13afd4u: goto label_13afd4;
        case 0x13b000u: goto label_13b000;
        case 0x13b03cu: goto label_13b03c;
        case 0x13b044u: goto label_13b044;
        default: break;
    }

    ctx->pc = 0x13ae30u;

    // 0x13ae30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13ae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13ae34: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13ae38: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13ae38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13ae3c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ae40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13ae40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13ae44: 0x24638a90  addiu       $v1, $v1, -0x7570
    ctx->pc = 0x13ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937232));
    // 0x13ae48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13ae4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13ae4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13ae50: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13ae50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ae54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13ae54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13ae58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ae58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ae5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ae5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ae60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ae60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ae64: 0x8c45d680  lw          $a1, -0x2980($v0)
    ctx->pc = 0x13ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD680u));
    // 0x13ae68: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ae6c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x13ae6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13ae70: 0x9042d690  lbu         $v0, -0x2970($v0)
    ctx->pc = 0x13ae70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956688)));
    // 0x13ae74: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13ae74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13ae78: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x13ae78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13ae7c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13ae80: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13ae80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13ae84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ae84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ae88: 0x9474000c  lhu         $s4, 0xC($v1)
    ctx->pc = 0x13ae88u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x13ae8c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13ae8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13ae90: 0x9473000e  lhu         $s3, 0xE($v1)
    ctx->pc = 0x13ae90u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x13ae94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13ae94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13ae98: 0x94760010  lhu         $s6, 0x10($v1)
    ctx->pc = 0x13ae98u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x13ae9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13aea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aea4: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x13aea4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13aea8: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AEA8u;
    {
        const bool branch_taken_0x13aea8 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEA8u;
        // 0x13aeac: 0x149043  sra         $s2, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aea8) {
            ctx->pc = 0x13AEB8u;
            goto label_13aeb8;
        }
    }
    ctx->pc = 0x13AEB0u;
    // 0x13aeb0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x13aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x13aeb4: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x13aeb4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_13aeb8:
    // 0x13aeb8: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AEB8u;
    {
        const bool branch_taken_0x13aeb8 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEB8u;
        // 0x13aebc: 0x138843  sra         $s1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aeb8) {
            ctx->pc = 0x13AEC8u;
            goto label_13aec8;
        }
    }
    ctx->pc = 0x13AEC0u;
    // 0x13aec0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x13aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13aec4: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x13aec4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_13aec8:
    // 0x13aec8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13aec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13aeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aed0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13aed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aed4: 0xc040c14  jal         func_103050
    ctx->pc = 0x13AED4u;
    SET_GPR_U32(ctx, 31, 0x13AEDCu);
    ctx->pc = 0x13AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AED4u;
    // 0x13aed8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13AED4u, 0x13AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEDCu;
label_13aedc:
    // 0x13aedc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13aee0: 0x78458b10  lq          $a1, -0x74F0($v0)
    ctx->pc = 0x13aee0u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358B10u));
    // 0x13aee4: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13AEE4u;
    SET_GPR_U32(ctx, 31, 0x13AEECu);
    ctx->pc = 0x13AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEE4u;
    // 0x13aee8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13AEE4u, 0x13AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEECu;
label_13aeec:
    // 0x13aeec: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AEECu;
    {
        const bool branch_taken_0x13aeec = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEECu;
        // 0x13aef0: 0x141183  sra         $v0, $s4, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aeec) {
            ctx->pc = 0x13AEFCu;
            goto label_13aefc;
        }
    }
    ctx->pc = 0x13AEF4u;
    // 0x13aef4: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x13aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x13aef8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13aef8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13aefc:
    // 0x13aefc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13aefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13af00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13af00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13af04: 0x1012c2  srl         $v0, $s0, 11
    ctx->pc = 0x13af04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 11));
    // 0x13af08: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13af08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13af0c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13af0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13af10: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13af10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13af14: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13af14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13af18: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13af18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13af1c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13af1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13af20: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x13af20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13af24: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13af24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13af28: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x13af28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13af2c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AF2Cu;
    SET_GPR_U32(ctx, 31, 0x13AF34u);
    ctx->pc = 0x13AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF2Cu;
    // 0x13af30: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AF2Cu, 0x13AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF34u;
label_13af34:
    // 0x13af34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13af34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13af38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13af38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13af3c: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x13af3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x13af40: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AF40u;
    SET_GPR_U32(ctx, 31, 0x13AF48u);
    ctx->pc = 0x13AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF40u;
    // 0x13af44: 0x2303c  dsll32      $a2, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AF40u, 0x13AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF48u;
label_13af48:
    // 0x13af48: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x13af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13af4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13af4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13af50: 0x511823  subu        $v1, $v0, $s1
    ctx->pc = 0x13af50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13af54: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x13af54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13af58: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x13af58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x13af5c: 0x38100  sll         $s0, $v1, 4
    ctx->pc = 0x13af5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13af60: 0x2b100  sll         $s6, $v0, 4
    ctx->pc = 0x13af60u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13af64: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x13af64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13af68: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AF68u;
    SET_GPR_U32(ctx, 31, 0x13AF70u);
    ctx->pc = 0x13AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF68u;
    // 0x13af6c: 0x2c23025  or          $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AF68u, 0x13AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF70u;
label_13af70:
    // 0x13af70: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x13af70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x13af74: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x13af74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13af78: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13af78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13af7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13af7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13af80: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13af80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13af84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13af84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13af88: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13af88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13af8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13af8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13af90: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13af90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13af94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13af94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13af98: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AF98u;
    SET_GPR_U32(ctx, 31, 0x13AFA0u);
    ctx->pc = 0x13AF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF98u;
    // 0x13af9c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AF98u, 0x13AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFA0u;
label_13afa0:
    // 0x13afa0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13afa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13afa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13afa8: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13afa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13afac: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AFACu;
    SET_GPR_U32(ctx, 31, 0x13AFB4u);
    ctx->pc = 0x13AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFACu;
    // 0x13afb0: 0x34463001  ori         $a2, $v0, 0x3001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AFACu, 0x13AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFB4u;
label_13afb4:
    // 0x13afb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13afb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13afb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13afb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13afbc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AFBCu;
    SET_GPR_U32(ctx, 31, 0x13AFC4u);
    ctx->pc = 0x13AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFBCu;
    // 0x13afc0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AFBCu, 0x13AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFC4u;
label_13afc4:
    // 0x13afc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13afc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13afc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13afcc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AFCCu;
    SET_GPR_U32(ctx, 31, 0x13AFD4u);
    ctx->pc = 0x13AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFCCu;
    // 0x13afd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AFCCu, 0x13AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFD4u;
label_13afd4:
    // 0x13afd4: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x13afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x13afd8: 0x26c3fff8  addiu       $v1, $s6, -0x8
    ctx->pc = 0x13afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967288));
    // 0x13afdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13afdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13afe0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13afe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13afe4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13afe4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13afe8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13afe8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13afec: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13afecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13aff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13aff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aff4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13aff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13aff8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AFF8u;
    SET_GPR_U32(ctx, 31, 0x13B000u);
    ctx->pc = 0x13AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFF8u;
    // 0x13affc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AFF8u, 0x13B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B000u;
label_13b000:
    // 0x13b000: 0x26220800  addiu       $v0, $s1, 0x800
    ctx->pc = 0x13b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x13b004: 0x26430800  addiu       $v1, $s2, 0x800
    ctx->pc = 0x13b004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2048));
    // 0x13b008: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13b008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13b00c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13b010: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13b014: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x13b014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x13b018: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b01c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b020: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b020u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b024: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b024u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b028: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b02c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b030: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b030u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b034: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B034u;
    SET_GPR_U32(ctx, 31, 0x13B03Cu);
    ctx->pc = 0x13B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B034u;
    // 0x13b038: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B034u, 0x13B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B03Cu;
label_13b03c:
    // 0x13b03c: 0xc040c82  jal         func_103208
    ctx->pc = 0x13B03Cu;
    SET_GPR_U32(ctx, 31, 0x13B044u);
    ctx->pc = 0x13B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B03Cu;
    // 0x13b040: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13B03Cu, 0x13B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B044u;
label_13b044:
    // 0x13b044: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13b044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13b048: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13b048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13b04c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13b04cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13b050: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13b050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b05c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b064: 0x3e00008  jr          $ra
    ctx->pc = 0x13B064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B064u;
        // 0x13b068: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B06Cu;
    // 0x13b06c: 0x0  nop
    ctx->pc = 0x13b06cu;
    // NOP
    ctx->pc = 0x13b070u;
}
