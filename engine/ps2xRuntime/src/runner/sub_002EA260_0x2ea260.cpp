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

// Function: sub_002EA260
// Address: 0x2ea260 - 0x2ea3c0
void sub_002EA260_0x2ea260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA260_0x2ea260");
#endif

    switch (ctx->pc) {
        case 0x2ea2a0u: goto label_2ea2a0;
        case 0x2ea2c0u: goto label_2ea2c0;
        case 0x2ea2ccu: goto label_2ea2cc;
        case 0x2ea2e8u: goto label_2ea2e8;
        case 0x2ea2f0u: goto label_2ea2f0;
        case 0x2ea300u: goto label_2ea300;
        case 0x2ea31cu: goto label_2ea31c;
        case 0x2ea338u: goto label_2ea338;
        case 0x2ea350u: goto label_2ea350;
        case 0x2ea388u: goto label_2ea388;
        case 0x2ea398u: goto label_2ea398;
        default: break;
    }

    ctx->pc = 0x2ea260u;

    // 0x2ea260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ea264: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ea264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ea268: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ea268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ea26c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ea26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ea270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea278: 0x90431857  lbu         $v1, 0x1857($v0)
    ctx->pc = 0x2ea278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571857u));
    // 0x2ea27c: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea27cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea280: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea284: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EA284u;
    {
        const bool branch_taken_0x2ea284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA284u;
        // 0x2ea288: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea284) {
            ctx->pc = 0x2EA2A0u;
            goto label_2ea2a0;
        }
    }
    ctx->pc = 0x2EA28Cu;
    // 0x2ea28c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ea28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ea290: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ea290u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ea294: 0x0  nop
    ctx->pc = 0x2ea294u;
    // NOP
    // 0x2ea298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA298u;
    {
        const bool branch_taken_0x2ea298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA298u;
        // 0x2ea29c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea298) {
            ctx->pc = 0x2EA2A4u;
            goto label_2ea2a4;
        }
    }
    ctx->pc = 0x2EA2A0u;
label_2ea2a0:
    // 0x2ea2a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ea2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea2a4:
    // 0x2ea2a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ea2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ea2a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ea2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ea2ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ea2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ea2b0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ea2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ea2b4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ea2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ea2b8: 0xc2e9214  jal         func_BA4850
    ctx->pc = 0x2EA2B8u;
    SET_GPR_U32(ctx, 31, 0x2EA2C0u);
    ctx->pc = 0x2EA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA2B8u;
    // 0x2ea2bc: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4850u, 0x2EA2B8u, 0x2EA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA2C0u;
label_2ea2c0:
    // 0x2ea2c0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EA2C0u;
    {
        const bool branch_taken_0x2ea2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea2c0) {
            ctx->pc = 0x2EA2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA2C0u;
            // 0x2ea2c4: 0x92440012  lbu         $a0, 0x12($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA2E8u;
            goto label_2ea2e8;
        }
    }
    ctx->pc = 0x2EA2C8u;
    // 0x2ea2c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2ea2cc:
    // 0x2ea2cc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ea2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ea2d0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea2d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea2d8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EA2D8u;
    {
        const bool branch_taken_0x2ea2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea2d8) {
            ctx->pc = 0x2EA300u;
            goto label_2ea300;
        }
    }
    ctx->pc = 0x2EA2E0u;
    // 0x2ea2e0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2EA2E0u;
    {
        const bool branch_taken_0x2ea2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2E0u;
        // 0x2ea2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea2e0) {
            ctx->pc = 0x2EA39Cu;
            goto label_2ea39c;
        }
    }
    ctx->pc = 0x2EA2E8u;
