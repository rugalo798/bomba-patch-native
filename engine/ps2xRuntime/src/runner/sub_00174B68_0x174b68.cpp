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

// Function: sub_00174B68
// Address: 0x174b68 - 0x174c28
void sub_00174B68_0x174b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174B68_0x174b68");
#endif

    switch (ctx->pc) {
        case 0x174b68u: goto label_174b68;
        case 0x174b6cu: goto label_174b6c;
        case 0x174b70u: goto label_174b70;
        case 0x174b74u: goto label_174b74;
        case 0x174b78u: goto label_174b78;
        case 0x174b7cu: goto label_174b7c;
        case 0x174b80u: goto label_174b80;
        case 0x174b84u: goto label_174b84;
        case 0x174b88u: goto label_174b88;
        case 0x174b8cu: goto label_174b8c;
        case 0x174b90u: goto label_174b90;
        case 0x174b94u: goto label_174b94;
        case 0x174b98u: goto label_174b98;
        case 0x174b9cu: goto label_174b9c;
        case 0x174ba0u: goto label_174ba0;
        case 0x174ba4u: goto label_174ba4;
        case 0x174ba8u: goto label_174ba8;
        case 0x174bacu: goto label_174bac;
        case 0x174bb0u: goto label_174bb0;
        case 0x174bb4u: goto label_174bb4;
        case 0x174bb8u: goto label_174bb8;
        case 0x174bbcu: goto label_174bbc;
        case 0x174bc0u: goto label_174bc0;
        case 0x174bc4u: goto label_174bc4;
        case 0x174bc8u: goto label_174bc8;
        case 0x174bccu: goto label_174bcc;
        case 0x174bd0u: goto label_174bd0;
        case 0x174bd4u: goto label_174bd4;
        case 0x174bd8u: goto label_174bd8;
        case 0x174bdcu: goto label_174bdc;
        case 0x174be0u: goto label_174be0;
        case 0x174be4u: goto label_174be4;
        case 0x174be8u: goto label_174be8;
        case 0x174becu: goto label_174bec;
        case 0x174bf0u: goto label_174bf0;
        case 0x174bf4u: goto label_174bf4;
        case 0x174bf8u: goto label_174bf8;
        case 0x174bfcu: goto label_174bfc;
        case 0x174c00u: goto label_174c00;
        case 0x174c04u: goto label_174c04;
        case 0x174c08u: goto label_174c08;
        case 0x174c0cu: goto label_174c0c;
        case 0x174c10u: goto label_174c10;
        case 0x174c14u: goto label_174c14;
        case 0x174c18u: goto label_174c18;
        case 0x174c1cu: goto label_174c1c;
        case 0x174c20u: goto label_174c20;
        case 0x174c24u: goto label_174c24;
        default: break;
    }

    ctx->pc = 0x174b68u;

label_174b68:
    // 0x174b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_174b6c:
    // 0x174b6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x174b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174b70:
    // 0x174b70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_174b74:
    // 0x174b74: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x174b74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_174b78:
    // 0x174b78: 0x26109598  addiu       $s0, $s0, -0x6A68
    ctx->pc = 0x174b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940056));
label_174b7c:
    // 0x174b7c: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x174b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_174b80:
    // 0x174b80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x174b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_174b84:
    // 0x174b84: 0xc0705f0  jal         func_1C17C0
label_174b88:
    if (ctx->pc == 0x174B88u) {
        ctx->pc = 0x174B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B84u;
        // 0x174b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174B8Cu;
        goto label_174b8c;
    }
    ctx->pc = 0x174B84u;
    SET_GPR_U32(ctx, 31, 0x174B8Cu);
    ctx->pc = 0x174B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B84u;
    // 0x174b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x174B84u, 0x174B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B8Cu;
label_174b8c:
    // 0x174b8c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_174b90:
    // 0x174b90: 0x24420a30  addiu       $v0, $v0, 0xA30
    ctx->pc = 0x174b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2608));
label_174b94:
    // 0x174b94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x174b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174b98:
    // 0x174b98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_174b9c:
    if (ctx->pc == 0x174B9Cu) {
        ctx->pc = 0x174B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B98u;
        // 0x174b9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174BA0u;
        goto label_174ba0;
    }
    ctx->pc = 0x174B98u;
    {
        const bool branch_taken_0x174b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B98u;
        // 0x174b9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b98) {
            ctx->pc = 0x174BA8u;
            goto label_174ba8;
        }
    }
    ctx->pc = 0x174BA0u;
