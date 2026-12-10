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

// Function: sub_002B6470
// Address: 0x2b6470 - 0x2b6510
void sub_002B6470_0x2b6470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6470_0x2b6470");
#endif

    switch (ctx->pc) {
        case 0x2b6490u: goto label_2b6490;
        case 0x2b64f0u: goto label_2b64f0;
        default: break;
    }

    ctx->pc = 0x2b6470u;

    // 0x2b6470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b6470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b6474: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b6474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b6478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b6478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b647c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b647cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b6480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b6480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6484: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b6484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6488: 0xc0a208c  jal         func_288230
    ctx->pc = 0x2B6488u;
    SET_GPR_U32(ctx, 31, 0x2B6490u);
    ctx->pc = 0x2B648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6488u;
    // 0x2b648c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x2B6488u, 0x2B6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6490u;
label_2b6490:
    // 0x2b6490: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2b6490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b6494: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2b6494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b6498: 0xd12821  addu        $a1, $a2, $s1
    ctx->pc = 0x2b6498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x2b649c: 0x80a40006  lb          $a0, 0x6($a1)
    ctx->pc = 0x2b649cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2b64a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b64a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b64a4: 0x10c30012  beq         $a2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B64A4u;
    {
        const bool branch_taken_0x2b64a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B64A4u;
        // 0x2b64a8: 0xa0a40006  sb          $a0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b64a4) {
            ctx->pc = 0x2B64F0u;
            goto label_2b64f0;
        }
    }
    ctx->pc = 0x2B64ACu;
    // 0x2b64ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b64acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b64b0: 0x50c30010  beql        $a2, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B64B0u;
    {
        const bool branch_taken_0x2b64b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b64b0) {
            ctx->pc = 0x2B64B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B64B0u;
            // 0x2b64b4: 0xa2300004  sb          $s0, 0x4($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64B8u;
    // 0x2b64b8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2b64b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b64bc: 0x50c3000d  beql        $a2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2B64BCu;
    {
        const bool branch_taken_0x2b64bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b64bc) {
            ctx->pc = 0x2B64C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B64BCu;
            // 0x2b64c0: 0xa2300003  sb          $s0, 0x3($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64C4u;
    // 0x2b64c4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2b64c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b64c8: 0x50c3000a  beql        $a2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2B64C8u;
    {
        const bool branch_taken_0x2b64c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b64c8) {
            ctx->pc = 0x2B64CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B64C8u;
            // 0x2b64cc: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64D0u;
    // 0x2b64d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2b64d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2b64d4: 0x50c30007  beql        $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B64D4u;
    {
        const bool branch_taken_0x2b64d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b64d4) {
            ctx->pc = 0x2B64D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B64D4u;
            // 0x2b64d8: 0xa2300001  sb          $s0, 0x1($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64DCu;
    // 0x2b64dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b64dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b64e0: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B64E0u;
    {
        const bool branch_taken_0x2b64e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b64e0) {
            ctx->pc = 0x2B64E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B64E0u;
            // 0x2b64e4: 0xa2300000  sb          $s0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64E8u;
    // 0x2b64e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B64E8u;
    {
        const bool branch_taken_0x2b64e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B64E8u;
        // 0x2b64ec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b64e8) {
            ctx->pc = 0x2B64F8u;
            goto label_2b64f8;
        }
    }
    ctx->pc = 0x2B64F0u;
label_2b64f0:
    // 0x2b64f0: 0xa2300005  sb          $s0, 0x5($s1)
    ctx->pc = 0x2b64f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 16));
label_2b64f4:
    // 0x2b64f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b64f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2b64f8:
    // 0x2b64f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b64f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b64fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b64fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6500: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6500u;
        // 0x2b6504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6508u;
    // 0x2b6508: 0x0  nop
    ctx->pc = 0x2b6508u;
    // NOP
    // 0x2b650c: 0x0  nop
    ctx->pc = 0x2b650cu;
    // NOP
    ctx->pc = 0x2b6510u;
}
