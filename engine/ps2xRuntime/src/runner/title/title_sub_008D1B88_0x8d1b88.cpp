#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1B88
// Address: 0x8d1b88 - 0x8d1c48
void title_sub_008D1B88_0x8d1b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1B88_0x8d1b88");
#endif

    switch (ctx->pc) {
        case 0x8d1bd4u: goto label_8d1bd4;
        case 0x8d1bdcu: goto label_8d1bdc;
        case 0x8d1bfcu: goto label_8d1bfc;
        case 0x8d1c04u: goto label_8d1c04;
        case 0x8d1c14u: goto label_8d1c14;
        default: break;
    }

    ctx->pc = 0x8d1b88u;

    // 0x8d1b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8d1b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8d1b8c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8d1b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8d1b90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8d1b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8d1b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8d1b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1b98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d1b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d1b9c: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x8d1b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x8d1ba0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8d1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8d1ba4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x8D1BA4u;
    {
        const bool branch_taken_0x8d1ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BA4u;
        // 0x8d1ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1ba4) {
            ctx->pc = 0x8D1C30u;
            goto label_8d1c30;
        }
    }
    ctx->pc = 0x8D1BACu;
    // 0x8d1bac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8d1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8d1bb0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x8D1BB0u;
    {
        const bool branch_taken_0x8d1bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BB0u;
        // 0x8d1bb4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1bb0) {
            ctx->pc = 0x8D1C34u;
            goto label_8d1c34;
        }
    }
    ctx->pc = 0x8D1BB8u;
    // 0x8d1bb8: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x8d1bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x8d1bbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D1BBCu;
    {
        const bool branch_taken_0x8d1bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BBCu;
        // 0x8d1bc0: 0x8e060128  lw          $a2, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1bbc) {
            ctx->pc = 0x8D1BDCu;
            goto label_8d1bdc;
        }
    }
    ctx->pc = 0x8D1BC4u;
    // 0x8d1bc4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d1bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d1bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d1bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1bcc: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D1BCCu;
    SET_GPR_U32(ctx, 31, 0x8D1BD4u);
    ctx->pc = 0x8D1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1BCCu;
    // 0x8d1bd0: 0x24a56738  addiu       $a1, $a1, 0x6738 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D1BCCu, 0x8D1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1BD4u;
label_8d1bd4:
    // 0x8d1bd4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8D1BD4u;
    {
        const bool branch_taken_0x8d1bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BD4u;
        // 0x8d1bd8: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1bd4) {
            ctx->pc = 0x8D1C18u;
            goto label_8d1c18;
        }
    }
    ctx->pc = 0x8D1BDCu;
label_8d1bdc:
    // 0x8d1bdc: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8d1bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8d1be0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d1be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1be4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D1BE4u;
    {
        const bool branch_taken_0x8d1be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BE4u;
        // 0x8d1be8: 0x24c7ffff  addiu       $a3, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1be4) {
            ctx->pc = 0x8D1C04u;
            goto label_8d1c04;
        }
    }
    ctx->pc = 0x8D1BECu;
    // 0x8d1bec: 0x8e0501cc  lw          $a1, 0x1CC($s0)
    ctx->pc = 0x8d1becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 460)));
    // 0x8d1bf0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8d1bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8d1bf4: 0xc23452a  jal         func_8D14A8
    ctx->pc = 0x8D1BF4u;
    SET_GPR_U32(ctx, 31, 0x8D1BFCu);
    ctx->pc = 0x8D1BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1BF4u;
    // 0x8d1bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D14A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D14A8u, 0x8D1BF4u, 0x8D1BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1BFCu;
label_8d1bfc:
    // 0x8d1bfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8D1BFCu;
    {
        const bool branch_taken_0x8d1bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1BFCu;
        // 0x8d1c00: 0x8e020128  lw          $v0, 0x128($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1bfc) {
            ctx->pc = 0x8D1C18u;
            goto label_8d1c18;
        }
    }
    ctx->pc = 0x8D1C04u;
label_8d1c04:
    // 0x8d1c04: 0x8e0501dc  lw          $a1, 0x1DC($s0)
    ctx->pc = 0x8d1c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x8d1c08: 0x8e0601ec  lw          $a2, 0x1EC($s0)
    ctx->pc = 0x8d1c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
    // 0x8d1c0c: 0xc2345da  jal         func_8D1768
    ctx->pc = 0x8D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x8D1C14u);
    ctx->pc = 0x8D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1C0Cu;
    // 0x8d1c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1768u, 0x8D1C0Cu, 0x8D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1C14u;
label_8d1c14:
    // 0x8d1c14: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x8d1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_8d1c18:
    // 0x8d1c18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d1c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d1c1c: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x8d1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x8d1c20: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x8d1c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x8d1c24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8d1c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d1c28: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8d1c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8d1c2c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x8d1c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_8d1c30:
    // 0x8d1c30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8d1c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8d1c34:
    // 0x8d1c34: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8d1c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1c38: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8d1c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d1c3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d1c3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d1c40: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1C40u;
        // 0x8d1c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1C48u;
}
