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

// Function: sub_008CC230
// Address: 0x8cc230 - 0x8cc4e0
void sub_008CC230_0x8cc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC230_0x8cc230");
#endif

    switch (ctx->pc) {
        case 0x8cc244u: goto label_8cc244;
        case 0x8cc274u: goto label_8cc274;
        case 0x8cc28cu: goto label_8cc28c;
        case 0x8cc2c8u: goto label_8cc2c8;
        case 0x8cc2d0u: goto label_8cc2d0;
        case 0x8cc2d8u: goto label_8cc2d8;
        case 0x8cc2e0u: goto label_8cc2e0;
        case 0x8cc2e8u: goto label_8cc2e8;
        case 0x8cc2f0u: goto label_8cc2f0;
        case 0x8cc2f8u: goto label_8cc2f8;
        case 0x8cc300u: goto label_8cc300;
        case 0x8cc308u: goto label_8cc308;
        case 0x8cc320u: goto label_8cc320;
        case 0x8cc35cu: goto label_8cc35c;
        case 0x8cc364u: goto label_8cc364;
        case 0x8cc36cu: goto label_8cc36c;
        case 0x8cc374u: goto label_8cc374;
        case 0x8cc384u: goto label_8cc384;
        case 0x8cc398u: goto label_8cc398;
        case 0x8cc3b4u: goto label_8cc3b4;
        case 0x8cc3e0u: goto label_8cc3e0;
        case 0x8cc3f0u: goto label_8cc3f0;
        case 0x8cc3f8u: goto label_8cc3f8;
        case 0x8cc410u: goto label_8cc410;
        case 0x8cc418u: goto label_8cc418;
        case 0x8cc430u: goto label_8cc430;
        case 0x8cc440u: goto label_8cc440;
        case 0x8cc448u: goto label_8cc448;
        case 0x8cc460u: goto label_8cc460;
        case 0x8cc468u: goto label_8cc468;
        case 0x8cc484u: goto label_8cc484;
        case 0x8cc48cu: goto label_8cc48c;
        case 0x8cc494u: goto label_8cc494;
        case 0x8cc4a8u: goto label_8cc4a8;
        case 0x8cc4b0u: goto label_8cc4b0;
        case 0x8cc4b8u: goto label_8cc4b8;
        case 0x8cc4c8u: goto label_8cc4c8;
        default: break;
    }

    ctx->pc = 0x8cc230u;

    // 0x8cc230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cc230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cc234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cc234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cc238: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cc238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cc23c: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CC23Cu;
    SET_GPR_U32(ctx, 31, 0x8CC244u);
    ctx->pc = 0x8CC240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC23Cu;
    // 0x8cc240: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CC23Cu, 0x8CC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC244u;
label_8cc244:
    // 0x8cc244: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cc244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc248: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CC248u;
    {
        const bool branch_taken_0x8cc248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc248) {
            ctx->pc = 0x8CC28Cu;
            goto label_8cc28c;
        }
    }
    ctx->pc = 0x8CC250u;
    // 0x8cc250: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cc250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc254: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CC254u;
    {
        const bool branch_taken_0x8cc254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc254) {
            ctx->pc = 0x8CC274u;
            goto label_8cc274;
        }
    }
    ctx->pc = 0x8CC25Cu;
    // 0x8cc25c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc260: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc264: 0x27828510  addiu       $v0, $gp, -0x7AF0
    ctx->pc = 0x8cc264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935824));
    // 0x8cc268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc26c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC26Cu;
    {
        const bool branch_taken_0x8cc26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC26Cu;
        // 0x8cc270: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc26c) {
            ctx->pc = 0x8CC2A0u;
            goto label_8cc2a0;
        }
    }
    ctx->pc = 0x8CC274u;
label_8cc274:
    // 0x8cc274: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc278: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc27c: 0x2442e680  addiu       $v0, $v0, -0x1980
    ctx->pc = 0x8cc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960768));
    // 0x8cc280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc284: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC284u;
    {
        const bool branch_taken_0x8cc284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC284u;
        // 0x8cc288: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc284) {
            ctx->pc = 0x8CC2A0u;
            goto label_8cc2a0;
        }
    }
    ctx->pc = 0x8CC28Cu;
