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

// Function: sub_0025B1B0
// Address: 0x25b1b0 - 0x25b410
void sub_0025B1B0_0x25b1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B1B0_0x25b1b0");
#endif

    switch (ctx->pc) {
        case 0x25b1e0u: goto label_25b1e0;
        case 0x25b1f8u: goto label_25b1f8;
        case 0x25b210u: goto label_25b210;
        case 0x25b23cu: goto label_25b23c;
        case 0x25b244u: goto label_25b244;
        case 0x25b250u: goto label_25b250;
        case 0x25b258u: goto label_25b258;
        case 0x25b264u: goto label_25b264;
        case 0x25b270u: goto label_25b270;
        case 0x25b284u: goto label_25b284;
        case 0x25b298u: goto label_25b298;
        case 0x25b2a0u: goto label_25b2a0;
        case 0x25b2a8u: goto label_25b2a8;
        case 0x25b2c0u: goto label_25b2c0;
        case 0x25b2fcu: goto label_25b2fc;
        case 0x25b318u: goto label_25b318;
        case 0x25b328u: goto label_25b328;
        case 0x25b338u: goto label_25b338;
        case 0x25b344u: goto label_25b344;
        case 0x25b354u: goto label_25b354;
        case 0x25b360u: goto label_25b360;
        case 0x25b37cu: goto label_25b37c;
        case 0x25b398u: goto label_25b398;
        case 0x25b3a8u: goto label_25b3a8;
        case 0x25b3acu: goto label_25b3ac;
        case 0x25b3b8u: goto label_25b3b8;
        case 0x25b3c4u: goto label_25b3c4;
        case 0x25b3dcu: goto label_25b3dc;
        case 0x25b400u: goto label_25b400;
        default: break;
    }

    ctx->pc = 0x25b1b0u;

    // 0x25b1b0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25B1B0u;
    {
        const bool branch_taken_0x25b1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b1b0) {
            ctx->pc = 0x25B1D4u;
            goto label_25b1d4;
        }
    }
    ctx->pc = 0x25B1B8u;
    // 0x25b1b8: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x25b1b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x25b1bc: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x25B1BCu;
    {
        const bool branch_taken_0x25b1bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b1bc) {
            ctx->pc = 0x25B1D4u;
            goto label_25b1d4;
        }
    }
    ctx->pc = 0x25B1C4u;
    // 0x25b1c4: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x25b1c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x25b1c8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x25B1C8u;
    {
        const bool branch_taken_0x25b1c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b1c8) {
            ctx->pc = 0x25B1D4u;
            goto label_25b1d4;
        }
    }
    ctx->pc = 0x25B1D0u;
    // 0x25b1d0: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x25b1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_25b1d4:
    // 0x25b1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B1DCu;
    // 0x25b1dc: 0x0  nop
    ctx->pc = 0x25b1dcu;
    // NOP
label_25b1e0:
    // 0x25b1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b1e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25b1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b1e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B1E8u;
    {
        const bool branch_taken_0x25b1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1E8u;
        // 0x25b1ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b1e8) {
            ctx->pc = 0x25B1F8u;
            goto label_25b1f8;
        }
    }
    ctx->pc = 0x25B1F0u;
    // 0x25b1f0: 0xc093190  jal         func_24C640
    ctx->pc = 0x25B1F0u;
    SET_GPR_U32(ctx, 31, 0x25B1F8u);
    ctx->pc = 0x25B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1F0u;
    // 0x25b1f4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C640u, 0x25B1F0u, 0x25B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B1F8u;
label_25b1f8:
    // 0x25b1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25B1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1FCu;
        // 0x25b200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B204u;
    // 0x25b204: 0x0  nop
    ctx->pc = 0x25b204u;
    // NOP
    // 0x25b208: 0x0  nop
    ctx->pc = 0x25b208u;
    // NOP
    // 0x25b20c: 0x0  nop
    ctx->pc = 0x25b20cu;
    // NOP
