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

// Function: sub_00165BB8
// Address: 0x165bb8 - 0x165c90
void sub_00165BB8_0x165bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165BB8_0x165bb8");
#endif

    switch (ctx->pc) {
        case 0x165bb8u: goto label_165bb8;
        case 0x165bbcu: goto label_165bbc;
        case 0x165bc0u: goto label_165bc0;
        case 0x165bc4u: goto label_165bc4;
        case 0x165bc8u: goto label_165bc8;
        case 0x165bccu: goto label_165bcc;
        case 0x165bd0u: goto label_165bd0;
        case 0x165bd4u: goto label_165bd4;
        case 0x165bd8u: goto label_165bd8;
        case 0x165bdcu: goto label_165bdc;
        case 0x165be0u: goto label_165be0;
        case 0x165be4u: goto label_165be4;
        case 0x165be8u: goto label_165be8;
        case 0x165becu: goto label_165bec;
        case 0x165bf0u: goto label_165bf0;
        case 0x165bf4u: goto label_165bf4;
        case 0x165bf8u: goto label_165bf8;
        case 0x165bfcu: goto label_165bfc;
        case 0x165c00u: goto label_165c00;
        case 0x165c04u: goto label_165c04;
        case 0x165c08u: goto label_165c08;
        case 0x165c0cu: goto label_165c0c;
        case 0x165c10u: goto label_165c10;
        case 0x165c14u: goto label_165c14;
        case 0x165c18u: goto label_165c18;
        case 0x165c1cu: goto label_165c1c;
        case 0x165c20u: goto label_165c20;
        case 0x165c24u: goto label_165c24;
        case 0x165c28u: goto label_165c28;
        case 0x165c2cu: goto label_165c2c;
        case 0x165c30u: goto label_165c30;
        case 0x165c34u: goto label_165c34;
        case 0x165c38u: goto label_165c38;
        case 0x165c3cu: goto label_165c3c;
        case 0x165c40u: goto label_165c40;
        case 0x165c44u: goto label_165c44;
        case 0x165c48u: goto label_165c48;
        case 0x165c4cu: goto label_165c4c;
        case 0x165c50u: goto label_165c50;
        case 0x165c54u: goto label_165c54;
        case 0x165c58u: goto label_165c58;
        case 0x165c5cu: goto label_165c5c;
        case 0x165c60u: goto label_165c60;
        case 0x165c64u: goto label_165c64;
        case 0x165c68u: goto label_165c68;
        case 0x165c6cu: goto label_165c6c;
        case 0x165c70u: goto label_165c70;
        case 0x165c74u: goto label_165c74;
        case 0x165c78u: goto label_165c78;
        case 0x165c7cu: goto label_165c7c;
        case 0x165c80u: goto label_165c80;
        case 0x165c84u: goto label_165c84;
        case 0x165c88u: goto label_165c88;
        case 0x165c8cu: goto label_165c8c;
        default: break;
    }

    ctx->pc = 0x165bb8u;

label_165bb8:
    // 0x165bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_165bbc:
    // 0x165bbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_165bc0:
    // 0x165bc0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x165bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_165bc4:
    // 0x165bc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_165bc8:
    // 0x165bc8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_165bcc:
    // 0x165bcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x165bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_165bd0:
    // 0x165bd0: 0xc05974a  jal         func_165D28
label_165bd4:
    if (ctx->pc == 0x165BD4u) {
        ctx->pc = 0x165BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BD0u;
        // 0x165bd4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BD8u;
        goto label_165bd8;
    }
    ctx->pc = 0x165BD0u;
    SET_GPR_U32(ctx, 31, 0x165BD8u);
    ctx->pc = 0x165BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BD0u;
    // 0x165bd4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165D28u, 0x165BD0u, 0x165BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BD8u;
label_165bd8:
    // 0x165bd8: 0x200f809  jalr        $s0
label_165bdc:
    if (ctx->pc == 0x165BDCu) {
        ctx->pc = 0x165BE0u;
        goto label_165be0;
    }
    ctx->pc = 0x165BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x165BE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165BD8u, 0x165BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x165BE0u;
label_165be0:
    // 0x165be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x165be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_165be4:
    // 0x165be4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x165be4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_165be8:
    // 0x165be8: 0xc059724  jal         func_165C90
label_165bec:
    if (ctx->pc == 0x165BECu) {
        ctx->pc = 0x165BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BE8u;
        // 0x165bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BF0u;
        goto label_165bf0;
    }
    ctx->pc = 0x165BE8u;
    SET_GPR_U32(ctx, 31, 0x165BF0u);
    ctx->pc = 0x165BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BE8u;
    // 0x165bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x165BE8u, 0x165BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BF0u;
label_165bf0:
    // 0x165bf0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_165bf4:
    if (ctx->pc == 0x165BF4u) {
        ctx->pc = 0x165BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BF0u;
        // 0x165bf4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BF8u;
        goto label_165bf8;
    }
    ctx->pc = 0x165BF0u;
    {
        const bool branch_taken_0x165bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BF0u;
        // 0x165bf4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165bf0) {
            ctx->pc = 0x165C74u;
            goto label_165c74;
        }
    }
    ctx->pc = 0x165BF8u;