label_8cc28c:
    // 0x8cc28c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc290: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc294: 0x2442e6a0  addiu       $v0, $v0, -0x1960
    ctx->pc = 0x8cc294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960800));
    // 0x8cc298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc29c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc2a0:
    // 0x8cc2a0: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x8cc2a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x8cc2a4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC2A4u;
    {
        const bool branch_taken_0x8cc2a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc2a4) {
            ctx->pc = 0x8CC2C8u;
            goto label_8cc2c8;
        }
    }
    ctx->pc = 0x8CC2ACu;
    // 0x8cc2ac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc2b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cc2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc2b4: 0x2463ea70  addiu       $v1, $v1, -0x1590
    ctx->pc = 0x8cc2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961776));
    // 0x8cc2b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc2bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc2c0: 0x400008  jr          $v0
    ctx->pc = 0x8CC2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CC2C8u: goto label_8cc2c8;
            case 0x8CC2D0u: goto label_8cc2d0;
            case 0x8CC2D8u: goto label_8cc2d8;
            case 0x8CC2E0u: goto label_8cc2e0;
            case 0x8CC2E8u: goto label_8cc2e8;
            case 0x8CC2F0u: goto label_8cc2f0;
            case 0x8CC2F8u: goto label_8cc2f8;
            case 0x8CC300u: goto label_8cc300;
            case 0x8CC308u: goto label_8cc308;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC2C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CC2C8u;
label_8cc2c8:
    // 0x8cc2c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CC2C8u;
    {
        const bool branch_taken_0x8cc2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2C8u;
        // 0x8cc2cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2c8) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2D0u;
label_8cc2d0:
    // 0x8cc2d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8CC2D0u;
    {
        const bool branch_taken_0x8cc2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2D0u;
        // 0x8cc2d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2d0) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2D8u;
label_8cc2d8:
    // 0x8cc2d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC2D8u;
    {
        const bool branch_taken_0x8cc2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2D8u;
        // 0x8cc2dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2d8) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2E0u;
label_8cc2e0:
    // 0x8cc2e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CC2E0u;
    {
        const bool branch_taken_0x8cc2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2E0u;
        // 0x8cc2e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2e0) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2E8u;
label_8cc2e8:
    // 0x8cc2e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC2E8u;
    {
        const bool branch_taken_0x8cc2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2E8u;
        // 0x8cc2ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2e8) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2F0u;
label_8cc2f0:
    // 0x8cc2f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC2F0u;
    {
        const bool branch_taken_0x8cc2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2F0u;
        // 0x8cc2f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2f0) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC2F8u;
label_8cc2f8:
    // 0x8cc2f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC2F8u;
    {
        const bool branch_taken_0x8cc2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2F8u;
        // 0x8cc2fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2f8) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC300u;
label_8cc300:
    // 0x8cc300: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC300u;
    {
        const bool branch_taken_0x8cc300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC300u;
        // 0x8cc304: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc300) {
            ctx->pc = 0x8CC30Cu;
            goto label_8cc30c;
        }
    }
    ctx->pc = 0x8CC308u;
label_8cc308:
    // 0x8cc308: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8cc308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_8cc30c:
    // 0x8cc30c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cc30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc310: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc314: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC314u;
        // 0x8cc318: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC31Cu;
    // 0x8cc31c: 0x0  nop
    ctx->pc = 0x8cc31cu;
    // NOP
label_8cc320:
    // 0x8cc320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cc320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cc324: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc328: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cc328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cc32c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cc32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cc330: 0x8c42ec28  lw          $v0, -0x13D8($v0)
    ctx->pc = 0x8cc330u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC28u));
    // 0x8cc334: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x8cc334u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc338: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC338u;
    {
        const bool branch_taken_0x8cc338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC338u;
        // 0x8cc33c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc338) {
            ctx->pc = 0x8CC35Cu;
            goto label_8cc35c;
        }
    }
    ctx->pc = 0x8CC340u;
    // 0x8cc340: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc344: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cc344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc348: 0x2463eaa0  addiu       $v1, $v1, -0x1560
    ctx->pc = 0x8cc348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961824));
    // 0x8cc34c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc350: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc354: 0x400008  jr          $v0
    ctx->pc = 0x8CC354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CC35Cu: goto label_8cc35c;
            case 0x8CC390u: goto label_8cc390;
            case 0x8CC3ACu: goto label_8cc3ac;
            case 0x8CC3F0u: goto label_8cc3f0;
            case 0x8CC410u: goto label_8cc410;
            case 0x8CC430u: goto label_8cc430;
            case 0x8CC440u: goto label_8cc440;
            case 0x8CC460u: goto label_8cc460;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC354u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CC35Cu;
label_8cc35c:
    // 0x8cc35c: 0xc23321c  jal         func_8CC870
    ctx->pc = 0x8CC35Cu;
    SET_GPR_U32(ctx, 31, 0x8CC364u);
    ctx->pc = 0x8CC870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC870u, 0x8CC35Cu, 0x8CC364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC364u;
label_8cc364:
    // 0x8cc364: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CC364u;
    SET_GPR_U32(ctx, 31, 0x8CC36Cu);
    ctx->pc = 0x8CC368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC364u;
    // 0x8cc368: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CC364u, 0x8CC36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC36Cu;
label_8cc36c:
    // 0x8cc36c: 0xc0799ec  jal         func_1E67B0
    ctx->pc = 0x8CC36Cu;
    SET_GPR_U32(ctx, 31, 0x8CC374u);
    ctx->pc = 0x8CC370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC36Cu;
    // 0x8cc370: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67B0u, 0x8CC36Cu, 0x8CC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC374u;
label_8cc374:
    // 0x8cc374: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x8CC374u;
    {
        const bool branch_taken_0x8cc374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc374) {
            ctx->pc = 0x8CC378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC374u;
            // 0x8cc378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC4A8u;
            goto label_8cc4a8;
        }
    }
    ctx->pc = 0x8CC37Cu;
    // 0x8cc37c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc380: 0xac40ec30  sw          $zero, -0x13D0($v0)
    ctx->pc = 0x8cc380u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CEC30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC30u, _value); } while (0);
