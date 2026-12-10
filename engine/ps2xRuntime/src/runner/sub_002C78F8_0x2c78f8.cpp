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

// Function: sub_002C78F8
// Address: 0x2c78f8 - 0x2c7968
void sub_002C78F8_0x2c78f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C78F8_0x2c78f8");
#endif

    switch (ctx->pc) {
        case 0x2c792cu: goto label_2c792c;
        case 0x2c7944u: goto label_2c7944;
        case 0x2c794cu: goto label_2c794c;
        default: break;
    }

    ctx->pc = 0x2c78f8u;

    // 0x2c78f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c78f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c78fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2c78fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2c7900: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2c7900u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x2c7904: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2c7904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2c7908: 0x82225208  lb          $v0, 0x5208($s1)
    ctx->pc = 0x2c7908u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x395208u));
    // 0x2c790c: 0x26325208  addiu       $s2, $s1, 0x5208
    ctx->pc = 0x2c790cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 21000));
    // 0x2c7910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c7910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c7914: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C7914u;
    {
        const bool branch_taken_0x2c7914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7914u;
        // 0x2c7918: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7914) {
            ctx->pc = 0x2C794Cu;
            goto label_2c794c;
        }
    }
    ctx->pc = 0x2C791Cu;
    // 0x2c791c: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2c791cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2c7920: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c7920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7924: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x2C7924u;
    SET_GPR_U32(ctx, 31, 0x2C792Cu);
    ctx->pc = 0x2C7928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7924u;
    // 0x2c7928: 0x2484ccc8  addiu       $a0, $a0, -0x3338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x2C7924u, 0x2C792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C792Cu;
label_2c792c:
    // 0x2c792c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c792cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7930: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C7930u;
    {
        const bool branch_taken_0x2c7930 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x2C7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7930u;
        // 0x2c7934: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7930) {
            ctx->pc = 0x2C794Cu;
            goto label_2c794c;
        }
    }
    ctx->pc = 0x2C7938u;
    // 0x2c7938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c7938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c793c: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x2C793Cu;
    SET_GPR_U32(ctx, 31, 0x2C7944u);
    ctx->pc = 0x2C7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C793Cu;
    // 0x2c7940: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x2C793Cu, 0x2C7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7944u;
label_2c7944:
    // 0x2c7944: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x2C7944u;
    SET_GPR_U32(ctx, 31, 0x2C794Cu);
    ctx->pc = 0x2C7948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7944u;
    // 0x2c7948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x2C7944u, 0x2C794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C794Cu;
label_2c794c:
    // 0x2c794c: 0x26225208  addiu       $v0, $s1, 0x5208
    ctx->pc = 0x2c794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 21000));
    // 0x2c7950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c7950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c7954: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2c7954u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7958: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2c7958u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c795c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c795cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7960: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7960u;
        // 0x2c7964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7968u;
}
