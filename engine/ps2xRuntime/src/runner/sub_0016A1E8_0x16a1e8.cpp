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

// Function: sub_0016A1E8
// Address: 0x16a1e8 - 0x16a650
void sub_0016A1E8_0x16a1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A1E8_0x16a1e8");
#endif

    switch (ctx->pc) {
        case 0x16a470u: goto label_16a470;
        case 0x16a208u: goto label_16a208;
        case 0x16a238u: goto label_16a238;
        case 0x16a258u: goto label_16a258;
        case 0x16a278u: goto label_16a278;
        case 0x16a280u: goto label_16a280;
        case 0x16a28cu: goto label_16a28c;
        case 0x16a2acu: goto label_16a2ac;
        case 0x16a2bcu: goto label_16a2bc;
        case 0x16a2c4u: goto label_16a2c4;
        case 0x16a2ccu: goto label_16a2cc;
        case 0x16a2d4u: goto label_16a2d4;
        case 0x16a2e0u: goto label_16a2e0;
        case 0x16a2f8u: goto label_16a2f8;
        case 0x16a300u: goto label_16a300;
        case 0x16a308u: goto label_16a308;
        case 0x16a310u: goto label_16a310;
        case 0x16a380u: goto label_16a380;
        case 0x16a3acu: goto label_16a3ac;
        case 0x16a3d8u: goto label_16a3d8;
        case 0x16a3f4u: goto label_16a3f4;
        case 0x16a410u: goto label_16a410;
        case 0x16a428u: goto label_16a428;
        case 0x16a440u: goto label_16a440;
        case 0x16a48cu: goto label_16a48c;
        case 0x16a4a8u: goto label_16a4a8;
        case 0x16a4f0u: goto label_16a4f0;
        case 0x16a508u: goto label_16a508;
        case 0x16a510u: goto label_16a510;
        case 0x16a538u: goto label_16a538;
        case 0x16a598u: goto label_16a598;
        case 0x16a5b8u: goto label_16a5b8;
        case 0x16a5c8u: goto label_16a5c8;
        case 0x16a5d0u: goto label_16a5d0;
        case 0x16a5e8u: goto label_16a5e8;
        case 0x16a5f0u: goto label_16a5f0;
        case 0x16a5f8u: goto label_16a5f8;
        case 0x16a600u: goto label_16a600;
        case 0x16a608u: goto label_16a608;
        case 0x16a628u: goto label_16a628;
        default: break;
    }

    ctx->pc = 0x16a1e8u;

label_16a1e8:
    // 0x16a1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16a1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16a1f4: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x16a1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x16a1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a1fc: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16A1FCu;
    ctx->pc = 0x16A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A1FCu;
    // 0x16a200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16A204u;
    // 0x16a204: 0x0  nop
    ctx->pc = 0x16a204u;
    // NOP
label_16a208:
    // 0x16a208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a20c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16a210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a214: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a218: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a21c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a220: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16a220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16a224: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A224u;
    {
        const bool branch_taken_0x16a224 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A224u;
        // 0x16a228: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a224) {
            ctx->pc = 0x16A238u;
            goto label_16a238;
        }
    }
    ctx->pc = 0x16A22Cu;
    // 0x16a22c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a230: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16A230u;
    {
        const bool branch_taken_0x16a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A230u;
        // 0x16a234: 0x24a5c760  addiu       $a1, $a1, -0x38A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a230) {
            ctx->pc = 0x16A270u;
            goto label_16a270;
        }
    }
    ctx->pc = 0x16A238u;
label_16a238:
    // 0x16a238: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A238u;
    {
        const bool branch_taken_0x16a238 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A238u;
        // 0x16a23c: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a238) {
            ctx->pc = 0x16A250u;
            goto label_16a250;
        }
    }
    ctx->pc = 0x16A240u;
    // 0x16a240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a244: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16A244u;
    {
        const bool branch_taken_0x16a244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A244u;
        // 0x16a248: 0x24a5c788  addiu       $a1, $a1, -0x3878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a244) {
            ctx->pc = 0x16A270u;
            goto label_16a270;
        }
    }
    ctx->pc = 0x16A24Cu;
    // 0x16a24c: 0x0  nop
    ctx->pc = 0x16a24cu;
    // NOP