label_8cc384:
    // 0x8cc384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc388: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc38c: 0xac43ec28  sw          $v1, -0x13D8($v0)
    ctx->pc = 0x8cc38cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC28u, _value); } while (0);
label_8cc390:
    // 0x8cc390: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x8CC390u;
    SET_GPR_U32(ctx, 31, 0x8CC398u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x8CC390u, 0x8CC398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC398u;
label_8cc398:
    // 0x8cc398: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x8CC398u;
    {
        const bool branch_taken_0x8cc398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc398) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC3A0u;
    // 0x8cc3a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cc3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc3a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc3a8: 0xac43ec28  sw          $v1, -0x13D8($v0)
    ctx->pc = 0x8cc3a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC28u, _value); } while (0);
label_8cc3ac:
    // 0x8cc3ac: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CC3ACu;
    SET_GPR_U32(ctx, 31, 0x8CC3B4u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CC3ACu, 0x8CC3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC3B4u;
label_8cc3b4:
    // 0x8cc3b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cc3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc3b8: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CC3B8u;
    {
        const bool branch_taken_0x8cc3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc3b8) {
            ctx->pc = 0x8CC3E0u;
            goto label_8cc3e0;
        }
    }
    ctx->pc = 0x8CC3C0u;
    // 0x8cc3c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cc3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc3c4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC3C4u;
    {
        const bool branch_taken_0x8cc3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc3c4) {
            ctx->pc = 0x8CC3E0u;
            goto label_8cc3e0;
        }
    }
    ctx->pc = 0x8CC3CCu;
    // 0x8cc3cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc3d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cc3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc3d4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc3d8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x8CC3D8u;
    {
        const bool branch_taken_0x8cc3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC3D8u;
        // 0x8cc3dc: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc3d8) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC3E0u;
label_8cc3e0:
    // 0x8cc3e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x8cc3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8cc3e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc3e8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x8CC3E8u;
    {
        const bool branch_taken_0x8cc3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC3E8u;
        // 0x8cc3ec: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc3e8) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC3F0u;
label_8cc3f0:
    // 0x8cc3f0: 0xc232e14  jal         func_8CB850
    ctx->pc = 0x8CC3F0u;
    SET_GPR_U32(ctx, 31, 0x8CC3F8u);
    ctx->pc = 0x8CB850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB850u, 0x8CC3F0u, 0x8CC3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC3F8u;
label_8cc3f8:
    // 0x8cc3f8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x8CC3F8u;
    {
        const bool branch_taken_0x8cc3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc3f8) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC400u;
    // 0x8cc400: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x8cc400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cc404: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc408: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x8CC408u;
    {
        const bool branch_taken_0x8cc408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC408u;
        // 0x8cc40c: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc408) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC410u;
label_8cc410:
    // 0x8cc410: 0xc233370  jal         func_8CCDC0
    ctx->pc = 0x8CC410u;
    SET_GPR_U32(ctx, 31, 0x8CC418u);
    ctx->pc = 0x8CCDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CCDC0u, 0x8CC410u, 0x8CC418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC418u;
label_8cc418:
    // 0x8cc418: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x8CC418u;
    {
        const bool branch_taken_0x8cc418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc418) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC420u;
    // 0x8cc420: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x8cc420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cc424: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc428: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x8CC428u;
    {
        const bool branch_taken_0x8cc428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC428u;
        // 0x8cc42c: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc428) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC430u;
label_8cc430:
    // 0x8cc430: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8cc430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cc434: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc438: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x8CC438u;
    {
        const bool branch_taken_0x8cc438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC438u;
        // 0x8cc43c: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc438) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC440u;
label_8cc440:
    // 0x8cc440: 0xc232c20  jal         func_8CB080
    ctx->pc = 0x8CC440u;
    SET_GPR_U32(ctx, 31, 0x8CC448u);
    ctx->pc = 0x8CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB080u, 0x8CC440u, 0x8CC448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC448u;
label_8cc448:
    // 0x8cc448: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CC448u;
    {
        const bool branch_taken_0x8cc448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc448) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC450u;
    // 0x8cc450: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8cc450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cc454: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc458: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8CC458u;
    {
        const bool branch_taken_0x8cc458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC458u;
        // 0x8cc45c: 0xac43ec28  sw          $v1, -0x13D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc458) {
            ctx->pc = 0x8CC4A0u;
            goto label_8cc4a0;
        }
    }
    ctx->pc = 0x8CC460u;
label_8cc460:
    // 0x8cc460: 0xc2331d8  jal         func_8CC760
    ctx->pc = 0x8CC460u;
    SET_GPR_U32(ctx, 31, 0x8CC468u);
    ctx->pc = 0x8CC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC760u, 0x8CC460u, 0x8CC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC468u;
label_8cc468:
    // 0x8cc468: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc470: 0x8c42ec30  lw          $v0, -0x13D0($v0)
    ctx->pc = 0x8cc470u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC30u));
    // 0x8cc474: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC474u;
    {
        const bool branch_taken_0x8cc474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cc474) {
            ctx->pc = 0x8CC48Cu;
            goto label_8cc48c;
        }
    }
    ctx->pc = 0x8CC47Cu;
    // 0x8cc47c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CC47Cu;
    SET_GPR_U32(ctx, 31, 0x8CC484u);
    ctx->pc = 0x8CC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC47Cu;
    // 0x8cc480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CC47Cu, 0x8CC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC484u;
label_8cc484:
    // 0x8cc484: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x8CC484u;
    SET_GPR_U32(ctx, 31, 0x8CC48Cu);
    ctx->pc = 0x8CC488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC484u;
    // 0x8cc488: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x8CC484u, 0x8CC48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC48Cu;
label_8cc48c:
    // 0x8cc48c: 0xc0ae848  jal         func_2BA120
    ctx->pc = 0x8CC48Cu;
    SET_GPR_U32(ctx, 31, 0x8CC494u);
    ctx->pc = 0x8CC490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC48Cu;
    // 0x8cc490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA120u, 0x8CC48Cu, 0x8CC494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC494u;
label_8cc494:
    // 0x8cc494: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc498: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cc498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc49c: 0xac40ec28  sw          $zero, -0x13D8($v0)
    ctx->pc = 0x8cc49cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CEC28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC28u, _value); } while (0);
