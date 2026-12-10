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

// Function: sub_0017A0F0
// Address: 0x17a0f0 - 0x17a200
void sub_0017A0F0_0x17a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A0F0_0x17a0f0");
#endif

    switch (ctx->pc) {
        case 0x17a120u: goto label_17a120;
        case 0x17a130u: goto label_17a130;
        case 0x17a138u: goto label_17a138;
        case 0x17a140u: goto label_17a140;
        case 0x17a160u: goto label_17a160;
        case 0x17a170u: goto label_17a170;
        case 0x17a178u: goto label_17a178;
        case 0x17a180u: goto label_17a180;
        case 0x17a198u: goto label_17a198;
        case 0x17a1b4u: goto label_17a1b4;
        case 0x17a1ccu: goto label_17a1cc;
        case 0x17a1e8u: goto label_17a1e8;
        default: break;
    }

    ctx->pc = 0x17a0f0u;

    // 0x17a0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a0f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a0f8: 0x10a30011  beq         $a1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17A0F8u;
    {
        const bool branch_taken_0x17a0f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x17A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0F8u;
        // 0x17a0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0f8) {
            ctx->pc = 0x17A140u;
            goto label_17a140;
        }
    }
    ctx->pc = 0x17A100u;
    // 0x17a100: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x17a100u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x17a104: 0x90870084  lbu         $a3, 0x84($a0)
    ctx->pc = 0x17a104u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x17a108: 0x10e50037  beq         $a3, $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x17A108u;
    {
        const bool branch_taken_0x17a108 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x17a108) {
            ctx->pc = 0x17A1E8u;
            goto label_17a1e8;
        }
    }
    ctx->pc = 0x17A110u;
    // 0x17a110: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a114: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17A114u;
    {
        const bool branch_taken_0x17a114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A114u;
        // 0x17a118: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a114) {
            ctx->pc = 0x17A180u;
            goto label_17a180;
        }
    }
    ctx->pc = 0x17A11Cu;
    // 0x17a11c: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x17a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_17a120:
    // 0x17a120: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x17A120u;
    {
        const bool branch_taken_0x17a120 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a120) {
            ctx->pc = 0x17A198u;
            goto label_17a198;
        }
    }
    ctx->pc = 0x17A128u;
    // 0x17a128: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a12c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x17a12cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_17a130:
    // 0x17a130: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x17A130u;
    SET_GPR_U32(ctx, 31, 0x17A138u);
    ctx->pc = 0x17A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A130u;
    // 0x17a134: 0xa0850084  sb          $a1, 0x84($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x17A130u, 0x17A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A138u;
label_17a138:
    // 0x17a138: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x17A138u;
    {
        const bool branch_taken_0x17a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A138u;
        // 0x17a13c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a138) {
            ctx->pc = 0x17A1ECu;
            goto label_17a1ec;
        }
    }
    ctx->pc = 0x17A140u;
label_17a140:
    // 0x17a140: 0xac86005c  sw          $a2, 0x5C($a0)
    ctx->pc = 0x17a140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 6));
    // 0x17a144: 0x90870084  lbu         $a3, 0x84($a0)
    ctx->pc = 0x17a144u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x17a148: 0x10e50027  beq         $a3, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x17A148u;
    {
        const bool branch_taken_0x17a148 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x17a148) {
            ctx->pc = 0x17A1E8u;
            goto label_17a1e8;
        }
    }
    ctx->pc = 0x17A150u;
    // 0x17a150: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a154: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x17A154u;
    {
        const bool branch_taken_0x17a154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A154u;
        // 0x17a158: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a154) {
            ctx->pc = 0x17A1B4u;
            goto label_17a1b4;
        }
    }
    ctx->pc = 0x17A15Cu;
    // 0x17a15c: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x17a15cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_17a160:
    // 0x17a160: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x17A160u;
    {
        const bool branch_taken_0x17a160 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a160) {
            ctx->pc = 0x17A1CCu;
            goto label_17a1cc;
        }
    }
    ctx->pc = 0x17A168u;
    // 0x17a168: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a16c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x17a16cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_17a170:
    // 0x17a170: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x17A170u;
    SET_GPR_U32(ctx, 31, 0x17A178u);
    ctx->pc = 0x17A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A170u;
    // 0x17a174: 0xa0850084  sb          $a1, 0x84($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x17A170u, 0x17A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A178u;
label_17a178:
    // 0x17a178: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x17A178u;
    {
        const bool branch_taken_0x17a178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a178) {
            ctx->pc = 0x17A1E8u;
            goto label_17a1e8;
        }
    }
    ctx->pc = 0x17A180u;
label_17a180:
    // 0x17a180: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a184: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a188: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a190: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x17A190u;
    {
        const bool branch_taken_0x17a190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A190u;
        // 0x17a194: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a190) {
            ctx->pc = 0x17A120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a120;
        }
    }
    ctx->pc = 0x17A198u;
label_17a198:
    // 0x17a198: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x17a198u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a19c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a1a0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a1a4: 0x244298a4  addiu       $v0, $v0, -0x675C
    ctx->pc = 0x17a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940836));
    // 0x17a1a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a1ac: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x17A1ACu;
    {
        const bool branch_taken_0x17a1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1ACu;
        // 0x17a1b0: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1ac) {
            ctx->pc = 0x17A130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a130;
        }
    }
    ctx->pc = 0x17A1B4u;
label_17a1b4:
    // 0x17a1b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a1b8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a1bc: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a1c4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x17A1C4u;
    {
        const bool branch_taken_0x17a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1C4u;
        // 0x17a1c8: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1c4) {
            ctx->pc = 0x17A160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a160;
        }
    }
    ctx->pc = 0x17A1CCu;
label_17a1cc:
    // 0x17a1cc: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x17a1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a1d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a1d4: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x17a1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a1d8: 0x244298a4  addiu       $v0, $v0, -0x675C
    ctx->pc = 0x17a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940836));
    // 0x17a1dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a1e0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x17A1E0u;
    {
        const bool branch_taken_0x17a1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1E0u;
        // 0x17a1e4: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1e0) {
            ctx->pc = 0x17A170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a170;
        }
    }
    ctx->pc = 0x17A1E8u;
label_17a1e8:
    // 0x17a1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a1ec:
    // 0x17a1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x17A1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1ECu;
        // 0x17a1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A1F4u;
    // 0x17a1f4: 0x0  nop
    ctx->pc = 0x17a1f4u;
    // NOP
    // 0x17a1f8: 0x0  nop
    ctx->pc = 0x17a1f8u;
    // NOP
    // 0x17a1fc: 0x0  nop
    ctx->pc = 0x17a1fcu;
    // NOP
    ctx->pc = 0x17a200u;
}