label_16a250:
    // 0x16a250: 0xc05a86c  jal         func_16A1B0
    ctx->pc = 0x16A250u;
    SET_GPR_U32(ctx, 31, 0x16A258u);
    ctx->pc = 0x16A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A1B0u, 0x16A250u, 0x16A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A258u;
label_16a258:
    // 0x16a258: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a25c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16A25Cu;
    {
        const bool branch_taken_0x16a25c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A25Cu;
        // 0x16a260: 0x26330020  addiu       $s3, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a25c) {
            ctx->pc = 0x16A280u;
            goto label_16a280;
        }
    }
    ctx->pc = 0x16A264u;
    // 0x16a264: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16a268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a26c: 0x24a5c7b0  addiu       $a1, $a1, -0x3850
    ctx->pc = 0x16a26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952880));
label_16a270:
    // 0x16a270: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A270u;
    SET_GPR_U32(ctx, 31, 0x16A278u);
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A270u, 0x16A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A278u;
label_16a278:
    // 0x16a278: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x16A278u;
    {
        const bool branch_taken_0x16a278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A278u;
        // 0x16a27c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a278) {
            ctx->pc = 0x16A360u;
            goto label_16a360;
        }
    }
    ctx->pc = 0x16A280u;
label_16a280:
    // 0x16a280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16a280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a284: 0xc05ac8e  jal         func_16B238
    ctx->pc = 0x16A284u;
    SET_GPR_U32(ctx, 31, 0x16A28Cu);
    ctx->pc = 0x16A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A284u;
    // 0x16a288: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B238u, 0x16A284u, 0x16A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A28Cu;
label_16a28c:
    // 0x16a28c: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x16a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x16a290: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x16A290u;
    {
        const bool branch_taken_0x16a290 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A290u;
        // 0x16a294: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a290) {
            ctx->pc = 0x16A310u;
            goto label_16a310;
        }
    }
    ctx->pc = 0x16A298u;
    // 0x16a298: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16a298u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x16a29c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16a29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2a0: 0x26109850  addiu       $s0, $s0, -0x67B0
    ctx->pc = 0x16a2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940752));
    // 0x16a2a4: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16A2A4u;
    SET_GPR_U32(ctx, 31, 0x16A2ACu);
    ctx->pc = 0x16A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2A4u;
    // 0x16a2a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16A2A4u, 0x16A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2ACu;
label_16a2ac:
    // 0x16a2ac: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16a2b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16a2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2b4: 0xc057124  jal         func_15C490
    ctx->pc = 0x16A2B4u;
    SET_GPR_U32(ctx, 31, 0x16A2BCu);
    ctx->pc = 0x16A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2B4u;
    // 0x16a2b8: 0x2484c7e0  addiu       $a0, $a0, -0x3820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16A2B4u, 0x16A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2BCu;
label_16a2bc:
    // 0x16a2bc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A2BCu;
    SET_GPR_U32(ctx, 31, 0x16A2C4u);
    ctx->pc = 0x16A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2BCu;
    // 0x16a2c0: 0x34048300  ori         $a0, $zero, 0x8300 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A2BCu, 0x16A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2C4u;
label_16a2c4:
    // 0x16a2c4: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16A2C4u;
    SET_GPR_U32(ctx, 31, 0x16A2CCu);
    ctx->pc = 0x16A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2C4u;
    // 0x16a2c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16A2C4u, 0x16A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2CCu;
label_16a2cc:
    // 0x16a2cc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A2CCu;
    SET_GPR_U32(ctx, 31, 0x16A2D4u);
    ctx->pc = 0x16A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2CCu;
    // 0x16a2d0: 0x34048301  ori         $a0, $zero, 0x8301 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33537);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A2CCu, 0x16A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2D4u;