label_8cc4a0:
    // 0x8cc4a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8CC4A0u;
    {
        const bool branch_taken_0x8cc4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4A0u;
        // 0x8cc4a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4a0) {
            ctx->pc = 0x8CC4C8u;
            goto label_8cc4c8;
        }
    }
    ctx->pc = 0x8CC4A8u;
label_8cc4a8:
    // 0x8cc4a8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CC4A8u;
    SET_GPR_U32(ctx, 31, 0x8CC4B0u);
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CC4A8u, 0x8CC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC4B0u;
label_8cc4b0:
    // 0x8cc4b0: 0xc079b10  jal         func_1E6C40
    ctx->pc = 0x8CC4B0u;
    SET_GPR_U32(ctx, 31, 0x8CC4B8u);
    ctx->pc = 0x8CC4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC4B0u;
    // 0x8cc4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6C40u, 0x8CC4B0u, 0x8CC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC4B8u;
label_8cc4b8:
    // 0x8cc4b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc4bc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc4c0: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x8CC4C0u;
    {
        const bool branch_taken_0x8cc4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4C0u;
        // 0x8cc4c4: 0xac43ec30  sw          $v1, -0x13D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4c0) {
            ctx->pc = 0x8CC384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc384;
        }
    }
    ctx->pc = 0x8CC4C8u;
label_8cc4c8:
    // 0x8cc4c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cc4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc4cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4D0u;
        // 0x8cc4d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC4D8u;
    // 0x8cc4d8: 0x0  nop
    ctx->pc = 0x8cc4d8u;
    // NOP
    // 0x8cc4dc: 0x0  nop
    ctx->pc = 0x8cc4dcu;
    // NOP
    ctx->pc = 0x8cc4e0u;
}