label_174ba0:
    // 0x174ba0: 0x60f809  jalr        $v1
label_174ba4:
    if (ctx->pc == 0x174BA4u) {
        ctx->pc = 0x174BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BA0u;
        // 0x174ba4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174BA8u;
        goto label_174ba8;
    }
    ctx->pc = 0x174BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x174BA8u);
        ctx->pc = 0x174BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BA0u;
        // 0x174ba4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174BA0u, 0x174BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174BA8u;
label_174ba8:
    // 0x174ba8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174bac:
    // 0x174bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174bb0:
    // 0x174bb0: 0x3e00008  jr          $ra
label_174bb4:
    if (ctx->pc == 0x174BB4u) {
        ctx->pc = 0x174BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BB0u;
        // 0x174bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174BB8u;
        goto label_174bb8;
    }
    ctx->pc = 0x174BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BB0u;
        // 0x174bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174BB8u;
label_174bb8:
    // 0x174bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_174bbc:
    // 0x174bbc: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x174bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_174bc0:
    // 0x174bc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_174bc4:
    // 0x174bc4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x174bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_174bc8:
    // 0x174bc8: 0x26109598  addiu       $s0, $s0, -0x6A68
    ctx->pc = 0x174bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940056));
label_174bcc:
    // 0x174bcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_174bd0:
    // 0x174bd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x174bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_174bd4:
    // 0x174bd4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x174bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174bd8:
    // 0x174bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_174bdc:
    // 0x174bdc: 0xc0705f0  jal         func_1C17C0
label_174be0:
    if (ctx->pc == 0x174BE0u) {
        ctx->pc = 0x174BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BDCu;
        // 0x174be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174BE4u;
        goto label_174be4;
    }
    ctx->pc = 0x174BDCu;
    SET_GPR_U32(ctx, 31, 0x174BE4u);
    ctx->pc = 0x174BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BDCu;
    // 0x174be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x174BDCu, 0x174BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174BE4u;
label_174be4:
    // 0x174be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_174be8:
    // 0x174be8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x174be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_174bec:
    // 0x174bec: 0xc070516  jal         func_1C1458
label_174bf0:
    if (ctx->pc == 0x174BF0u) {
        ctx->pc = 0x174BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BECu;
        // 0x174bf0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174BF4u;
        goto label_174bf4;
    }
    ctx->pc = 0x174BECu;
    SET_GPR_U32(ctx, 31, 0x174BF4u);
    ctx->pc = 0x174BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BECu;
    // 0x174bf0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1458u, 0x174BECu, 0x174BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174BF4u;
label_174bf4:
    // 0x174bf4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_174bf8:
    // 0x174bf8: 0x24420a30  addiu       $v0, $v0, 0xA30
    ctx->pc = 0x174bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2608));
label_174bfc:
    // 0x174bfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x174bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174c00:
    // 0x174c00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_174c04:
    if (ctx->pc == 0x174C04u) {
        ctx->pc = 0x174C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C00u;
        // 0x174c04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174C08u;
        goto label_174c08;
    }
    ctx->pc = 0x174C00u;
    {
        const bool branch_taken_0x174c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C00u;
        // 0x174c04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c00) {
            ctx->pc = 0x174C10u;
            goto label_174c10;
        }
    }
    ctx->pc = 0x174C08u;
label_174c08:
    // 0x174c08: 0x60f809  jalr        $v1
label_174c0c:
    if (ctx->pc == 0x174C0Cu) {
        ctx->pc = 0x174C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C08u;
        // 0x174c0c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174C10u;
        goto label_174c10;
    }
    ctx->pc = 0x174C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x174C10u);
        ctx->pc = 0x174C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C08u;
        // 0x174c0c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174C08u, 0x174C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174C10u;
label_174c10:
    // 0x174c10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174c10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174c14:
    // 0x174c14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174c14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174c18:
    // 0x174c18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_174c1c:
    // 0x174c1c: 0x3e00008  jr          $ra
label_174c20:
    if (ctx->pc == 0x174C20u) {
        ctx->pc = 0x174C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C1Cu;
        // 0x174c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174C24u;
        goto label_174c24;
    }
    ctx->pc = 0x174C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C1Cu;
        // 0x174c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174C24u;
label_174c24:
    // 0x174c24: 0x0  nop
    ctx->pc = 0x174c24u;
    // NOP
    ctx->pc = 0x174c28u;
}
