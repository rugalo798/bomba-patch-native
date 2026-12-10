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

// Function: sub_0024D200
// Address: 0x24d200 - 0x24d3f0
void sub_0024D200_0x24d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D200_0x24d200");
#endif

    switch (ctx->pc) {
        case 0x24d210u: goto label_24d210;
        case 0x24d218u: goto label_24d218;
        case 0x24d25cu: goto label_24d25c;
        case 0x24d290u: goto label_24d290;
        case 0x24d2bcu: goto label_24d2bc;
        case 0x24d2dcu: goto label_24d2dc;
        case 0x24d2e8u: goto label_24d2e8;
        case 0x24d2fcu: goto label_24d2fc;
        case 0x24d314u: goto label_24d314;
        case 0x24d31cu: goto label_24d31c;
        case 0x24d328u: goto label_24d328;
        case 0x24d340u: goto label_24d340;
        case 0x24d358u: goto label_24d358;
        case 0x24d384u: goto label_24d384;
        case 0x24d39cu: goto label_24d39c;
        case 0x24d3b4u: goto label_24d3b4;
        case 0x24d3bcu: goto label_24d3bc;
        case 0x24d3c8u: goto label_24d3c8;
        default: break;
    }

    ctx->pc = 0x24d200u;

    // 0x24d200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d208: 0xc04bb40  jal         func_12ED00
    ctx->pc = 0x24D208u;
    SET_GPR_U32(ctx, 31, 0x24D210u);
    ctx->pc = 0x12ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED00u, 0x24D208u, 0x24D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D210u;
label_24d210:
    // 0x24d210: 0xc04b7b8  jal         func_12DEE0
    ctx->pc = 0x24D210u;
    SET_GPR_U32(ctx, 31, 0x24D218u);
    ctx->pc = 0x12DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DEE0u, 0x24D210u, 0x24D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D218u;
label_24d218:
    // 0x24d218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d21c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D21Cu;
        // 0x24d220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D224u;
    // 0x24d224: 0x0  nop
    ctx->pc = 0x24d224u;
    // NOP
    // 0x24d228: 0x0  nop
    ctx->pc = 0x24d228u;
    // NOP
    // 0x24d22c: 0x0  nop
    ctx->pc = 0x24d22cu;
    // NOP
    // 0x24d230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24d230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24d234: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24d234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24d238: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24d238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24d23c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24d23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24d240: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24d240u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d244: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24d244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24d248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d24c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D24Cu;
    {
        const bool branch_taken_0x24d24c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D24Cu;
        // 0x24d250: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d24c) {
            ctx->pc = 0x24D25Cu;
            goto label_24d25c;
        }
    }
    ctx->pc = 0x24D254u;
    // 0x24d254: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24D254u;
    {
        const bool branch_taken_0x24d254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D254u;
        // 0x24d258: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d254) {
            ctx->pc = 0x24D260u;
            goto label_24d260;
        }
    }
    ctx->pc = 0x24D25Cu;
label_24d25c:
    // 0x24d25c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24d25cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24d260:
    // 0x24d260: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x24d260u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d264: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d268: 0x9042e442  lbu         $v0, -0x1BBE($v0)
    ctx->pc = 0x24d268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E442u));
    // 0x24d26c: 0x54510002  bnel        $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x24D26Cu;
    {
        const bool branch_taken_0x24d26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x24d26c) {
            ctx->pc = 0x24D270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D26Cu;
            // 0x24d270: 0x6413000d  daddiu      $s3, $zero, 0xD (Delay Slot)
            SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)13);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D278u;
            goto label_24d278;
        }
    }
    ctx->pc = 0x24D274u;
    // 0x24d274: 0x64130002  daddiu      $s3, $zero, 0x2
    ctx->pc = 0x24d274u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_24d278:
    // 0x24d278: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x24d278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x24d27c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d280: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24d280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d284: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x24d284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x24d288: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x24d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x24d28c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24d290:
    // 0x24d290: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x24d290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24d294: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24d294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d298: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24d298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d29c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24d29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24d2a0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x24d2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24d2a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x24d2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x24d2a8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D2A8u;
    {
        const bool branch_taken_0x24d2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d2a8) {
            ctx->pc = 0x24D2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D2A8u;
            // 0x24d2ac: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D2BCu;
            goto label_24d2bc;
        }
    }
    ctx->pc = 0x24D2B0u;
    // 0x24d2b0: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x24d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x24d2b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24D2B4u;
    {
        const bool branch_taken_0x24d2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2B4u;
        // 0x24d2b8: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d2b4) {
            ctx->pc = 0x24D2D0u;
            goto label_24d2d0;
        }
    }
    ctx->pc = 0x24D2BCu;
label_24d2bc:
    // 0x24d2bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x24d2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d2c0: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x24d2c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x24d2c4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x24D2C4u;
    {
        const bool branch_taken_0x24d2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d2c4) {
            ctx->pc = 0x24D290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d290;
        }
    }
    ctx->pc = 0x24D2CCu;
    // 0x24d2cc: 0x0  nop
    ctx->pc = 0x24d2ccu;
    // NOP
label_24d2d0:
    // 0x24d2d0: 0x34048cdc  ori         $a0, $zero, 0x8CDC
    ctx->pc = 0x24d2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36060);
    // 0x24d2d4: 0xc050250  jal         func_140940
    ctx->pc = 0x24D2D4u;
    SET_GPR_U32(ctx, 31, 0x24D2DCu);
    ctx->pc = 0x24D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2D4u;
    // 0x24d2d8: 0x323200ff  andi        $s2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x24D2D4u, 0x24D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2DCu;
