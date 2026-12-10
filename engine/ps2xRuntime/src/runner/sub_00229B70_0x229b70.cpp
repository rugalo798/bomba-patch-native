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

// Function: sub_00229B70
// Address: 0x229b70 - 0x229d40
void sub_00229B70_0x229b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229B70_0x229b70");
#endif

    switch (ctx->pc) {
        case 0x229b94u: goto label_229b94;
        case 0x229ba8u: goto label_229ba8;
        case 0x229c08u: goto label_229c08;
        case 0x229c5cu: goto label_229c5c;
        case 0x229c68u: goto label_229c68;
        case 0x229c70u: goto label_229c70;
        case 0x229c7cu: goto label_229c7c;
        case 0x229c84u: goto label_229c84;
        case 0x229c90u: goto label_229c90;
        case 0x229c98u: goto label_229c98;
        case 0x229ca4u: goto label_229ca4;
        case 0x229cacu: goto label_229cac;
        case 0x229cb8u: goto label_229cb8;
        case 0x229cc0u: goto label_229cc0;
        case 0x229cccu: goto label_229ccc;
        case 0x229cd4u: goto label_229cd4;
        default: break;
    }

    ctx->pc = 0x229b70u;

    // 0x229b70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229b74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x229b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x229b78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229b7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229b80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x229b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229b84: 0x27b0003d  addiu       $s0, $sp, 0x3D
    ctx->pc = 0x229b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
    // 0x229b88: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x229b88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x229b8c: 0xc08a010  jal         func_228040
    ctx->pc = 0x229B8Cu;
    SET_GPR_U32(ctx, 31, 0x229B94u);
    ctx->pc = 0x229B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229B8Cu;
    // 0x229b90: 0xa2050000  sb          $a1, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229B8Cu, 0x229B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229B94u;
label_229b94:
    // 0x229b94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229b98: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x229B98u;
    {
        const bool branch_taken_0x229b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x229b98) {
            ctx->pc = 0x229B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B98u;
            // 0x229b9c: 0x93a4003c  lbu         $a0, 0x3C($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229BA8u;
            goto label_229ba8;
        }
    }
    ctx->pc = 0x229BA0u;
    // 0x229ba0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x229BA0u;
    {
        const bool branch_taken_0x229ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BA0u;
        // 0x229ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229ba0) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229BA8u;
label_229ba8:
    // 0x229ba8: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x229ba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x229bac: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x229bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x229bb0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x229bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229bb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x229bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x229bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x229bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229bbc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x229bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x229bc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x229bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229bc4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x229bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x229bc8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x229bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x229bcc: 0x90670007  lbu         $a3, 0x7($v1)
    ctx->pc = 0x229bccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x229bd0: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x229bd0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x229bd4: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x229bd4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x229bd8: 0x90440007  lbu         $a0, 0x7($v0)
    ctx->pc = 0x229bd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x229bdc: 0xa3a70038  sb          $a3, 0x38($sp)
    ctx->pc = 0x229bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x229be0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x229be0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x229be4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x229be4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229be8: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x229be8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x229bec: 0xa7a50034  sh          $a1, 0x34($sp)
    ctx->pc = 0x229becu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x229bf0: 0xa3a40039  sb          $a0, 0x39($sp)
    ctx->pc = 0x229bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 4));
    // 0x229bf4: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x229bf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x229bf8: 0xa7a30032  sh          $v1, 0x32($sp)
    ctx->pc = 0x229bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x229bfc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x229bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x229c00: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x229C00u;
    SET_GPR_U32(ctx, 31, 0x229C08u);
    ctx->pc = 0x229C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C00u;
    // 0x229c04: 0xa7a20036  sh          $v0, 0x36($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x229C00u, 0x229C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C08u;
label_229c08:
    // 0x229c08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x229c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229c0c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x229c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x229c10: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x229C10u;
    {
        const bool branch_taken_0x229c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c10) {
            ctx->pc = 0x229C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C10u;
            // 0x229c14: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229CC0u;
            goto label_229cc0;
        }
    }
    ctx->pc = 0x229C18u;
    // 0x229c18: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x229c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x229c1c: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x229C1Cu;
    {
        const bool branch_taken_0x229c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c1c) {
            ctx->pc = 0x229C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C1Cu;
            // 0x229c20: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229CACu;
            goto label_229cac;
        }
    }
    ctx->pc = 0x229C24u;
    // 0x229c24: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x229c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x229c28: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x229C28u;
    {
        const bool branch_taken_0x229c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c28) {
            ctx->pc = 0x229C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C28u;
            // 0x229c2c: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229C98u;
            goto label_229c98;
        }
    }
    ctx->pc = 0x229C30u;
    // 0x229c30: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x229c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x229c34: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x229C34u;
    {
        const bool branch_taken_0x229c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c34) {
            ctx->pc = 0x229C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C34u;
            // 0x229c38: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229C84u;
            goto label_229c84;
        }
    }
    ctx->pc = 0x229C3Cu;
    // 0x229c3c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x229c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x229c40: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229C40u;
    {
        const bool branch_taken_0x229c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c40) {
            ctx->pc = 0x229C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C40u;
            // 0x229c44: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229C70u;
            goto label_229c70;
        }
    }
    ctx->pc = 0x229C48u;
    // 0x229c48: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x229c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x229c4c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229C4Cu;
    {
        const bool branch_taken_0x229c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229c4c) {
            ctx->pc = 0x229C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229C4Cu;
            // 0x229c50: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229C5Cu;
            goto label_229c5c;
        }
    }
    ctx->pc = 0x229C54u;
    // 0x229c54: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x229C54u;
    {
        const bool branch_taken_0x229c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C54u;
        // 0x229c58: 0x93a30039  lbu         $v1, 0x39($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c54) {
            ctx->pc = 0x229CD4u;
            goto label_229cd4;
        }
    }
    ctx->pc = 0x229C5Cu;