label_16a2d4:
    // 0x16a2d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16a2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2d8: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16A2D8u;
    SET_GPR_U32(ctx, 31, 0x16A2E0u);
    ctx->pc = 0x16A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2D8u;
    // 0x16a2dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16A2D8u, 0x16A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2E0u;
label_16a2e0:
    // 0x16a2e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x16A2E0u;
    {
        const bool branch_taken_0x16a2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a2e0) {
            ctx->pc = 0x16A2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A2E0u;
            // 0x16a2e4: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A308u;
            goto label_16a308;
        }
    }
    ctx->pc = 0x16A2E8u;
    // 0x16a2e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16a2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2f0: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A2F0u;
    SET_GPR_U32(ctx, 31, 0x16A2F8u);
    ctx->pc = 0x16A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2F0u;
    // 0x16a2f4: 0x24a5c808  addiu       $a1, $a1, -0x37F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A2F0u, 0x16A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2F8u;
label_16a2f8:
    // 0x16a2f8: 0xc05a87a  jal         func_16A1E8
    ctx->pc = 0x16A2F8u;
    SET_GPR_U32(ctx, 31, 0x16A300u);
    ctx->pc = 0x16A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2F8u;
    // 0x16a2fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A1E8u;
    goto label_16a1e8;
    ctx->pc = 0x16A300u;
label_16a300:
    // 0x16a300: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x16A300u;
    {
        const bool branch_taken_0x16a300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A300u;
        // 0x16a304: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a300) {
            ctx->pc = 0x16A360u;
            goto label_16a360;
        }
    }
    ctx->pc = 0x16A308u;
label_16a308:
    // 0x16a308: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16A308u;
    {
        const bool branch_taken_0x16a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A308u;
        // 0x16a30c: 0x8e250024  lw          $a1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a308) {
            ctx->pc = 0x16A318u;
            goto label_16a318;
        }
    }
    ctx->pc = 0x16A310u;
label_16a310:
    // 0x16a310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a314: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x16a314u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_16a318:
    // 0x16a318: 0x24a207ff  addiu       $v0, $a1, 0x7FF
    ctx->pc = 0x16a318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x16a31c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16a31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a320: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x16a320u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x16a324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16a324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a328: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x16a328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x16a32c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x16a32cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16a330: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x16a330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x16a334: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x16a334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x16a338: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x16a338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x16a33c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x16a33cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x16a340: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x16a340u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x16a344: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x16a344u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16a348: 0x16840004  bne         $s4, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A348u;
    {
        const bool branch_taken_0x16a348 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x16A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A348u;
        // 0x16a34c: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a348) {
            ctx->pc = 0x16A35Cu;
            goto label_16a35c;
        }
    }
    ctx->pc = 0x16A350u;
    // 0x16a350: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x16a350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x16a354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x16a354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x16a358: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x16a358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_16a35c:
    // 0x16a35c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16a35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16a360:
    // 0x16a360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a364: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a368: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a36c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a36cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a370: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16a370u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a374: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16a374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16a378: 0x3e00008  jr          $ra
    ctx->pc = 0x16A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A378u;
        // 0x16a37c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A380u;
label_16a380:
    // 0x16a380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a384: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a38c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x16A38Cu;
    {
        const bool branch_taken_0x16a38c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A38Cu;
        // 0x16a390: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a38c) {
            ctx->pc = 0x16A3C8u;
            goto label_16a3c8;
        }
    }
    ctx->pc = 0x16A394u;
    // 0x16a394: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x16a394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16a398: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x16a398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x16a39c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A39Cu;
    {
        const bool branch_taken_0x16a39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a39c) {
            ctx->pc = 0x16A3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A39Cu;
            // 0x16a3a0: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A3B0u;
            goto label_16a3b0;
        }
    }
    ctx->pc = 0x16A3A4u;
    // 0x16a3a4: 0xc05a994  jal         func_16A650
    ctx->pc = 0x16A3A4u;
    SET_GPR_U32(ctx, 31, 0x16A3ACu);
    ctx->pc = 0x16A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A650u, 0x16A3A4u, 0x16A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3ACu;