label_2ea2e8:
    // 0x2ea2e8: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EA2E8u;
    SET_GPR_U32(ctx, 31, 0x2EA2F0u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EA2E8u, 0x2EA2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA2F0u;
label_2ea2f0:
    // 0x2ea2f0: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2EA2F0u;
    {
        const bool branch_taken_0x2ea2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea2f0) {
            ctx->pc = 0x2EA2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA2F0u;
            // 0x2ea2f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea2cc;
        }
    }
    ctx->pc = 0x2EA2F8u;
    // 0x2ea2f8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2EA2F8u;
    {
        const bool branch_taken_0x2ea2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2F8u;
        // 0x2ea2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea2f8) {
            ctx->pc = 0x2EA2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea2cc;
        }
    }
    ctx->pc = 0x2EA300u;
label_2ea300:
    // 0x2ea300: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea304: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea308: 0x24426ec0  addiu       $v0, $v0, 0x6EC0
    ctx->pc = 0x2ea308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28352));
    // 0x2ea30c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea310: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ea310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea314: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EA314u;
    SET_GPR_U32(ctx, 31, 0x2EA31Cu);
    ctx->pc = 0x2EA318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA314u;
    // 0x2ea318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EA314u, 0x2EA31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA31Cu;
label_2ea31c:
    // 0x2ea31c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea320: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EA320u;
    {
        const bool branch_taken_0x2ea320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea320) {
            ctx->pc = 0x2EA324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA320u;
            // 0x2ea324: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA338u;
            goto label_2ea338;
        }
    }
    ctx->pc = 0x2EA328u;
    // 0x2ea328: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea32c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea330: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2EA330u;
    {
        const bool branch_taken_0x2ea330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA330u;
        // 0x2ea334: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea330) {
            ctx->pc = 0x2EA39Cu;
            goto label_2ea39c;
        }
    }
    ctx->pc = 0x2EA338u;
label_2ea338:
    // 0x2ea338: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea33c: 0x24426ec0  addiu       $v0, $v0, 0x6EC0
    ctx->pc = 0x2ea33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28352));
    // 0x2ea340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea348: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA348u;
    SET_GPR_U32(ctx, 31, 0x2EA350u);
    ctx->pc = 0x2EA34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA348u;
    // 0x2ea34c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA348u, 0x2EA350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA350u;
label_2ea350:
    // 0x2ea350: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ea350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea354: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ea354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ea358: 0x24636ec0  addiu       $v1, $v1, 0x6EC0
    ctx->pc = 0x2ea358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28352));
    // 0x2ea35c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea360: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ea360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ea364: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ea364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ea368: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ea368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ea36c: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2ea36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2ea370: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea374: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EA374u;
    {
        const bool branch_taken_0x2ea374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea374) {
            ctx->pc = 0x2EA388u;
            goto label_2ea388;
        }
    }
    ctx->pc = 0x2EA37Cu;
    // 0x2ea37c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea380: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA380u;
    SET_GPR_U32(ctx, 31, 0x2EA388u);
    ctx->pc = 0x2EA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA380u;
    // 0x2ea384: 0x8c446ec0  lw          $a0, 0x6EC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA380u, 0x2EA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA388u;
label_2ea388:
    // 0x2ea388: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea390: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA390u;
    SET_GPR_U32(ctx, 31, 0x2EA398u);
    ctx->pc = 0x2EA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA390u;
    // 0x2ea394: 0x24a5a1c0  addiu       $a1, $a1, -0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA390u, 0x2EA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA398u;
label_2ea398:
    // 0x2ea398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea39c:
    // 0x2ea39c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ea39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ea3a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ea3a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea3a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea3a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea3a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA3ACu;
        // 0x2ea3b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA3B4u;
    // 0x2ea3b4: 0x0  nop
    ctx->pc = 0x2ea3b4u;
    // NOP
    // 0x2ea3b8: 0x0  nop
    ctx->pc = 0x2ea3b8u;
    // NOP
    // 0x2ea3bc: 0x0  nop
    ctx->pc = 0x2ea3bcu;
    // NOP
    ctx->pc = 0x2ea3c0u;
}
