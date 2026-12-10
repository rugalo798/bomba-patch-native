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

// Function: sub_0016F230
// Address: 0x16f230 - 0x16f320
void sub_0016F230_0x16f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F230_0x16f230");
#endif

    switch (ctx->pc) {
        case 0x16f250u: goto label_16f250;
        case 0x16f2e0u: goto label_16f2e0;
        case 0x16f2fcu: goto label_16f2fc;
        case 0x16f308u: goto label_16f308;
        default: break;
    }

    ctx->pc = 0x16f230u;

    // 0x16f230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f234: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16F234u;
    {
        const bool branch_taken_0x16f234 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F234u;
        // 0x16f238: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f234) {
            ctx->pc = 0x16F250u;
            goto label_16f250;
        }
    }
    ctx->pc = 0x16F23Cu;
    // 0x16f23c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f244: 0x2484db68  addiu       $a0, $a0, -0x2498
    ctx->pc = 0x16f244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957928));
    // 0x16f248: 0x805bac8  j           func_16EB20
    ctx->pc = 0x16F248u;
    ctx->pc = 0x16F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F248u;
    // 0x16f24c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB20u;
    sub_0016EB20_0x16eb20(rdram, ctx, runtime); return;
    ctx->pc = 0x16F250u;
label_16f250:
    // 0x16f250: 0x24a3007f  addiu       $v1, $a1, 0x7F
    ctx->pc = 0x16f250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
    // 0x16f254: 0x2c6200ff  sltiu       $v0, $v1, 0xFF
    ctx->pc = 0x16f254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x16f258: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x16F258u;
    {
        const bool branch_taken_0x16f258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f258) {
            ctx->pc = 0x16F25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F258u;
            // 0x16f25c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F27Cu;
            goto label_16f27c;
        }
    }
    ctx->pc = 0x16F260u;
    // 0x16f260: 0x28c2ff81  slti        $v0, $a2, -0x7F
    ctx->pc = 0x16f260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967169) ? 1 : 0);
    // 0x16f264: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16F264u;
    {
        const bool branch_taken_0x16f264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f264) {
            ctx->pc = 0x16F268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F264u;
            // 0x16f268: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F27Cu;
            goto label_16f27c;
        }
    }
    ctx->pc = 0x16F26Cu;
    // 0x16f26c: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x16f26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x16f270: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16F270u;
    {
        const bool branch_taken_0x16f270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F270u;
        // 0x16f274: 0x24a7ff81  addiu       $a3, $a1, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f270) {
            ctx->pc = 0x16F290u;
            goto label_16f290;
        }
    }
    ctx->pc = 0x16F278u;
    // 0x16f278: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16f27c:
    // 0x16f27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f280: 0x2484db90  addiu       $a0, $a0, -0x2470
    ctx->pc = 0x16f280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957968));
    // 0x16f284: 0x805bac8  j           func_16EB20
    ctx->pc = 0x16F284u;
    ctx->pc = 0x16F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F284u;
    // 0x16f288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB20u;
    sub_0016EB20_0x16eb20(rdram, ctx, runtime); return;
    ctx->pc = 0x16F28Cu;
    // 0x16f28c: 0x0  nop
    ctx->pc = 0x16f28cu;
    // NOP
label_16f290:
    // 0x16f290: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16F290u;
    {
        const bool branch_taken_0x16f290 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F290u;
        // 0x16f294: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f290) {
            ctx->pc = 0x16F29Cu;
            goto label_16f29c;
        }
    }
    ctx->pc = 0x16F298u;
    // 0x16f298: 0x21023  negu        $v0, $v0
    ctx->pc = 0x16f298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_16f29c:
    // 0x16f29c: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F29Cu;
    {
        const bool branch_taken_0x16f29c = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x16F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F29Cu;
        // 0x16f2a0: 0xac82001c  sw          $v0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f29c) {
            ctx->pc = 0x16F2ACu;
            goto label_16f2ac;
        }
    }
    ctx->pc = 0x16F2A4u;
    // 0x16f2a4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x16f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x16f2a8: 0x453823  subu        $a3, $v0, $a1
    ctx->pc = 0x16f2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_16f2ac:
    // 0x16f2ac: 0x24c2007f  addiu       $v0, $a2, 0x7F
    ctx->pc = 0x16f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
    // 0x16f2b0: 0x24c3ff81  addiu       $v1, $a2, -0x7F
    ctx->pc = 0x16f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967169));
    // 0x16f2b4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x16F2B4u;
    {
        const bool branch_taken_0x16f2b4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16f2b4) {
            ctx->pc = 0x16F2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F2B4u;
            // 0x16f2b8: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F2BCu;
            goto label_16f2bc;
        }
    }
    ctx->pc = 0x16F2BCu;
label_16f2bc:
    // 0x16f2bc: 0xac870020  sw          $a3, 0x20($a0)
    ctx->pc = 0x16f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
    // 0x16f2c0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F2C0u;
    {
        const bool branch_taken_0x16f2c0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F2C0u;
        // 0x16f2c4: 0xac820024  sw          $v0, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f2c0) {
            ctx->pc = 0x16F2D0u;
            goto label_16f2d0;
        }
    }
    ctx->pc = 0x16F2C8u;
    // 0x16f2c8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x16f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x16f2cc: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x16f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_16f2d0:
    // 0x16f2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f2d4: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x16f2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x16f2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x16F2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F2D8u;
        // 0x16f2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F2E0u;
label_16f2e0:
    // 0x16f2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f2e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f2e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f2f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16f2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16f2f4: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16F2F4u;
    SET_GPR_U32(ctx, 31, 0x16F2FCu);
    ctx->pc = 0x16F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F2F4u;
    // 0x16f2f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16F2F4u, 0x16F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F2FCu;
label_16f2fc:
    // 0x16f2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f300: 0xc05bcc8  jal         func_16F320
    ctx->pc = 0x16F300u;
    SET_GPR_U32(ctx, 31, 0x16F308u);
    ctx->pc = 0x16F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F300u;
    // 0x16f304: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F320u, 0x16F300u, 0x16F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F308u;
label_16f308:
    // 0x16f308: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f308u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f30c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f30cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f314: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16F314u;
    ctx->pc = 0x16F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F314u;
    // 0x16f318: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16F31Cu;
    // 0x16f31c: 0x0  nop
    ctx->pc = 0x16f31cu;
    // NOP
    ctx->pc = 0x16f320u;
}
