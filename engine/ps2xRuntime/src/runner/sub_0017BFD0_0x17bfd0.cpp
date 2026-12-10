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

// Function: sub_0017BFD0
// Address: 0x17bfd0 - 0x17c050
void sub_0017BFD0_0x17bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BFD0_0x17bfd0");
#endif

    switch (ctx->pc) {
        case 0x17c018u: goto label_17c018;
        case 0x17c020u: goto label_17c020;
        case 0x17c028u: goto label_17c028;
        case 0x17c030u: goto label_17c030;
        case 0x17c038u: goto label_17c038;
        default: break;
    }

    ctx->pc = 0x17bfd0u;

    // 0x17bfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17bfd4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17bfd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17bfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17bfdc: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x17BFDCu;
    {
        const bool branch_taken_0x17bfdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x17BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BFDCu;
        // 0x17bfe0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bfdc) {
            ctx->pc = 0x17C03Cu;
            goto label_17c03c;
        }
    }
    ctx->pc = 0x17BFE4u;
    // 0x17bfe4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bfe8: 0x50830011  beql        $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17BFE8u;
    {
        const bool branch_taken_0x17bfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bfe8) {
            ctx->pc = 0x17BFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BFE8u;
            // 0x17bfec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C030u;
            goto label_17c030;
        }
    }
    ctx->pc = 0x17BFF0u;
    // 0x17bff0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bff4: 0x5083000a  beql        $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x17BFF4u;
    {
        const bool branch_taken_0x17bff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bff4) {
            ctx->pc = 0x17BFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BFF4u;
            // 0x17bff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C020u;
            goto label_17c020;
        }
    }
    ctx->pc = 0x17BFFCu;
    // 0x17bffc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c000: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17C000u;
    {
        const bool branch_taken_0x17c000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17c000) {
            ctx->pc = 0x17C018u;
            goto label_17c018;
        }
    }
    ctx->pc = 0x17C008u;
    // 0x17c008: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C008u;
    {
        const bool branch_taken_0x17c008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c008) {
            ctx->pc = 0x17C018u;
            goto label_17c018;
        }
    }
    ctx->pc = 0x17C010u;
    // 0x17c010: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17C010u;
    {
        const bool branch_taken_0x17c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C010u;
        // 0x17c014: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c010) {
            ctx->pc = 0x17C040u;
            goto label_17c040;
        }
    }
    ctx->pc = 0x17C018u;
label_17c018:
    // 0x17c018: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17C018u;
    {
        const bool branch_taken_0x17c018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C018u;
        // 0x17c01c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c018) {
            ctx->pc = 0x17C03Cu;
            goto label_17c03c;
        }
    }
    ctx->pc = 0x17C020u;
label_17c020:
    // 0x17c020: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x17C020u;
    SET_GPR_U32(ctx, 31, 0x17C028u);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x17C020u, 0x17C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C028u;
label_17c028:
    // 0x17c028: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17C028u;
    {
        const bool branch_taken_0x17c028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C028u;
        // 0x17c02c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c028) {
            ctx->pc = 0x17C03Cu;
            goto label_17c03c;
        }
    }
    ctx->pc = 0x17C030u;
label_17c030:
    // 0x17c030: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x17C030u;
    SET_GPR_U32(ctx, 31, 0x17C038u);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x17C030u, 0x17C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C038u;
label_17c038:
    // 0x17c038: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17c038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_17c03c:
    // 0x17c03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17c03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17c040:
    // 0x17c040: 0x3e00008  jr          $ra
    ctx->pc = 0x17C040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C040u;
        // 0x17c044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C048u;
    // 0x17c048: 0x0  nop
    ctx->pc = 0x17c048u;
    // NOP
    // 0x17c04c: 0x0  nop
    ctx->pc = 0x17c04cu;
    // NOP
    ctx->pc = 0x17c050u;
}