label_165bf8:
    // 0x165bf8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x165bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
label_165bfc:
    // 0x165bfc: 0x2483e000  addiu       $v1, $a0, -0x2000
    ctx->pc = 0x165bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_165c00:
    // 0x165c00: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x165c00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_165c04:
    // 0x165c04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_165c08:
    if (ctx->pc == 0x165C08u) {
        ctx->pc = 0x165C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C04u;
        // 0x165c08: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C0Cu;
        goto label_165c0c;
    }
    ctx->pc = 0x165C04u;
    {
        const bool branch_taken_0x165c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C04u;
        // 0x165c08: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c04) {
            ctx->pc = 0x165C34u;
            goto label_165c34;
        }
    }
    ctx->pc = 0x165C0Cu;
label_165c0c:
    // 0x165c0c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165c10:
    // 0x165c10: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x165c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
label_165c14:
    // 0x165c14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_165c18:
    if (ctx->pc == 0x165C18u) {
        ctx->pc = 0x165C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C14u;
        // 0x165c18: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C1Cu;
        goto label_165c1c;
    }
    ctx->pc = 0x165C14u;
    {
        const bool branch_taken_0x165c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C14u;
        // 0x165c18: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c14) {
            ctx->pc = 0x165C34u;
            goto label_165c34;
        }
    }
    ctx->pc = 0x165C1Cu;
label_165c1c:
    // 0x165c1c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x165c1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_165c20:
    // 0x165c20: 0x0  nop
    ctx->pc = 0x165c20u;
    // NOP
label_165c24:
    // 0x165c24: 0x0  nop
    ctx->pc = 0x165c24u;
    // NOP
label_165c28:
    // 0x165c28: 0x0  nop
    ctx->pc = 0x165c28u;
    // NOP
label_165c2c:
    // 0x165c2c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_165c30:
    if (ctx->pc == 0x165C30u) {
        ctx->pc = 0x165C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C2Cu;
        // 0x165c30: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C34u;
        goto label_165c34;
    }
    ctx->pc = 0x165C2Cu;
    {
        const bool branch_taken_0x165c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165c2c) {
            ctx->pc = 0x165C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165C2Cu;
            // 0x165c30: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165c10;
        }
    }
    ctx->pc = 0x165C34u;
label_165c34:
    // 0x165c34: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x165c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_165c38:
    // 0x165c38: 0x1203000e  beq         $s0, $v1, . + 4 + (0xE << 2)
label_165c3c:
    if (ctx->pc == 0x165C3Cu) {
        ctx->pc = 0x165C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C38u;
        // 0x165c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C40u;
        goto label_165c40;
    }
    ctx->pc = 0x165C38u;
    {
        const bool branch_taken_0x165c38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x165C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C38u;
        // 0x165c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c38) {
            ctx->pc = 0x165C74u;
            goto label_165c74;
        }
    }
    ctx->pc = 0x165C40u;
label_165c40:
    // 0x165c40: 0x2482e000  addiu       $v0, $a0, -0x2000
    ctx->pc = 0x165c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_165c44:
    // 0x165c44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x165c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_165c48:
    // 0x165c48: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x165c48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_165c4c:
    // 0x165c4c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x165c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_165c50:
    // 0x165c50: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x165c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_165c54:
    // 0x165c54: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x165c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_165c58:
    // 0x165c58: 0xc0704c8  jal         func_1C1320
label_165c5c:
    if (ctx->pc == 0x165C5Cu) {
        ctx->pc = 0x165C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C58u;
        // 0x165c5c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C60u;
        goto label_165c60;
    }
    ctx->pc = 0x165C58u;
    SET_GPR_U32(ctx, 31, 0x165C60u);
    ctx->pc = 0x165C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C58u;
    // 0x165c5c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x165C58u, 0x165C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C60u;
label_165c60:
    // 0x165c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x165c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_165c64:
    // 0x165c64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x165c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_165c68:
    // 0x165c68: 0xc06fb52  jal         func_1BED48
label_165c6c:
    if (ctx->pc == 0x165C6Cu) {
        ctx->pc = 0x165C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C68u;
        // 0x165c6c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C70u;
        goto label_165c70;
    }
    ctx->pc = 0x165C68u;
    SET_GPR_U32(ctx, 31, 0x165C70u);
    ctx->pc = 0x165C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C68u;
    // 0x165c6c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x165C68u, 0x165C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C70u;
label_165c70:
    // 0x165c70: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x165c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_165c74:
    // 0x165c74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165c74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165c78:
    // 0x165c78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165c78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165c7c:
    // 0x165c7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165c7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_165c80:
    // 0x165c80: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x165c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_165c84:
    // 0x165c84: 0x3e00008  jr          $ra
label_165c88:
    if (ctx->pc == 0x165C88u) {
        ctx->pc = 0x165C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C84u;
        // 0x165c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165C8Cu;
        goto label_165c8c;
    }
    ctx->pc = 0x165C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C84u;
        // 0x165c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165C8Cu;
label_165c8c:
    // 0x165c8c: 0x0  nop
    ctx->pc = 0x165c8cu;
    // NOP
    ctx->pc = 0x165c90u;
}
