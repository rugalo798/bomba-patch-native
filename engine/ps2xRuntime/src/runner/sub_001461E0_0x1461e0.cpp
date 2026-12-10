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

// Function: sub_001461E0
// Address: 0x1461e0 - 0x1462e0
void sub_001461E0_0x1461e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001461E0_0x1461e0");
#endif

    switch (ctx->pc) {
        case 0x146240u: goto label_146240;
        case 0x146248u: goto label_146248;
        case 0x146274u: goto label_146274;
        case 0x146284u: goto label_146284;
        case 0x14628cu: goto label_14628c;
        case 0x1462a4u: goto label_1462a4;
        case 0x1462b8u: goto label_1462b8;
        case 0x1462c4u: goto label_1462c4;
        default: break;
    }

    ctx->pc = 0x1461e0u;

    // 0x1461e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1461e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1461e4: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1461e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1461e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1461e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1461ec: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1461ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1461f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1461f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1461f4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1461f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1461f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1461f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1461fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1461fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x146200: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x146200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146204: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x146204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x146208: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x146208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x14620c: 0x1446000c  bne         $v0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x14620Cu;
    {
        const bool branch_taken_0x14620c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x146210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14620Cu;
        // 0x146210: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14620c) {
            ctx->pc = 0x146240u;
            goto label_146240;
        }
    }
    ctx->pc = 0x146214u;
    // 0x146214: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x146214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x146218: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x146218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x14621c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x146220: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x146220u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x146224: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x146224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x146228: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x146228u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14622c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x14622cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x146230: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x146230u;
    {
        const bool branch_taken_0x146230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x146230) {
            ctx->pc = 0x146248u;
            goto label_146248;
        }
    }
    ctx->pc = 0x146238u;
    // 0x146238: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x146238u;
    {
        const bool branch_taken_0x146238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146238u;
        // 0x14623c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146238) {
            ctx->pc = 0x1462C4u;
            goto label_1462c4;
        }
    }
    ctx->pc = 0x146240u;
label_146240:
    // 0x146240: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x146240u;
    {
        const bool branch_taken_0x146240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146240u;
        // 0x146244: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146240) {
            ctx->pc = 0x1462C4u;
            goto label_1462c4;
        }
    }
    ctx->pc = 0x146248u;
label_146248:
    // 0x146248: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x146248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x14624c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x14624cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x146250: 0x246362f0  addiu       $v1, $v1, 0x62F0
    ctx->pc = 0x146250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25328));
    // 0x146254: 0x244262e0  addiu       $v0, $v0, 0x62E0
    ctx->pc = 0x146254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25312));
    // 0x146258: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x146258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x14625c: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x14625cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x146260: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x146260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x146264: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x146264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x146268: 0x24a592f8  addiu       $a1, $a1, -0x6D08
    ctx->pc = 0x146268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939384));
    // 0x14626c: 0xc048fb4  jal         func_123ED0
    ctx->pc = 0x14626Cu;
    SET_GPR_U32(ctx, 31, 0x146274u);
    ctx->pc = 0x146270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14626Cu;
    // 0x146270: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123ED0u, 0x14626Cu, 0x146274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146274u;
label_146274:
    // 0x146274: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x146274u;
    {
        const bool branch_taken_0x146274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146274) {
            ctx->pc = 0x146278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146274u;
            // 0x146278: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146284u;
            goto label_146284;
        }
    }
    ctx->pc = 0x14627Cu;
    // 0x14627c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14627Cu;
    {
        const bool branch_taken_0x14627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14627Cu;
        // 0x146280: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14627c) {
            ctx->pc = 0x1462C8u;
            goto label_1462c8;
        }
    }
    ctx->pc = 0x146284u;
label_146284:
    // 0x146284: 0xc048e48  jal         func_123920
    ctx->pc = 0x146284u;
    SET_GPR_U32(ctx, 31, 0x14628Cu);
    ctx->pc = 0x146288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146284u;
    // 0x146288: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123920u, 0x146284u, 0x14628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14628Cu;
label_14628c:
    // 0x14628c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14628cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x146290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146294: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x146294u;
    {
        const bool branch_taken_0x146294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x146294) {
            ctx->pc = 0x146298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146294u;
            // 0x146298: 0xdfa20048  ld          $v0, 0x48($sp) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1462B8u;
            goto label_1462b8;
        }
    }
    ctx->pc = 0x14629Cu;
    // 0x14629c: 0xc04904c  jal         func_124130
    ctx->pc = 0x14629Cu;
    SET_GPR_U32(ctx, 31, 0x1462A4u);
    ctx->pc = 0x1462A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14629Cu;
    // 0x1462a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124130u, 0x14629Cu, 0x1462A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462A4u;
label_1462a4:
    // 0x1462a4: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1462A4u;
    {
        const bool branch_taken_0x1462a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1462a4) {
            ctx->pc = 0x1462B0u;
            goto label_1462b0;
        }
    }
    ctx->pc = 0x1462ACu;
    // 0x1462ac: 0x2411fffb  addiu       $s1, $zero, -0x5
    ctx->pc = 0x1462acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_1462b0:
    // 0x1462b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1462B0u;
    {
        const bool branch_taken_0x1462b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1462B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1462B0u;
        // 0x1462b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1462b0) {
            ctx->pc = 0x1462C4u;
            goto label_1462c4;
        }
    }
    ctx->pc = 0x1462B8u;
label_1462b8:
    // 0x1462b8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1462b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1462bc: 0xc04904c  jal         func_124130
    ctx->pc = 0x1462BCu;
    SET_GPR_U32(ctx, 31, 0x1462C4u);
    ctx->pc = 0x1462C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462BCu;
    // 0x1462c0: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124130u, 0x1462BCu, 0x1462C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462C4u;
label_1462c4:
    // 0x1462c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1462c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1462c8:
    // 0x1462c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1462c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1462cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1462ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1462d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1462D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1462D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1462D0u;
        // 0x1462d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1462D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1462D8u;
    // 0x1462d8: 0x0  nop
    ctx->pc = 0x1462d8u;
    // NOP
    // 0x1462dc: 0x0  nop
    ctx->pc = 0x1462dcu;
    // NOP
    ctx->pc = 0x1462e0u;
}
