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

// Function: sub_00269B40
// Address: 0x269b40 - 0x269ca0
void sub_00269B40_0x269b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269B40_0x269b40");
#endif

    switch (ctx->pc) {
        case 0x269bacu: goto label_269bac;
        case 0x269bb4u: goto label_269bb4;
        case 0x269c10u: goto label_269c10;
        case 0x269c34u: goto label_269c34;
        case 0x269c44u: goto label_269c44;
        case 0x269c4cu: goto label_269c4c;
        case 0x269c54u: goto label_269c54;
        case 0x269c80u: goto label_269c80;
        default: break;
    }

    ctx->pc = 0x269b40u;

    // 0x269b40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x269b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x269b44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x269b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x269b48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x269b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x269b4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x269b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269b50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x269b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269b58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269b58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x269b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x269b60: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x269b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x269b64: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x269b64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x269b68: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x269b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x269b6c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x269b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x269b70: 0x24842454  addiu       $a0, $a0, 0x2454
    ctx->pc = 0x269b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9300));
    // 0x269b74: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x269b74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x269b78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x269b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b7c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x269b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x269b80: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x269b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269b84: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x269b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x269b88: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x269b88u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x269b8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x269b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x269b90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x269b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269b94: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x269b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x269b98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x269b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x269b9c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x269b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x269ba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269ba4: 0xc25d384  jal         func_974E10
    ctx->pc = 0x269BA4u;
    SET_GPR_U32(ctx, 31, 0x269BACu);
    ctx->pc = 0x269BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BA4u;
    // 0x269ba8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974E10u, 0x269BA4u, 0x269BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BACu;
label_269bac:
    // 0x269bac: 0xc09b430  jal         func_26D0C0
    ctx->pc = 0x269BACu;
    SET_GPR_U32(ctx, 31, 0x269BB4u);
    ctx->pc = 0x269BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BACu;
    // 0x269bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D0C0u, 0x269BACu, 0x269BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BB4u;
label_269bb4:
    // 0x269bb4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x269BB4u;
    {
        const bool branch_taken_0x269bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269bb4) {
            ctx->pc = 0x269C44u;
            goto label_269c44;
        }
    }
    ctx->pc = 0x269BBCu;
    // 0x269bbc: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x269BBCu;
    {
        const bool branch_taken_0x269bbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x269bbc) {
            ctx->pc = 0x269C44u;
            goto label_269c44;
        }
    }
    ctx->pc = 0x269BC4u;
    // 0x269bc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269bc8: 0x246318f6  addiu       $v1, $v1, 0x18F6
    ctx->pc = 0x269bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6390));
    // 0x269bcc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x269bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x269bd0: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x269bd0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269bd4: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x269bd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x269bd8: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x269BD8u;
    {
        const bool branch_taken_0x269bd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BD8u;
        // 0x269bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bd8) {
            ctx->pc = 0x269C54u;
            goto label_269c54;
        }
    }
    ctx->pc = 0x269BE0u;
    // 0x269be0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269be4: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x269be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x269be8: 0x24631800  addiu       $v1, $v1, 0x1800
    ctx->pc = 0x269be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6144));
    // 0x269bec: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x269becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x269bf0: 0x90a600f8  lbu         $a2, 0xF8($a1)
    ctx->pc = 0x269bf0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 248)));
    // 0x269bf4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269bf8: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x269bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x269bfc: 0x2042818  mult        $a1, $s0, $a0
    ctx->pc = 0x269bfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x269c00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x269c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x269c04: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x269c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x269c08: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x269c08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x269c0c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x269c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_269c10:
    // 0x269c10: 0x90a30053  lbu         $v1, 0x53($a1)
    ctx->pc = 0x269c10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 83)));
    // 0x269c14: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x269C14u;
    {
        const bool branch_taken_0x269c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x269c14) {
            ctx->pc = 0x269C54u;
            goto label_269c54;
        }
    }
    ctx->pc = 0x269C1Cu;
    // 0x269c1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x269c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x269c20: 0x47182a  slt         $v1, $v0, $a3
    ctx->pc = 0x269c20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x269c24: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x269C24u;
    {
        const bool branch_taken_0x269c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x269C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C24u;
        // 0x269c28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c24) {
            ctx->pc = 0x269C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269c10;
        }
    }
    ctx->pc = 0x269C2Cu;
    // 0x269c2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x269C2Cu;
    {
        const bool branch_taken_0x269c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C2Cu;
        // 0x269c30: 0x2403008b  addiu       $v1, $zero, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c2c) {
            ctx->pc = 0x269C58u;
            goto label_269c58;
        }
    }
    ctx->pc = 0x269C34u;
label_269c34:
    // 0x269c34: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x269C34u;
    {
        const bool branch_taken_0x269c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x269c34) {
            ctx->pc = 0x269C44u;
            goto label_269c44;
        }
    }
    ctx->pc = 0x269C3Cu;
    // 0x269c3c: 0xc2561c8  jal         func_958720
    ctx->pc = 0x269C3Cu;
    SET_GPR_U32(ctx, 31, 0x269C44u);
    ctx->pc = 0x269C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269C3Cu;
    // 0x269c40: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x958720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x958720u, 0x269C3Cu, 0x269C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269C44u;
label_269c44:
    // 0x269c44: 0xc0a0370  jal         func_280DC0
    ctx->pc = 0x269C44u;
    SET_GPR_U32(ctx, 31, 0x269C4Cu);
    ctx->pc = 0x269C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269C44u;
    // 0x269c48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x280DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DC0u, 0x269C44u, 0x269C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269C4Cu;
label_269c4c:
    // 0x269c4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x269C4Cu;
    {
        const bool branch_taken_0x269c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C4Cu;
        // 0x269c50: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c4c) {
            ctx->pc = 0x269C80u;
            goto label_269c80;
        }
    }
    ctx->pc = 0x269C54u;
label_269c54:
    // 0x269c54: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x269c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_269c58:
    // 0x269c58: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x269c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x269c5c: 0x2032018  mult        $a0, $s0, $v1
    ctx->pc = 0x269c5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x269c60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269c64: 0x24631497  addiu       $v1, $v1, 0x1497
    ctx->pc = 0x269c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5271));
    // 0x269c68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x269c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x269c6c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x269c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269c70: 0x10a3fff0  beq         $a1, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x269C70u;
    {
        const bool branch_taken_0x269c70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x269c70) {
            ctx->pc = 0x269C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269c34;
        }
    }
    ctx->pc = 0x269C78u;
    // 0x269c78: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x269C78u;
    {
        const bool branch_taken_0x269c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C78u;
        // 0x269c7c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c78) {
            ctx->pc = 0x269C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269c34;
        }
    }
    ctx->pc = 0x269C80u;
label_269c80:
    // 0x269c80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x269c80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269c84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x269c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x269c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269c90: 0x3e00008  jr          $ra
    ctx->pc = 0x269C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C90u;
        // 0x269c94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269C98u;
    // 0x269c98: 0x0  nop
    ctx->pc = 0x269c98u;
    // NOP
    // 0x269c9c: 0x0  nop
    ctx->pc = 0x269c9cu;
    // NOP
    ctx->pc = 0x269ca0u;
}
