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

// Function: sub_002E3910
// Address: 0x2e3910 - 0x2e39b0
void sub_002E3910_0x2e3910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3910_0x2e3910");
#endif

    switch (ctx->pc) {
        case 0x2e3970u: goto label_2e3970;
        case 0x2e3978u: goto label_2e3978;
        case 0x2e3980u: goto label_2e3980;
        case 0x2e3988u: goto label_2e3988;
        case 0x2e3990u: goto label_2e3990;
        case 0x2e3998u: goto label_2e3998;
        default: break;
    }

    ctx->pc = 0x2e3910u;

    // 0x2e3910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e3910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e3914: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E3914u;
    {
        const bool branch_taken_0x2e3914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3914u;
        // 0x2e3918: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3914) {
            ctx->pc = 0x2E3998u;
            goto label_2e3998;
        }
    }
    ctx->pc = 0x2E391Cu;
    // 0x2e391c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e391cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e3920: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x2e3920u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2e3924: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E3924u;
    {
        const bool branch_taken_0x2e3924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3924) {
            ctx->pc = 0x2E3998u;
            goto label_2e3998;
        }
    }
    ctx->pc = 0x2E392Cu;
    // 0x2e392c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e392cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e3930: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e3930u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e3934: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e3934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2e3938: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2e3938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e393c: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E393Cu;
    {
        const bool branch_taken_0x2e393c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E393Cu;
        // 0x2e3940: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e393c) {
            ctx->pc = 0x2E3998u;
            goto label_2e3998;
        }
    }
    ctx->pc = 0x2E3944u;
    // 0x2e3944: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2e3944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e3948: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e3948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e394c: 0x10a30010  beq         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E394Cu;
    {
        const bool branch_taken_0x2e394c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e394c) {
            ctx->pc = 0x2E3990u;
            goto label_2e3990;
        }
    }
    ctx->pc = 0x2E3954u;
    // 0x2e3954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e3954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3958: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E3958u;
    {
        const bool branch_taken_0x2e3958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e3958) {
            ctx->pc = 0x2E3980u;
            goto label_2e3980;
        }
    }
    ctx->pc = 0x2E3960u;
    // 0x2e3960: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3960u;
    {
        const bool branch_taken_0x2e3960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3960) {
            ctx->pc = 0x2E3970u;
            goto label_2e3970;
        }
    }
    ctx->pc = 0x2E3968u;
    // 0x2e3968: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E3968u;
    {
        const bool branch_taken_0x2e3968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3968u;
        // 0x2e396c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3968) {
            ctx->pc = 0x2E399Cu;
            goto label_2e399c;
        }
    }
    ctx->pc = 0x2E3970u;
label_2e3970:
    // 0x2e3970: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x2E3970u;
    SET_GPR_U32(ctx, 31, 0x2E3978u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x2E3970u, 0x2E3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3978u;
label_2e3978:
    // 0x2e3978: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E3978u;
    {
        const bool branch_taken_0x2e3978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3978) {
            ctx->pc = 0x2E3998u;
            goto label_2e3998;
        }
    }
    ctx->pc = 0x2E3980u;
label_2e3980:
    // 0x2e3980: 0xc073304  jal         func_1CCC10
    ctx->pc = 0x2E3980u;
    SET_GPR_U32(ctx, 31, 0x2E3988u);
    ctx->pc = 0x1CCC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC10u, 0x2E3980u, 0x2E3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3988u;
label_2e3988:
    // 0x2e3988: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3988u;
    {
        const bool branch_taken_0x2e3988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3988) {
            ctx->pc = 0x2E3998u;
            goto label_2e3998;
        }
    }
    ctx->pc = 0x2E3990u;
label_2e3990:
    // 0x2e3990: 0xc073298  jal         func_1CCA60
    ctx->pc = 0x2E3990u;
    SET_GPR_U32(ctx, 31, 0x2E3998u);
    ctx->pc = 0x1CCA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCA60u, 0x2E3990u, 0x2E3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3998u;
label_2e3998:
    // 0x2e3998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e3998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e399c:
    // 0x2e399c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E399Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E399Cu;
        // 0x2e39a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E399Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E39A4u;
    // 0x2e39a4: 0x0  nop
    ctx->pc = 0x2e39a4u;
    // NOP
    // 0x2e39a8: 0x0  nop
    ctx->pc = 0x2e39a8u;
    // NOP
    // 0x2e39ac: 0x0  nop
    ctx->pc = 0x2e39acu;
    // NOP
    ctx->pc = 0x2e39b0u;
}
