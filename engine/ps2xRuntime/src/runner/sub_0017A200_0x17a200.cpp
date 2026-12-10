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

// Function: sub_0017A200
// Address: 0x17a200 - 0x17a290
void sub_0017A200_0x17a200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A200_0x17a200");
#endif

    switch (ctx->pc) {
        case 0x17a228u: goto label_17a228;
        case 0x17a238u: goto label_17a238;
        case 0x17a240u: goto label_17a240;
        case 0x17a248u: goto label_17a248;
        case 0x17a260u: goto label_17a260;
        case 0x17a27cu: goto label_17a27c;
        default: break;
    }

    ctx->pc = 0x17a200u;

    // 0x17a200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a208: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x17a208u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x17a20c: 0x90870084  lbu         $a3, 0x84($a0)
    ctx->pc = 0x17a20cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x17a210: 0x10e5001a  beq         $a3, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x17A210u;
    {
        const bool branch_taken_0x17a210 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x17a210) {
            ctx->pc = 0x17A27Cu;
            goto label_17a27c;
        }
    }
    ctx->pc = 0x17A218u;
    // 0x17a218: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a21c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17A21Cu;
    {
        const bool branch_taken_0x17a21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A21Cu;
        // 0x17a220: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a21c) {
            ctx->pc = 0x17A248u;
            goto label_17a248;
        }
    }
    ctx->pc = 0x17A224u;
    // 0x17a224: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x17a224u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_17a228:
    // 0x17a228: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x17A228u;
    {
        const bool branch_taken_0x17a228 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a228) {
            ctx->pc = 0x17A260u;
            goto label_17a260;
        }
    }
    ctx->pc = 0x17A230u;
    // 0x17a230: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a234: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x17a234u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_17a238:
    // 0x17a238: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x17A238u;
    SET_GPR_U32(ctx, 31, 0x17A240u);
    ctx->pc = 0x17A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A238u;
    // 0x17a23c: 0xa0850084  sb          $a1, 0x84($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x17A238u, 0x17A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A240u;
label_17a240:
    // 0x17a240: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17A240u;
    {
        const bool branch_taken_0x17a240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A240u;
        // 0x17a244: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a240) {
            ctx->pc = 0x17A280u;
            goto label_17a280;
        }
    }
    ctx->pc = 0x17A248u;
label_17a248:
    // 0x17a248: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a24c: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a250: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a258: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x17A258u;
    {
        const bool branch_taken_0x17a258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A258u;
        // 0x17a25c: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a258) {
            ctx->pc = 0x17A228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a228;
        }
    }
    ctx->pc = 0x17A260u;
label_17a260:
    // 0x17a260: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x17a260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a264: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a268: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a26c: 0x244298a4  addiu       $v0, $v0, -0x675C
    ctx->pc = 0x17a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940836));
    // 0x17a270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a274: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x17A274u;
    {
        const bool branch_taken_0x17a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A274u;
        // 0x17a278: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a274) {
            ctx->pc = 0x17A238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a238;
        }
    }
    ctx->pc = 0x17A27Cu;
label_17a27c:
    // 0x17a27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a280:
    // 0x17a280: 0x3e00008  jr          $ra
    ctx->pc = 0x17A280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A280u;
        // 0x17a284: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A288u;
    // 0x17a288: 0x0  nop
    ctx->pc = 0x17a288u;
    // NOP
    // 0x17a28c: 0x0  nop
    ctx->pc = 0x17a28cu;
    // NOP
    ctx->pc = 0x17a290u;
}