label_24d2dc:
    // 0x24d2dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2e0: 0xc0859c4  jal         func_216710
    ctx->pc = 0x24D2E0u;
    SET_GPR_U32(ctx, 31, 0x24D2E8u);
    ctx->pc = 0x24D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2E0u;
    // 0x24d2e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x24D2E0u, 0x24D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2E8u;
label_24d2e8:
    // 0x24d2e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24d2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d2ec: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24d2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24d2f0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x24d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x24d2f4: 0xc050250  jal         func_140940
    ctx->pc = 0x24D2F4u;
    SET_GPR_U32(ctx, 31, 0x24D2FCu);
    ctx->pc = 0x24D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2F4u;
    // 0x24d2f8: 0x24440ce2  addiu       $a0, $v0, 0xCE2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3298));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x24D2F4u, 0x24D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2FCu;
label_24d2fc:
    // 0x24d2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d300: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24d300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d308: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24d308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d30c: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x24D30Cu;
    SET_GPR_U32(ctx, 31, 0x24D314u);
    ctx->pc = 0x24D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D30Cu;
    // 0x24d310: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x24D30Cu, 0x24D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D314u;
label_24d314:
    // 0x24d314: 0xc050250  jal         func_140940
    ctx->pc = 0x24D314u;
    SET_GPR_U32(ctx, 31, 0x24D31Cu);
    ctx->pc = 0x24D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D314u;
    // 0x24d318: 0x34048cdc  ori         $a0, $zero, 0x8CDC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x24D314u, 0x24D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D31Cu;
label_24d31c:
    // 0x24d31c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d320: 0xc0859c4  jal         func_216710
    ctx->pc = 0x24D320u;
    SET_GPR_U32(ctx, 31, 0x24D328u);
    ctx->pc = 0x24D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D320u;
    // 0x24d324: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x24D320u, 0x24D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D328u;
label_24d328:
    // 0x24d328: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24d328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d32c: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x24d32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x24d330: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24d330u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x24d334: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x24d334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x24d338: 0xc050250  jal         func_140940
    ctx->pc = 0x24D338u;
    SET_GPR_U32(ctx, 31, 0x24D340u);
    ctx->pc = 0x24D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D338u;
    // 0x24d33c: 0x24440ce2  addiu       $a0, $v0, 0xCE2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3298));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x24D338u, 0x24D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D340u;
label_24d340:
    // 0x24d340: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x24d340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24d344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d348: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24d348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d34c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24d34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d350: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x24D350u;
    SET_GPR_U32(ctx, 31, 0x24D358u);
    ctx->pc = 0x24D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D350u;
    // 0x24d354: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x24D350u, 0x24D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D358u;
label_24d358:
    // 0x24d358: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x24d358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x24d35c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x24d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x24d360: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x24d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x24d364: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24d364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24d368: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x24d368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d36c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x24d36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24d370: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24d370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24d374: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x24d374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x24d378: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x24d378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x24d37c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D37Cu;
    SET_GPR_U32(ctx, 31, 0x24D384u);
    ctx->pc = 0x24D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D37Cu;
    // 0x24d380: 0x24460fb9  addiu       $a2, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D37Cu, 0x24D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D384u;
label_24d384:
    // 0x24d384: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24d384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24d388: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x24d388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x24d38c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x24d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24d390: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x24d390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x24d394: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x24D394u;
    SET_GPR_U32(ctx, 31, 0x24D39Cu);
    ctx->pc = 0x24D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D394u;
    // 0x24d398: 0x24460fb9  addiu       $a2, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x24D394u, 0x24D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D39Cu;
label_24d39c:
    // 0x24d39c: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24D39Cu;
    {
        const bool branch_taken_0x24d39c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d39c) {
            ctx->pc = 0x24D3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D39Cu;
            // 0x24d3a0: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D3BCu;
            goto label_24d3bc;
        }
    }
    ctx->pc = 0x24D3A4u;
    // 0x24d3a4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x24d3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24d3a8: 0x34058cdd  ori         $a1, $zero, 0x8CDD
    ctx->pc = 0x24d3a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36061);
    // 0x24d3ac: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D3ACu;
    SET_GPR_U32(ctx, 31, 0x24D3B4u);
    ctx->pc = 0x24D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3ACu;
    // 0x24d3b0: 0x240627d8  addiu       $a2, $zero, 0x27D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D3ACu, 0x24D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3B4u;
label_24d3b4:
    // 0x24d3b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24D3B4u;
    {
        const bool branch_taken_0x24d3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3B4u;
        // 0x24d3b8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d3b4) {
            ctx->pc = 0x24D3CCu;
            goto label_24d3cc;
        }
    }
    ctx->pc = 0x24D3BCu;
label_24d3bc:
    // 0x24d3bc: 0x34058cdd  ori         $a1, $zero, 0x8CDD
    ctx->pc = 0x24d3bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36061);
    // 0x24d3c0: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D3C0u;
    SET_GPR_U32(ctx, 31, 0x24D3C8u);
    ctx->pc = 0x24D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3C0u;
    // 0x24d3c4: 0x240627da  addiu       $a2, $zero, 0x27DA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D3C0u, 0x24D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3C8u;
label_24d3c8:
    // 0x24d3c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24d3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_24d3cc:
    // 0x24d3cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24d3ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d3d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24d3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d3d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d3d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d3dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3E0u;
        // 0x24d3e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3E8u;
    // 0x24d3e8: 0x0  nop
    ctx->pc = 0x24d3e8u;
    // NOP
    // 0x24d3ec: 0x0  nop
    ctx->pc = 0x24d3ecu;
    // NOP
    ctx->pc = 0x24d3f0u;
}