label_16a3ac:
    // 0x16a3ac: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x16a3acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_16a3b0:
    // 0x16a3b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a3b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16a3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a3b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a3b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a3bc: 0x805a87a  j           func_16A1E8
    ctx->pc = 0x16A3BCu;
    ctx->pc = 0x16A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A3BCu;
    // 0x16a3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A1E8u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16a1e8;
    ctx->pc = 0x16A3C4u;
    // 0x16a3c4: 0x0  nop
    ctx->pc = 0x16a3c4u;
    // NOP
label_16a3c8:
    // 0x16a3c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a3c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a3cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16a3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3D0u;
        // 0x16a3d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A3D8u;
label_16a3d8:
    // 0x16a3d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a3dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x16a3dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a3e0: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x16A3E0u;
    {
        const bool branch_taken_0x16a3e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3E0u;
        // 0x16a3e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a3e0) {
            ctx->pc = 0x16A400u;
            goto label_16a400;
        }
    }
    ctx->pc = 0x16A3E8u;
    // 0x16a3e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a3ec: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A3ECu;
    SET_GPR_U32(ctx, 31, 0x16A3F4u);
    ctx->pc = 0x16A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A3ECu;
    // 0x16a3f0: 0x24a5c838  addiu       $a1, $a1, -0x37C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A3ECu, 0x16A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3F4u;
label_16a3f4:
    // 0x16a3f4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x16A3F4u;
    {
        const bool branch_taken_0x16a3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3F4u;
        // 0x16a3f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a3f4) {
            ctx->pc = 0x16A460u;
            goto label_16a460;
        }
    }
    ctx->pc = 0x16A3FCu;
    // 0x16a3fc: 0x0  nop
    ctx->pc = 0x16a3fcu;
    // NOP
label_16a400:
    // 0x16a400: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A400u;
    {
        const bool branch_taken_0x16a400 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A400u;
        // 0x16a404: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a400) {
            ctx->pc = 0x16A410u;
            goto label_16a410;
        }
    }
    ctx->pc = 0x16A408u;
    // 0x16a408: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16A408u;
    {
        const bool branch_taken_0x16a408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A408u;
        // 0x16a40c: 0xace5000c  sw          $a1, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a408) {
            ctx->pc = 0x16A440u;
            goto label_16a440;
        }
    }
    ctx->pc = 0x16A410u;
label_16a410:
    // 0x16a410: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A410u;
    {
        const bool branch_taken_0x16a410 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x16A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A410u;
        // 0x16a414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a410) {
            ctx->pc = 0x16A428u;
            goto label_16a428;
        }
    }
    ctx->pc = 0x16A418u;
    // 0x16a418: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x16a418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x16a41c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x16a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16a420: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16A420u;
    {
        const bool branch_taken_0x16a420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A420u;
        // 0x16a424: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a420) {
            ctx->pc = 0x16A444u;
            goto label_16a444;
        }
    }
    ctx->pc = 0x16A428u;
label_16a428:
    // 0x16a428: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A428u;
    {
        const bool branch_taken_0x16a428 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x16A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A428u;
        // 0x16a42c: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a428) {
            ctx->pc = 0x16A444u;
            goto label_16a444;
        }
    }
    ctx->pc = 0x16A430u;
    // 0x16a430: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x16a430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x16a434: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x16a434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16a438: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16A438u;
    {
        const bool branch_taken_0x16a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A438u;
        // 0x16a43c: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a438) {
            ctx->pc = 0x16A444u;
            goto label_16a444;
        }
    }
    ctx->pc = 0x16A440u;
label_16a440:
    // 0x16a440: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x16a440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_16a444:
    // 0x16a444: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x16a444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x16a448: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x16a448u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x16a44c: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x16a44cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16a450: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x16a450u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x16a454: 0x28440000  slti        $a0, $v0, 0x0
    ctx->pc = 0x16a454u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16a458: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x16a458u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x16a45c: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x16a45cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