label_25b210:
    // 0x25b210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25b214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25b218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b21c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b220: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25b220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b224: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x25B224u;
    {
        const bool branch_taken_0x25b224 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B224u;
        // 0x25b228: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b224) {
            ctx->pc = 0x25B2A8u;
            goto label_25b2a8;
        }
    }
    ctx->pc = 0x25B22Cu;
    // 0x25b22c: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x25B22Cu;
    {
        const bool branch_taken_0x25b22c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b22c) {
            ctx->pc = 0x25B290u;
            goto label_25b290;
        }
    }
    ctx->pc = 0x25B234u;
    // 0x25b234: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25B234u;
    SET_GPR_U32(ctx, 31, 0x25B23Cu);
    ctx->pc = 0x25B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B234u;
    // 0x25b238: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25B234u, 0x25B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B23Cu;
label_25b23c:
    // 0x25b23c: 0xc06db40  jal         func_1B6D00
    ctx->pc = 0x25B23Cu;
    SET_GPR_U32(ctx, 31, 0x25B244u);
    ctx->pc = 0x25B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B23Cu;
    // 0x25b240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D00u, 0x25B23Cu, 0x25B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B244u;
label_25b244:
    // 0x25b244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25b244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b248: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x25B248u;
    {
        const bool branch_taken_0x25b248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b248) {
            ctx->pc = 0x25B290u;
            goto label_25b290;
        }
    }
    ctx->pc = 0x25B250u;
label_25b250:
    // 0x25b250: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x25B250u;
    SET_GPR_U32(ctx, 31, 0x25B258u);
    ctx->pc = 0x25B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B250u;
    // 0x25b254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x25B250u, 0x25B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B258u;
label_25b258:
    // 0x25b258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b25c: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x25B25Cu;
    SET_GPR_U32(ctx, 31, 0x25B264u);
    ctx->pc = 0x25B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B25Cu;
    // 0x25b260: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x25B25Cu, 0x25B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B264u;
label_25b264:
    // 0x25b264: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x25b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x25b268: 0xc096d6c  jal         func_25B5B0
    ctx->pc = 0x25B268u;
    SET_GPR_U32(ctx, 31, 0x25B270u);
    ctx->pc = 0x25B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B268u;
    // 0x25b26c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B5B0u, 0x25B268u, 0x25B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B270u;
label_25b270:
    // 0x25b270: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25B270u;
    {
        const bool branch_taken_0x25b270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b270) {
            ctx->pc = 0x25B288u;
            goto label_25b288;
        }
    }
    ctx->pc = 0x25B278u;
    // 0x25b278: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25b278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25b27c: 0xc0931a4  jal         func_24C690
    ctx->pc = 0x25B27Cu;
    SET_GPR_U32(ctx, 31, 0x25B284u);
    ctx->pc = 0x25B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B27Cu;
    // 0x25b280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C690u, 0x25B27Cu, 0x25B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B284u;
label_25b284:
    // 0x25b284: 0x0  nop
    ctx->pc = 0x25b284u;
    // NOP
label_25b288:
    // 0x25b288: 0x1620fff1  bnez        $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x25B288u;
    {
        const bool branch_taken_0x25b288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b288) {
            ctx->pc = 0x25B250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b250;
        }
    }
    ctx->pc = 0x25B290u;
label_25b290:
    // 0x25b290: 0xc0931d0  jal         func_24C740
    ctx->pc = 0x25B290u;
    SET_GPR_U32(ctx, 31, 0x25B298u);
    ctx->pc = 0x25B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B290u;
    // 0x25b294: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C740u, 0x25B290u, 0x25B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B298u;
label_25b298:
    // 0x25b298: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25B298u;
    SET_GPR_U32(ctx, 31, 0x25B2A0u);
    ctx->pc = 0x25B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B298u;
    // 0x25b29c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25B298u, 0x25B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2A0u;
