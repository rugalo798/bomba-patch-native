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

// Function: sub_0033C220
// Address: 0x33c220 - 0x33c2b0
void sub_0033C220_0x33c220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C220_0x33c220");
#endif

    switch (ctx->pc) {
        case 0x33c248u: goto label_33c248;
        case 0x33c25cu: goto label_33c25c;
        case 0x33c270u: goto label_33c270;
        case 0x33c278u: goto label_33c278;
        case 0x33c280u: goto label_33c280;
        case 0x33c288u: goto label_33c288;
        case 0x33c290u: goto label_33c290;
        case 0x33c298u: goto label_33c298;
        default: break;
    }

    ctx->pc = 0x33c220u;

    // 0x33c220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33c220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x33c224: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33c224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33c228: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33c228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33c22c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33c230: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33c230u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c234: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33c234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33c238: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x33c238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x33c23c: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x33c23cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x33c240: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x33C240u;
    SET_GPR_U32(ctx, 31, 0x33C248u);
    ctx->pc = 0x33C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C240u;
    // 0x33c244: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x33C240u, 0x33C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C248u;
label_33c248:
    // 0x33c248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33c248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c24c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x33c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x33c250: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33c250u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33c254: 0xc0c9160  jal         func_324580
    ctx->pc = 0x33C254u;
    SET_GPR_U32(ctx, 31, 0x33C25Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33C254u, 0x33C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C25Cu;
label_33c25c:
    // 0x33c25c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x33c25cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x33c260: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33C260u;
    {
        const bool branch_taken_0x33c260 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c260) {
            ctx->pc = 0x33C264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C260u;
            // 0x33c264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C270u;
            goto label_33c270;
        }
    }
    ctx->pc = 0x33C268u;
    // 0x33c268: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x33C268u;
    {
        const bool branch_taken_0x33c268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C268u;
        // 0x33c26c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c268) {
            ctx->pc = 0x33C298u;
            goto label_33c298;
        }
    }
    ctx->pc = 0x33C270u;
label_33c270:
    // 0x33c270: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x33C270u;
    SET_GPR_U32(ctx, 31, 0x33C278u);
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x33C270u, 0x33C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C278u;
label_33c278:
    // 0x33c278: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33C278u;
    {
        const bool branch_taken_0x33c278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c278) {
            ctx->pc = 0x33C27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C278u;
            // 0x33c27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C290u;
            goto label_33c290;
        }
    }
    ctx->pc = 0x33C280u;
label_33c280:
    // 0x33c280: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33C280u;
    SET_GPR_U32(ctx, 31, 0x33C288u);
    ctx->pc = 0x33C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C280u;
    // 0x33c284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33C280u, 0x33C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C288u;
label_33c288:
    // 0x33c288: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33C288u;
    {
        const bool branch_taken_0x33c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C288u;
        // 0x33c28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c288) {
            ctx->pc = 0x33C298u;
            goto label_33c298;
        }
    }
    ctx->pc = 0x33C290u;
label_33c290:
    // 0x33c290: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x33C290u;
    {
        const bool branch_taken_0x33c290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C290u;
        // 0x33c294: 0xa2220044  sb          $v0, 0x44($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c290) {
            ctx->pc = 0x33C280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c280;
        }
    }
    ctx->pc = 0x33C298u;
label_33c298:
    // 0x33c298: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33c298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33c29c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33c29cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33c2a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33c2a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33c2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x33C2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2A8u;
        // 0x33c2ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C2B0u;
}