label_16a460:
    // 0x16a460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a464: 0x3e00008  jr          $ra
    ctx->pc = 0x16A464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A464u;
        // 0x16a468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A46Cu;
    // 0x16a46c: 0x0  nop
    ctx->pc = 0x16a46cu;
    // NOP
label_16a470:
    // 0x16a470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a474: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16a474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a478: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16A478u;
    {
        const bool branch_taken_0x16a478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A478u;
        // 0x16a47c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a478) {
            ctx->pc = 0x16A498u;
            goto label_16a498;
        }
    }
    ctx->pc = 0x16A480u;
    // 0x16a480: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a484: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A484u;
    SET_GPR_U32(ctx, 31, 0x16A48Cu);
    ctx->pc = 0x16A488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A484u;
    // 0x16a488: 0x24a5c838  addiu       $a1, $a1, -0x37C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A484u, 0x16A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A48Cu;
label_16a48c:
    // 0x16a48c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16A48Cu;
    {
        const bool branch_taken_0x16a48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A48Cu;
        // 0x16a490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a48c) {
            ctx->pc = 0x16A49Cu;
            goto label_16a49c;
        }
    }
    ctx->pc = 0x16A494u;
    // 0x16a494: 0x0  nop
    ctx->pc = 0x16a494u;
    // NOP
label_16a498:
    // 0x16a498: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x16a498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_16a49c:
    // 0x16a49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4A0u;
        // 0x16a4a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A4A8u;
label_16a4a8:
    // 0x16a4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a4ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a4b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a4b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16a4b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a4c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16a4c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a4c8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A4C8u;
    {
        const bool branch_taken_0x16a4c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4C8u;
        // 0x16a4cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a4c8) {
            ctx->pc = 0x16A4E0u;
            goto label_16a4e0;
        }
    }
    ctx->pc = 0x16A4D0u;
    // 0x16a4d0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a4d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16A4D4u;
    {
        const bool branch_taken_0x16a4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4D4u;
        // 0x16a4d8: 0x24a5c838  addiu       $a1, $a1, -0x37C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a4d4) {
            ctx->pc = 0x16A500u;
            goto label_16a500;
        }
    }
    ctx->pc = 0x16A4DCu;
    // 0x16a4dc: 0x0  nop
    ctx->pc = 0x16a4dcu;
    // NOP
label_16a4e0:
    // 0x16a4e0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A4E0u;
    {
        const bool branch_taken_0x16a4e0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x16A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4E0u;
        // 0x16a4e4: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a4e0) {
            ctx->pc = 0x16A4F0u;
            goto label_16a4f0;
        }
    }
    ctx->pc = 0x16A4E8u;
    // 0x16a4e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16A4E8u;
    {
        const bool branch_taken_0x16a4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4E8u;
        // 0x16a4ec: 0x24a5c850  addiu       $a1, $a1, -0x37B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a4e8) {
            ctx->pc = 0x16A500u;
            goto label_16a500;
        }
    }
    ctx->pc = 0x16A4F0u;
label_16a4f0:
    // 0x16a4f0: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16A4F0u;
    {
        const bool branch_taken_0x16a4f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a4f0) {
            ctx->pc = 0x16A4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A4F0u;
            // 0x16a4f4: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A510u;
            goto label_16a510;
        }
    }
    ctx->pc = 0x16A4F8u;
    // 0x16a4f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a4fc: 0x24a5c870  addiu       $a1, $a1, -0x3790
    ctx->pc = 0x16a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953072));
label_16a500:
    // 0x16a500: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A500u;
    SET_GPR_U32(ctx, 31, 0x16A508u);
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A500u, 0x16A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A508u;
label_16a508:
    // 0x16a508: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x16A508u;
    {
        const bool branch_taken_0x16a508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A508u;
        // 0x16a50c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a508) {
            ctx->pc = 0x16A630u;
            goto label_16a630;
        }
    }
    ctx->pc = 0x16A510u;
