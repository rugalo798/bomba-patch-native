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

// Function: sub_002DF250
// Address: 0x2df250 - 0x2df2d0
void sub_002DF250_0x2df250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF250_0x2df250");
#endif

    switch (ctx->pc) {
        case 0x2df26cu: goto label_2df26c;
        case 0x2df27cu: goto label_2df27c;
        case 0x2df290u: goto label_2df290;
        case 0x2df2c4u: goto label_2df2c4;
        default: break;
    }

    ctx->pc = 0x2df250u;

    // 0x2df250: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2DF250u;
    {
        const bool branch_taken_0x2df250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df250) {
            ctx->pc = 0x2DF288u;
            goto label_2df288;
        }
    }
    ctx->pc = 0x2DF258u;
    // 0x2df258: 0x28a1000a  slti        $at, $a1, 0xA
    ctx->pc = 0x2df258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2df25c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF25Cu;
    {
        const bool branch_taken_0x2df25c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df25c) {
            ctx->pc = 0x2DF26Cu;
            goto label_2df26c;
        }
    }
    ctx->pc = 0x2DF264u;
    // 0x2df264: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DF264u;
    {
        const bool branch_taken_0x2df264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF264u;
        // 0x2df268: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df264) {
            ctx->pc = 0x2DF27Cu;
            goto label_2df27c;
        }
    }
    ctx->pc = 0x2DF26Cu;
label_2df26c:
    // 0x2df26c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF26Cu;
    {
        const bool branch_taken_0x2df26c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2df26c) {
            ctx->pc = 0x2DF27Cu;
            goto label_2df27c;
        }
    }
    ctx->pc = 0x2DF274u;
    // 0x2df274: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DF274u;
    {
        const bool branch_taken_0x2df274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF274u;
        // 0x2df278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df274) {
            ctx->pc = 0x2DF27Cu;
            goto label_2df27c;
        }
    }
    ctx->pc = 0x2DF27Cu;
label_2df27c:
    // 0x2df27c: 0xa0850009  sb          $a1, 0x9($a0)
    ctx->pc = 0x2df27cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x2df280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df284: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2df284u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
label_2df288:
    // 0x2df288: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF290u;
label_2df290:
    // 0x2df290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2df290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2df294: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2DF294u;
    {
        const bool branch_taken_0x2df294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF294u;
        // 0x2df298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df294) {
            ctx->pc = 0x2DF2C4u;
            goto label_2df2c4;
        }
    }
    ctx->pc = 0x2DF29Cu;
    // 0x2df29c: 0x80830008  lb          $v1, 0x8($a0)
    ctx->pc = 0x2df29cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2df2a0: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x2df2a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2df2a4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2df2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2df2a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2df2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2df2ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2df2acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2df2b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2df2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2df2b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2df2b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2df2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2df2bc: 0xc0b749c  jal         func_2DD270
    ctx->pc = 0x2DF2BCu;
    SET_GPR_U32(ctx, 31, 0x2DF2C4u);
    ctx->pc = 0x2DF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF2BCu;
    // 0x2df2c0: 0x244400b4  addiu       $a0, $v0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD270u, 0x2DF2BCu, 0x2DF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF2C4u;
label_2df2c4:
    // 0x2df2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2C8u;
        // 0x2df2cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF2D0u;
}