label_25b2a0:
    // 0x25b2a0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25B2A0u;
    SET_GPR_U32(ctx, 31, 0x25B2A8u);
    ctx->pc = 0x25B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B2A0u;
    // 0x25b2a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25B2A0u, 0x25B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2A8u;
label_25b2a8:
    // 0x25b2a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25b2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b2ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b2b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b2b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x25B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2B8u;
        // 0x25b2bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B2C0u;
label_25b2c0:
    // 0x25b2c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25b2c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x25b2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25b2c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25b2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25b2cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25b2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25b2d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25b2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25b2d4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25b2d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b2d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b2dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25b2dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b2e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b2e4: 0x13102a  slt         $v0, $zero, $s3
    ctx->pc = 0x25b2e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25b2e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b2ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25b2ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b2f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25b2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b2f4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x25B2F4u;
    {
        const bool branch_taken_0x25b2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2F4u;
        // 0x25b2f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2f4) {
            ctx->pc = 0x25B344u;
            goto label_25b344;
        }
    }
    ctx->pc = 0x25B2FCu;
label_25b2fc:
    // 0x25b2fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b300: 0x1282000e  beq         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25B300u;
    {
        const bool branch_taken_0x25b300 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x25b300) {
            ctx->pc = 0x25B33Cu;
            goto label_25b33c;
        }
    }
    ctx->pc = 0x25B308u;
    // 0x25b308: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B308u;
    {
        const bool branch_taken_0x25b308 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b308) {
            ctx->pc = 0x25B318u;
            goto label_25b318;
        }
    }
    ctx->pc = 0x25B310u;
    // 0x25b310: 0xc0931d0  jal         func_24C740
    ctx->pc = 0x25B310u;
    SET_GPR_U32(ctx, 31, 0x25B318u);
    ctx->pc = 0x25B314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B310u;
    // 0x25b314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C740u, 0x25B310u, 0x25B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B318u;
label_25b318:
    // 0x25b318: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B318u;
    {
        const bool branch_taken_0x25b318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b318) {
            ctx->pc = 0x25B328u;
            goto label_25b328;
        }
    }
    ctx->pc = 0x25B320u;
    // 0x25b320: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25B320u;
    SET_GPR_U32(ctx, 31, 0x25B328u);
    ctx->pc = 0x25B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B320u;
    // 0x25b324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25B320u, 0x25B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B328u;
label_25b328:
    // 0x25b328: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B328u;
    {
        const bool branch_taken_0x25b328 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b328) {
            ctx->pc = 0x25B338u;
            goto label_25b338;
        }
    }
    ctx->pc = 0x25B330u;
    // 0x25b330: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25B330u;
    SET_GPR_U32(ctx, 31, 0x25B338u);
    ctx->pc = 0x25B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B330u;
    // 0x25b334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25B330u, 0x25B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B338u;
label_25b338:
    // 0x25b338: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25b338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b33c:
    // 0x25b33c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x25B33Cu;
    {
        const bool branch_taken_0x25b33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B33Cu;
        // 0x25b340: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b33c) {
            ctx->pc = 0x25B3DCu;
            goto label_25b3dc;
        }
    }
    ctx->pc = 0x25B344u;
label_25b344:
    // 0x25b344: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x25b344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x25b348: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x25b348u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x25b34c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x25B34Cu;
    SET_GPR_U32(ctx, 31, 0x25B354u);
    ctx->pc = 0x25B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B34Cu;
    // 0x25b350: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x25B34Cu, 0x25B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B354u;
label_25b354:
    // 0x25b354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25b354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b358: 0xc053d14  jal         func_14F450
    ctx->pc = 0x25B358u;
    SET_GPR_U32(ctx, 31, 0x25B360u);
    ctx->pc = 0x25B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B358u;
    // 0x25b35c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x25B358u, 0x25B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B360u;
