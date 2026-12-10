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

// Function: sub_0024F8A0
// Address: 0x24f8a0 - 0x24f970
void sub_0024F8A0_0x24f8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F8A0_0x24f8a0");
#endif

    switch (ctx->pc) {
        case 0x24f8bcu: goto label_24f8bc;
        case 0x24f8c4u: goto label_24f8c4;
        case 0x24f8f8u: goto label_24f8f8;
        case 0x24f900u: goto label_24f900;
        case 0x24f908u: goto label_24f908;
        case 0x24f910u: goto label_24f910;
        case 0x24f918u: goto label_24f918;
        case 0x24f934u: goto label_24f934;
        case 0x24f948u: goto label_24f948;
        case 0x24f958u: goto label_24f958;
        case 0x24f960u: goto label_24f960;
        default: break;
    }

    ctx->pc = 0x24f8a0u;

    // 0x24f8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f8a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f8a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f8ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f8b0: 0x9042c9b1  lbu         $v0, -0x364F($v0)
    ctx->pc = 0x24f8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56C9B1u));
    // 0x24f8b4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x24F8B4u;
    {
        const bool branch_taken_0x24f8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f8b4) {
            ctx->pc = 0x24F918u;
            goto label_24f918;
        }
    }
    ctx->pc = 0x24F8BCu;
label_24f8bc:
    // 0x24f8bc: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24F8BCu;
    SET_GPR_U32(ctx, 31, 0x24F8C4u);
    ctx->pc = 0x24F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F8BCu;
    // 0x24f8c0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24F8BCu, 0x24F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8C4u;
label_24f8c4:
    // 0x24f8c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24f8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f8c8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x24F8C8u;
    {
        const bool branch_taken_0x24f8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f8c8) {
            ctx->pc = 0x24F908u;
            goto label_24f908;
        }
    }
    ctx->pc = 0x24F8D0u;
    // 0x24f8d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f8d4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24F8D4u;
    {
        const bool branch_taken_0x24f8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f8d4) {
            ctx->pc = 0x24F8F8u;
            goto label_24f8f8;
        }
    }
    ctx->pc = 0x24F8DCu;
    // 0x24f8dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f8e0: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x24F8E0u;
    {
        const bool branch_taken_0x24f8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f8e0) {
            ctx->pc = 0x24F960u;
            goto label_24f960;
        }
    }
    ctx->pc = 0x24F8E8u;
    // 0x24f8e8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x24F8E8u;
    {
        const bool branch_taken_0x24f8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f8e8) {
            ctx->pc = 0x24F960u;
            goto label_24f960;
        }
    }
    ctx->pc = 0x24F8F0u;
    // 0x24f8f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24F8F0u;
    {
        const bool branch_taken_0x24f8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f8f0) {
            ctx->pc = 0x24F910u;
            goto label_24f910;
        }
    }
    ctx->pc = 0x24F8F8u;
label_24f8f8:
    // 0x24f8f8: 0xc093ecc  jal         func_24FB30
    ctx->pc = 0x24F8F8u;
    SET_GPR_U32(ctx, 31, 0x24F900u);
    ctx->pc = 0x24FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FB30u, 0x24F8F8u, 0x24F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F900u;
label_24f900:
    // 0x24f900: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24F900u;
    {
        const bool branch_taken_0x24f900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f900) {
            ctx->pc = 0x24F910u;
            goto label_24f910;
        }
    }
    ctx->pc = 0x24F908u;
label_24f908:
    // 0x24f908: 0xc093e8c  jal         func_24FA30
    ctx->pc = 0x24F908u;
    SET_GPR_U32(ctx, 31, 0x24F910u);
    ctx->pc = 0x24FA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FA30u, 0x24F908u, 0x24F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F910u;
label_24f910:
    // 0x24f910: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24F910u;
    {
        const bool branch_taken_0x24f910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F910u;
        // 0x24f914: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f910) {
            ctx->pc = 0x24F964u;
            goto label_24f964;
        }
    }
    ctx->pc = 0x24F918u;
label_24f918:
    // 0x24f918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f920: 0x8c50c994  lw          $s0, -0x366C($v0)
    ctx->pc = 0x24f920u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56C994u));
    // 0x24f924: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f928: 0x8c46c990  lw          $a2, -0x3670($v0)
    ctx->pc = 0x24f928u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C990u));
    // 0x24f92c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24F92Cu;
    SET_GPR_U32(ctx, 31, 0x24F934u);
    ctx->pc = 0x24F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F92Cu;
    // 0x24f930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24F92Cu, 0x24F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F934u;
label_24f934:
    // 0x24f934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24f938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f93c: 0x8c42c990  lw          $v0, -0x3670($v0)
    ctx->pc = 0x24f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C990u));
    // 0x24f940: 0xc041716  jal         func_105C58
    ctx->pc = 0x24F940u;
    SET_GPR_U32(ctx, 31, 0x24F948u);
    ctx->pc = 0x24F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F940u;
    // 0x24f944: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x24F940u, 0x24F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F948u;
label_24f948:
    // 0x24f948: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f94c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f950: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24F950u;
    SET_GPR_U32(ctx, 31, 0x24F958u);
    ctx->pc = 0x24F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F950u;
    // 0x24f954: 0xa040c9b1  sb          $zero, -0x364F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953393), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24F950u, 0x24F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F958u;
label_24f958:
    // 0x24f958: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x24F958u;
    {
        const bool branch_taken_0x24f958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f958) {
            ctx->pc = 0x24F8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f8bc;
        }
    }
    ctx->pc = 0x24F960u;
label_24f960:
    // 0x24f960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f964:
    // 0x24f964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f968: 0x3e00008  jr          $ra
    ctx->pc = 0x24F968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F968u;
        // 0x24f96c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F970u;
}