label_16a510:
    // 0x16a510: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x16a510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a514: 0x10730046  beq         $v1, $s3, . + 4 + (0x46 << 2)
    ctx->pc = 0x16A514u;
    {
        const bool branch_taken_0x16a514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x16A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A514u;
        // 0x16a518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a514) {
            ctx->pc = 0x16A630u;
            goto label_16a630;
        }
    }
    ctx->pc = 0x16A51Cu;
    // 0x16a51c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A51Cu;
    {
        const bool branch_taken_0x16a51c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A51Cu;
        // 0x16a520: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a51c) {
            ctx->pc = 0x16A530u;
            goto label_16a530;
        }
    }
    ctx->pc = 0x16A524u;
    // 0x16a524: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x16A524u;
    {
        const bool branch_taken_0x16a524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A524u;
        // 0x16a528: 0xa2030002  sb          $v1, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a524) {
            ctx->pc = 0x16A630u;
            goto label_16a630;
        }
    }
    ctx->pc = 0x16A52Cu;
    // 0x16a52c: 0x0  nop
    ctx->pc = 0x16a52cu;
    // NOP
label_16a530:
    // 0x16a530: 0xc059e9c  jal         func_167A70
    ctx->pc = 0x16A530u;
    SET_GPR_U32(ctx, 31, 0x16A538u);
    ctx->pc = 0x167A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A70u, 0x16A530u, 0x16A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A538u;
label_16a538:
    // 0x16a538: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16a538u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a53c: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x16A53Cu;
    {
        const bool branch_taken_0x16a53c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A53Cu;
        // 0x16a540: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a53c) {
            ctx->pc = 0x16A630u;
            goto label_16a630;
        }
    }
    ctx->pc = 0x16A544u;
    // 0x16a544: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16a544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16a548: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x16a548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16a54c: 0x24c69990  addiu       $a2, $a2, -0x6670
    ctx->pc = 0x16a54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941072));
    // 0x16a550: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x16a550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x16a554: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x16a554u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x369990u));
    // 0x16a558: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x16a558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a55c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x16a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16a560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a564: 0xa2050044  sb          $a1, 0x44($s0)
    ctx->pc = 0x16a564u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 5));
    // 0x16a568: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x16a568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16a56c: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x16a56cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x16a570: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x16a570u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x16a574: 0x72ac0  sll         $a1, $a3, 11
    ctx->pc = 0x16a574u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 11));
    // 0x16a578: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x16a578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x16a57c: 0xa2080045  sb          $t0, 0x45($s0)
    ctx->pc = 0x16a57cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 8));
    // 0x16a580: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16a580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a584: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x16a584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x16a588: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x16a588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x16a58c: 0xa2020046  sb          $v0, 0x46($s0)
    ctx->pc = 0x16a58cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
    // 0x16a590: 0xc041766  jal         func_105D98
    ctx->pc = 0x16A590u;
    SET_GPR_U32(ctx, 31, 0x16A598u);
    ctx->pc = 0x16A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A590u;
    // 0x16a594: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D98u, 0x16A590u, 0x16A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A598u;
label_16a598:
    // 0x16a598: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x16a598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16a59c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x16a59cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16a5a0: 0x26080044  addiu       $t0, $s0, 0x44
    ctx->pc = 0x16a5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x16a5a4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x16a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x16a5a8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x16a5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16a5ac: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x16a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16a5b0: 0xc059ee6  jal         func_167B98
    ctx->pc = 0x16A5B0u;
    SET_GPR_U32(ctx, 31, 0x16A5B8u);
    ctx->pc = 0x16A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5B0u;
    // 0x16a5b4: 0x8e070018  lw          $a3, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167B98u, 0x16A5B0u, 0x16A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5B8u;