label_229c5c:
    // 0x229c5c: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229c5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229c60: 0xc08a694  jal         func_229A50
    ctx->pc = 0x229C60u;
    SET_GPR_U32(ctx, 31, 0x229C68u);
    ctx->pc = 0x229C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C60u;
    // 0x229c64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229A50u, 0x229C60u, 0x229C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C68u;
label_229c68:
    // 0x229c68: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x229C68u;
    {
        const bool branch_taken_0x229c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C68u;
        // 0x229c6c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c68) {
            ctx->pc = 0x229D30u;
            goto label_229d30;
        }
    }
    ctx->pc = 0x229C70u;
label_229c70:
    // 0x229c70: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229c70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229c74: 0xc08a64c  jal         func_229930
    ctx->pc = 0x229C74u;
    SET_GPR_U32(ctx, 31, 0x229C7Cu);
    ctx->pc = 0x229C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C74u;
    // 0x229c78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229930u, 0x229C74u, 0x229C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C7Cu;
label_229c7c:
    // 0x229c7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x229C7Cu;
    {
        const bool branch_taken_0x229c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229c7c) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229C84u;
label_229c84:
    // 0x229c84: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229c84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229c88: 0xc08a60c  jal         func_229830
    ctx->pc = 0x229C88u;
    SET_GPR_U32(ctx, 31, 0x229C90u);
    ctx->pc = 0x229C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C88u;
    // 0x229c8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229830u, 0x229C88u, 0x229C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C90u;
label_229c90:
    // 0x229c90: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x229C90u;
    {
        const bool branch_taken_0x229c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229c90) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229C98u;
label_229c98:
    // 0x229c98: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229c98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229c9c: 0xc08a5cc  jal         func_229730
    ctx->pc = 0x229C9Cu;
    SET_GPR_U32(ctx, 31, 0x229CA4u);
    ctx->pc = 0x229CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C9Cu;
    // 0x229ca0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229730u, 0x229C9Cu, 0x229CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CA4u;
label_229ca4:
    // 0x229ca4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x229CA4u;
    {
        const bool branch_taken_0x229ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ca4) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229CACu;
label_229cac:
    // 0x229cac: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229cacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229cb0: 0xc08a58c  jal         func_229630
    ctx->pc = 0x229CB0u;
    SET_GPR_U32(ctx, 31, 0x229CB8u);
    ctx->pc = 0x229CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CB0u;
    // 0x229cb4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229630u, 0x229CB0u, 0x229CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CB8u;
label_229cb8:
    // 0x229cb8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x229CB8u;
    {
        const bool branch_taken_0x229cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229cb8) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229CC0u;
label_229cc0:
    // 0x229cc0: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229cc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229cc4: 0xc08a540  jal         func_229500
    ctx->pc = 0x229CC4u;
    SET_GPR_U32(ctx, 31, 0x229CCCu);
    ctx->pc = 0x229CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CC4u;
    // 0x229cc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229500u, 0x229CC4u, 0x229CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CCCu;
label_229ccc:
    // 0x229ccc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x229CCCu;
    {
        const bool branch_taken_0x229ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ccc) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229CD4u;
label_229cd4:
    // 0x229cd4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x229cd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x229cd8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x229cd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229cdc: 0x54200013  bnel        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x229CDCu;
    {
        const bool branch_taken_0x229cdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229cdc) {
            ctx->pc = 0x229CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229CDCu;
            // 0x229ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229CE4u;
    // 0x229ce4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x229ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229ce8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x229CE8u;
    {
        const bool branch_taken_0x229ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229ce8) {
            ctx->pc = 0x229CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229CE8u;
            // 0x229cec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229CF0u;
    // 0x229cf0: 0x87a30036  lh          $v1, 0x36($sp)
    ctx->pc = 0x229cf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x229cf4: 0x87a20034  lh          $v0, 0x34($sp)
    ctx->pc = 0x229cf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x229cf8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x229cf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229cfc: 0x5420000b  bnel        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x229CFCu;
    {
        const bool branch_taken_0x229cfc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229cfc) {
            ctx->pc = 0x229D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229CFCu;
            // 0x229d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229D04u;
    // 0x229d04: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x229d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229d08: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x229D08u;
    {
        const bool branch_taken_0x229d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229d08) {
            ctx->pc = 0x229D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229D08u;
            // 0x229d0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229D10u;
    // 0x229d10: 0x87a30032  lh          $v1, 0x32($sp)
    ctx->pc = 0x229d10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x229d14: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x229d14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229d18: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x229d18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229d1c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x229D1Cu;
    {
        const bool branch_taken_0x229d1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229d1c) {
            ctx->pc = 0x229D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229D1Cu;
            // 0x229d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229D24u;
    // 0x229d24: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x229d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229d28: 0x21023  negu        $v0, $v0
    ctx->pc = 0x229d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_229d2c:
    // 0x229d2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_229d30:
    // 0x229d30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229d34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229d38: 0x3e00008  jr          $ra
    ctx->pc = 0x229D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D38u;
        // 0x229d3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229D40u;
}
