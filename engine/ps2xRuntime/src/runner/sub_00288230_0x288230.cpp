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

// Function: sub_00288230
// Address: 0x288230 - 0x2882d0
void sub_00288230_0x288230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288230_0x288230");
#endif

    switch (ctx->pc) {
        case 0x28825cu: goto label_28825c;
        case 0x288264u: goto label_288264;
        case 0x28826cu: goto label_28826c;
        case 0x288274u: goto label_288274;
        case 0x28827cu: goto label_28827c;
        case 0x288284u: goto label_288284;
        case 0x28828cu: goto label_28828c;
        case 0x288294u: goto label_288294;
        case 0x28829cu: goto label_28829c;
        case 0x2882a4u: goto label_2882a4;
        case 0x2882acu: goto label_2882ac;
        case 0x2882b4u: goto label_2882b4;
        case 0x2882bcu: goto label_2882bc;
        case 0x2882c4u: goto label_2882c4;
        default: break;
    }

    ctx->pc = 0x288230u;

    // 0x288230: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x288230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x288234: 0x2c410029  sltiu       $at, $v0, 0x29
    ctx->pc = 0x288234u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x288238: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x288238u;
    {
        const bool branch_taken_0x288238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x288238) {
            ctx->pc = 0x2882C4u;
            goto label_2882c4;
        }
    }
    ctx->pc = 0x288240u;
    // 0x288240: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x288240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x288244: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x288244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x288248: 0x2463ad10  addiu       $v1, $v1, -0x52F0
    ctx->pc = 0x288248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946064));
    // 0x28824c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x288250: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x288250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x288254: 0x400008  jr          $v0
    ctx->pc = 0x288254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28825Cu: goto label_28825c;
            case 0x288264u: goto label_288264;
            case 0x28826Cu: goto label_28826c;
            case 0x288274u: goto label_288274;
            case 0x28827Cu: goto label_28827c;
            case 0x288284u: goto label_288284;
            case 0x28828Cu: goto label_28828c;
            case 0x288294u: goto label_288294;
            case 0x28829Cu: goto label_28829c;
            case 0x2882A4u: goto label_2882a4;
            case 0x2882ACu: goto label_2882ac;
            case 0x2882B4u: goto label_2882b4;
            case 0x2882BCu: goto label_2882bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288254u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28825Cu;
label_28825c:
    // 0x28825c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28825Cu;
    {
        const bool branch_taken_0x28825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28825Cu;
        // 0x288260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28825c) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x288264u;
label_288264:
    // 0x288264: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x288264u;
    {
        const bool branch_taken_0x288264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288264u;
        // 0x288268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288264) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x28826Cu;
label_28826c:
    // 0x28826c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x28826Cu;
    {
        const bool branch_taken_0x28826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28826Cu;
        // 0x288270: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28826c) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x288274u;
label_288274:
    // 0x288274: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x288274u;
    {
        const bool branch_taken_0x288274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288274u;
        // 0x288278: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288274) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x28827Cu;
label_28827c:
    // 0x28827c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28827Cu;
    {
        const bool branch_taken_0x28827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28827Cu;
        // 0x288280: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28827c) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x288284u;
label_288284:
    // 0x288284: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x288284u;
    {
        const bool branch_taken_0x288284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288284u;
        // 0x288288: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288284) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x28828Cu;
label_28828c:
    // 0x28828c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x28828Cu;
    {
        const bool branch_taken_0x28828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28828Cu;
        // 0x288290: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28828c) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x288294u;
label_288294:
    // 0x288294: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x288294u;
    {
        const bool branch_taken_0x288294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288294u;
        // 0x288298: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288294) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x28829Cu;
label_28829c:
    // 0x28829c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28829Cu;
    {
        const bool branch_taken_0x28829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2882A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28829Cu;
        // 0x2882a0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28829c) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x2882A4u;
label_2882a4:
    // 0x2882a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2882A4u;
    {
        const bool branch_taken_0x2882a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2882A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2882A4u;
        // 0x2882a8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2882a4) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x2882ACu;
label_2882ac:
    // 0x2882ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2882ACu;
    {
        const bool branch_taken_0x2882ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2882B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2882ACu;
        // 0x2882b0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2882ac) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x2882B4u;
label_2882b4:
    // 0x2882b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2882B4u;
    {
        const bool branch_taken_0x2882b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2882B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2882B4u;
        // 0x2882b8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2882b4) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x2882BCu;
label_2882bc:
    // 0x2882bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2882BCu;
    {
        const bool branch_taken_0x2882bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2882C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2882BCu;
        // 0x2882c0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2882bc) {
            ctx->pc = 0x2882C8u;
            goto label_2882c8;
        }
    }
    ctx->pc = 0x2882C4u;
label_2882c4:
    // 0x2882c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2882c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2882c8:
    // 0x2882c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2882C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2882C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2882D0u;
}