label_16a5b8:
    // 0x16a5b8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A5B8u;
    {
        const bool branch_taken_0x16a5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a5b8) {
            ctx->pc = 0x16A5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A5B8u;
            // 0x16a5bc: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A5D0u;
            goto label_16a5d0;
        }
    }
    ctx->pc = 0x16A5C0u;
    // 0x16a5c0: 0xc059ebe  jal         func_167AF8
    ctx->pc = 0x16A5C0u;
    SET_GPR_U32(ctx, 31, 0x16A5C8u);
    ctx->pc = 0x16A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5C0u;
    // 0x16a5c4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167AF8u, 0x16A5C0u, 0x16A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5C8u;
label_16a5c8:
    // 0x16a5c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x16A5C8u;
    {
        const bool branch_taken_0x16a5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A5C8u;
        // 0x16a5cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a5c8) {
            ctx->pc = 0x16A630u;
            goto label_16a630;
        }
    }
    ctx->pc = 0x16A5D0u;
label_16a5d0:
    // 0x16a5d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a5d4: 0x8c519994  lw          $s1, -0x666C($v0)
    ctx->pc = 0x16a5d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294941076)));
    // 0x16a5d8: 0x56230013  bnel        $s1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x16A5D8u;
    {
        const bool branch_taken_0x16a5d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x16a5d8) {
            ctx->pc = 0x16A5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A5D8u;
            // 0x16a5dc: 0xa2130002  sb          $s3, 0x2($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A628u;
            goto label_16a628;
        }
    }
    ctx->pc = 0x16A5E0u;
    // 0x16a5e0: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16A5E0u;
    SET_GPR_U32(ctx, 31, 0x16A5E8u);
    ctx->pc = 0x16A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5E0u;
    // 0x16a5e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16A5E0u, 0x16A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5E8u;
label_16a5e8:
    // 0x16a5e8: 0xc05a18a  jal         func_168628
    ctx->pc = 0x16A5E8u;
    SET_GPR_U32(ctx, 31, 0x16A5F0u);
    ctx->pc = 0x168628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168628u, 0x16A5E8u, 0x16A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5F0u;
label_16a5f0:
    // 0x16a5f0: 0xc05a146  jal         func_168518
    ctx->pc = 0x16A5F0u;
    SET_GPR_U32(ctx, 31, 0x16A5F8u);
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x16A5F0u, 0x16A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5F8u;
label_16a5f8:
    // 0x16a5f8: 0xc059f9a  jal         func_167E68
    ctx->pc = 0x16A5F8u;
    SET_GPR_U32(ctx, 31, 0x16A600u);
    ctx->pc = 0x16A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5F8u;
    // 0x16a5fc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167E68u, 0x16A5F8u, 0x16A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A600u;
label_16a600:
    // 0x16a600: 0xc059ebe  jal         func_167AF8
    ctx->pc = 0x16A600u;
    SET_GPR_U32(ctx, 31, 0x16A608u);
    ctx->pc = 0x16A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A600u;
    // 0x16a604: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167AF8u, 0x16A600u, 0x16A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A608u;
label_16a608:
    // 0x16a608: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x16a608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x16a60c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x16a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16a610: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x16a610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16a614: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x16a614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x16a618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16a618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16a61c: 0xa2110002  sb          $s1, 0x2($s0)
    ctx->pc = 0x16a61cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x16a620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16A620u;
    {
        const bool branch_taken_0x16a620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A620u;
        // 0x16a624: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a620) {
            ctx->pc = 0x16A62Cu;
            goto label_16a62c;
        }
    }
    ctx->pc = 0x16A628u;
label_16a628:
    // 0x16a628: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x16a628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_16a62c:
    // 0x16a62c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x16a62cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16a630:
    // 0x16a630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a638: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a638u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a63c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a63cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a640: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a644: 0x3e00008  jr          $ra
    ctx->pc = 0x16A644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A644u;
        // 0x16a648: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A64Cu;
    // 0x16a64c: 0x0  nop
    ctx->pc = 0x16a64cu;
    // NOP
    ctx->pc = 0x16a650u;
}