label_25b360:
    // 0x25b360: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25b360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b364: 0x1240ffe5  beqz        $s2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x25B364u;
    {
        const bool branch_taken_0x25b364 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b364) {
            ctx->pc = 0x25B2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b2fc;
        }
    }
    ctx->pc = 0x25B36Cu;
    // 0x25b36c: 0x1200ffe3  beqz        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x25B36Cu;
    {
        const bool branch_taken_0x25b36c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b36c) {
            ctx->pc = 0x25B2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b2fc;
        }
    }
    ctx->pc = 0x25B374u;
    // 0x25b374: 0xc0931fc  jal         func_24C7F0
    ctx->pc = 0x25B374u;
    SET_GPR_U32(ctx, 31, 0x25B37Cu);
    ctx->pc = 0x25B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B374u;
    // 0x25b378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C7F0u, 0x25B374u, 0x25B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B37Cu;
label_25b37c:
    // 0x25b37c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25b37cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b380: 0x1220ffde  beqz        $s1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x25B380u;
    {
        const bool branch_taken_0x25b380 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b380) {
            ctx->pc = 0x25B2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b2fc;
        }
    }
    ctx->pc = 0x25B388u;
    // 0x25b388: 0x13102a  slt         $v0, $zero, $s3
    ctx->pc = 0x25b388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25b38c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25B38Cu;
    {
        const bool branch_taken_0x25b38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B38Cu;
        // 0x25b390: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b38c) {
            ctx->pc = 0x25B3A8u;
            goto label_25b3a8;
        }
    }
    ctx->pc = 0x25B394u;
    // 0x25b394: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x25b394u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_25b398:
    // 0x25b398: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x25b398u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b39c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x25b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x25b3a0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x25B3A0u;
    {
        const bool branch_taken_0x25b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3A0u;
        // 0x25b3a4: 0xae530008  sw          $s3, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3a0) {
            ctx->pc = 0x25B2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b2fc;
        }
    }
    ctx->pc = 0x25B3A8u;
label_25b3a8:
    // 0x25b3a8: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x25b3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25b3ac:
    // 0x25b3ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25b3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b3b0: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x25B3B0u;
    SET_GPR_U32(ctx, 31, 0x25B3B8u);
    ctx->pc = 0x25B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3B0u;
    // 0x25b3b4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x25B3B0u, 0x25B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3B8u;
label_25b3b8:
    // 0x25b3b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b3bc: 0xc0931e8  jal         func_24C7A0
    ctx->pc = 0x25B3BCu;
    SET_GPR_U32(ctx, 31, 0x25B3C4u);
    ctx->pc = 0x25B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3BCu;
    // 0x25b3c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C7A0u, 0x25B3BCu, 0x25B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3C4u;
label_25b3c4:
    // 0x25b3c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x25b3c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x25b3c8: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x25b3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25b3cc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25B3CCu;
    {
        const bool branch_taken_0x25b3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3CCu;
        // 0x25b3d0: 0x2694001c  addiu       $s4, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3cc) {
            ctx->pc = 0x25B3ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b3ac;
        }
    }
    ctx->pc = 0x25B3D4u;
    // 0x25b3d4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x25B3D4u;
    {
        const bool branch_taken_0x25b3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3D4u;
        // 0x25b3d8: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b3d4) {
            ctx->pc = 0x25B398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b398;
        }
    }
    ctx->pc = 0x25B3DCu;
label_25b3dc:
    // 0x25b3dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x25b3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25b3e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25b3e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25b3e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25b3e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b3e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25b3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b3ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b3f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b3f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b3f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3F8u;
        // 0x25b3fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B400u;
label_25b400:
    // 0x25b400: 0x8096dbc  j           func_25B6F0
    ctx->pc = 0x25B400u;
    ctx->pc = 0x25B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B6F0u, 0x25B400u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25B408u;
    // 0x25b408: 0x0  nop
    ctx->pc = 0x25b408u;
    // NOP
    // 0x25b40c: 0x0  nop
    ctx->pc = 0x25b40cu;
    // NOP
    ctx->pc = 0x25b410u;
}
