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

// Function: sub_002F8660
// Address: 0x2f8660 - 0x2f87c0
void sub_002F8660_0x2f8660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8660_0x2f8660");
#endif

    switch (ctx->pc) {
        case 0x2f8694u: goto label_2f8694;
        case 0x2f86a0u: goto label_2f86a0;
        case 0x2f86a8u: goto label_2f86a8;
        case 0x2f86c0u: goto label_2f86c0;
        case 0x2f8704u: goto label_2f8704;
        case 0x2f8764u: goto label_2f8764;
        case 0x2f876cu: goto label_2f876c;
        case 0x2f8778u: goto label_2f8778;
        case 0x2f878cu: goto label_2f878c;
        case 0x2f8794u: goto label_2f8794;
        case 0x2f879cu: goto label_2f879c;
        default: break;
    }

    ctx->pc = 0x2f8660u;

    // 0x2f8660: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f8660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f8664: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f8664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f8668: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2f8668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2f866c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f866cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f8670: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f8670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f8674: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f8674u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f867c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f867cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f8680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f8684: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x2f8684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x2f8688: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2f8688u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2f868c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2F868Cu;
    SET_GPR_U32(ctx, 31, 0x2F8694u);
    ctx->pc = 0x2F8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F868Cu;
    // 0x2f8690: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2F868Cu, 0x2F8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8694u;
label_2f8694:
    // 0x2f8694: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2f8694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f8698: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8698u;
    {
        const bool branch_taken_0x2f8698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8698) {
            ctx->pc = 0x2F869Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8698u;
            // 0x2f869c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F86A8u;
            goto label_2f86a8;
        }
    }
    ctx->pc = 0x2F86A0u;
label_2f86a0:
    // 0x2f86a0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2F86A0u;
    {
        const bool branch_taken_0x2f86a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F86A0u;
        // 0x2f86a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f86a0) {
            ctx->pc = 0x2F879Cu;
            goto label_2f879c;
        }
    }
    ctx->pc = 0x2F86A8u;
label_2f86a8:
    // 0x2f86a8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2f86a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f86ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f86acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f86b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2f86b4: 0xc44c047c  lwc1        $f12, 0x47C($v0)
    ctx->pc = 0x2f86b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f86b8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2F86B8u;
    SET_GPR_U32(ctx, 31, 0x2F86C0u);
    ctx->pc = 0x2F86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F86B8u;
    // 0x2f86bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2F86B8u, 0x2F86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F86C0u;
label_2f86c0:
    // 0x2f86c0: 0x3c02438e  lui         $v0, 0x438E
    ctx->pc = 0x2f86c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17294 << 16));
    // 0x2f86c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f86c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f86c8: 0x0  nop
    ctx->pc = 0x2f86c8u;
    // NOP
    // 0x2f86cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f86ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f86d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F86D0u;
    {
        const bool branch_taken_0x2f86d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F86D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F86D0u;
        // 0x2f86d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f86d0) {
            ctx->pc = 0x2F86DCu;
            goto label_2f86dc;
        }
    }
    ctx->pc = 0x2F86D8u;
    // 0x2f86d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2f86d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f86dc:
    // 0x2f86dc: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x2f86dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f86e0: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2F86E0u;
    {
        const bool branch_taken_0x2f86e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f86e0) {
            ctx->pc = 0x2F86E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F86E0u;
            // 0x2f86e4: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F876Cu;
            goto label_2f876c;
        }
    }
    ctx->pc = 0x2F86E8u;
    // 0x2f86e8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2f86e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f86ec: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2f86ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2f86f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f86f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f86f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f86f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f86f8: 0xc44c0b7c  lwc1        $f12, 0xB7C($v0)
    ctx->pc = 0x2f86f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f86fc: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2F86FCu;
    SET_GPR_U32(ctx, 31, 0x2F8704u);
    ctx->pc = 0x2F8700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F86FCu;
    // 0x2f8700: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2F86FCu, 0x2F8704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8704u;
