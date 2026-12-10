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

// Function: sub_001D01C0
// Address: 0x1d01c0 - 0x1d02a0
void sub_001D01C0_0x1d01c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D01C0_0x1d01c0");
#endif

    switch (ctx->pc) {
        case 0x1d01ecu: goto label_1d01ec;
        case 0x1d0208u: goto label_1d0208;
        case 0x1d0210u: goto label_1d0210;
        case 0x1d0238u: goto label_1d0238;
        default: break;
    }

    ctx->pc = 0x1d01c0u;

    // 0x1d01c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d01c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d01c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d01c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d01c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d01cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d01ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d01d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d01d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d01d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d01d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01d8: 0x8c44a5f0  lw          $a0, -0x5A10($v0)
    ctx->pc = 0x1d01d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A5F0u));
    // 0x1d01dc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D01DCu;
    {
        const bool branch_taken_0x1d01dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D01DCu;
        // 0x1d01e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d01dc) {
            ctx->pc = 0x1D01F4u;
            goto label_1d01f4;
        }
    }
    ctx->pc = 0x1D01E4u;
    // 0x1d01e4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D01E4u;
    SET_GPR_U32(ctx, 31, 0x1D01ECu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D01E4u, 0x1D01ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D01ECu;
label_1d01ec:
    // 0x1d01ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d01f0: 0xac40a5f0  sw          $zero, -0x5A10($v0)
    ctx->pc = 0x1d01f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A5F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5F0u, _value); } while (0);
label_1d01f4:
    // 0x1d01f4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d01f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d01f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d01f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01fc: 0x2484a5f0  addiu       $a0, $a0, -0x5A10
    ctx->pc = 0x1d01fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944240));
    // 0x1d0200: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D0200u;
    SET_GPR_U32(ctx, 31, 0x1D0208u);
    ctx->pc = 0x1D0204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0200u;
    // 0x1d0204: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D0200u, 0x1D0208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0208u;
label_1d0208:
    // 0x1d0208: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1D0208u;
    SET_GPR_U32(ctx, 31, 0x1D0210u);
    ctx->pc = 0x1D020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0208u;
    // 0x1d020c: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1D0208u, 0x1D0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0210u;
label_1d0210:
    // 0x1d0210: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0214: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1d0214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d0218: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d0218u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d021c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D021Cu;
    {
        const bool branch_taken_0x1d021c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D021Cu;
        // 0x1d0220: 0xac62a5f0  sw          $v0, -0x5A10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d021c) {
            ctx->pc = 0x1D0280u;
            goto label_1d0280;
        }
    }
    ctx->pc = 0x1D0224u;
    // 0x1d0224: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d0224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0228: 0x24076978  addiu       $a3, $zero, 0x6978
    ctx->pc = 0x1d0228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27000));
    // 0x1d022c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0230: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d0230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d0234: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1d0234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d0238:
    // 0x1d0238: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d0238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d023c: 0x14a60006  bne         $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D023Cu;
    {
        const bool branch_taken_0x1d023c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d023c) {
            ctx->pc = 0x1D0258u;
            goto label_1d0258;
        }
    }
    ctx->pc = 0x1D0244u;
    // 0x1d0244: 0x8c85a5f0  lw          $a1, -0x5A10($a0)
    ctx->pc = 0x1d0244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944240)));
    // 0x1d0248: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1d0248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1d024c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D024Cu;
    {
        const bool branch_taken_0x1d024c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D024Cu;
        // 0x1d0250: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d024c) {
            ctx->pc = 0x1D0268u;
            goto label_1d0268;
        }
    }
    ctx->pc = 0x1D0254u;
    // 0x1d0254: 0x0  nop
    ctx->pc = 0x1d0254u;
    // NOP
label_1d0258:
    // 0x1d0258: 0x8c65a5f0  lw          $a1, -0x5A10($v1)
    ctx->pc = 0x1d0258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944240)));
    // 0x1d025c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1d025cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1d0260: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x1d0260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x1d0264: 0x24e70226  addiu       $a3, $a3, 0x226
    ctx->pc = 0x1d0264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 550));
label_1d0268:
    // 0x1d0268: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d0268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d026c: 0x131282a  slt         $a1, $t1, $s1
    ctx->pc = 0x1d026cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d0270: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1d0270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1d0274: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D0274u;
    {
        const bool branch_taken_0x1d0274 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0274u;
        // 0x1d0278: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0274) {
            ctx->pc = 0x1D0238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0238;
        }
    }
    ctx->pc = 0x1D027Cu;
    // 0x1d027c: 0x0  nop
    ctx->pc = 0x1d027cu;
    // NOP
label_1d0280:
    // 0x1d0280: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0288: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d028c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D028Cu;
        // 0x1d0290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D028Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0294u;
    // 0x1d0294: 0x0  nop
    ctx->pc = 0x1d0294u;
    // NOP
    // 0x1d0298: 0x0  nop
    ctx->pc = 0x1d0298u;
    // NOP
    // 0x1d029c: 0x0  nop
    ctx->pc = 0x1d029cu;
    // NOP
    ctx->pc = 0x1d02a0u;
}