label_2f8704:
    // 0x2f8704: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x2f8704u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x2f8708: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x2f8708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x2f870c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2f870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2f8710: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f8710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f8714: 0x0  nop
    ctx->pc = 0x2f8714u;
    // NOP
    // 0x2f8718: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2f8718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f871c: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    ctx->pc = 0x2F871Cu;
    {
        const bool branch_taken_0x2f871c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f871c) {
            ctx->pc = 0x2F8720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F871Cu;
            // 0x2f8720: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F878Cu;
            goto label_2f878c;
        }
    }
    ctx->pc = 0x2F8724u;
    // 0x2f8724: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x2f8724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x2f8728: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2f8728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2f872c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f872cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f8730: 0x0  nop
    ctx->pc = 0x2f8730u;
    // NOP
    // 0x2f8734: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f8734u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8738: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x2F8738u;
    {
        const bool branch_taken_0x2f8738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8738) {
            ctx->pc = 0x2F873Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8738u;
            // 0x2f873c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8794u;
            goto label_2f8794;
        }
    }
    ctx->pc = 0x2F8740u;
    // 0x2f8740: 0x3c02c420  lui         $v0, 0xC420
    ctx->pc = 0x2f8740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50208 << 16));
    // 0x2f8744: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2f8744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2f8748: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f8748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f874c: 0x0  nop
    ctx->pc = 0x2f874cu;
    // NOP
    // 0x2f8750: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2f8750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8754: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8754u;
    {
        const bool branch_taken_0x2f8754 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8754) {
            ctx->pc = 0x2F8764u;
            goto label_2f8764;
        }
    }
    ctx->pc = 0x2F875Cu;
    // 0x2f875c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8760: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f8760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2f8764:
    // 0x2f8764: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2F8764u;
    {
        const bool branch_taken_0x2f8764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8764u;
        // 0x2f8768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8764) {
            ctx->pc = 0x2F879Cu;
            goto label_2f879c;
        }
    }
    ctx->pc = 0x2F876Cu;
label_2f876c:
    // 0x2f876c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2f876cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2f8770: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2F8770u;
    SET_GPR_U32(ctx, 31, 0x2F8778u);
    ctx->pc = 0x2F8774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8770u;
    // 0x2f8774: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2F8770u, 0x2F8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8778u;
label_2f8778:
    // 0x2f8778: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2f8778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f877c: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x2F877Cu;
    {
        const bool branch_taken_0x2f877c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f877c) {
            ctx->pc = 0x2F86A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f86a8;
        }
    }
    ctx->pc = 0x2F8784u;
    // 0x2f8784: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2F8784u;
    {
        const bool branch_taken_0x2f8784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8784) {
            ctx->pc = 0x2F86A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f86a0;
        }
    }
    ctx->pc = 0x2F878Cu;
label_2f878c:
    // 0x2f878c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2F878Cu;
    {
        const bool branch_taken_0x2f878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F878Cu;
        // 0x2f8790: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f878c) {
            ctx->pc = 0x2F8764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8764;
        }
    }
    ctx->pc = 0x2F8794u;
label_2f8794:
    // 0x2f8794: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2F8794u;
    {
        const bool branch_taken_0x2f8794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8794u;
        // 0x2f8798: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8794) {
            ctx->pc = 0x2F8764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8764;
        }
    }
    ctx->pc = 0x2F879Cu;
label_2f879c:
    // 0x2f879c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2f879cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f87a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f87a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f87a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f87a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f87a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f87a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f87ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f87acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f87b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F87B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F87B0u;
        // 0x2f87b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F87B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F87B8u;
    // 0x2f87b8: 0x0  nop
    ctx->pc = 0x2f87b8u;
    // NOP
    // 0x2f87bc: 0x0  nop
    ctx->pc = 0x2f87bcu;
    // NOP
    ctx->pc = 0x2f87c0u;
}
