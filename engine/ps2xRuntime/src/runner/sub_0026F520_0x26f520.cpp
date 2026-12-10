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

// Function: sub_0026F520
// Address: 0x26f520 - 0x26f690
void sub_0026F520_0x26f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F520_0x26f520");
#endif

    switch (ctx->pc) {
        case 0x26f540u: goto label_26f540;
        case 0x26f564u: goto label_26f564;
        case 0x26f590u: goto label_26f590;
        case 0x26f5b8u: goto label_26f5b8;
        case 0x26f5c4u: goto label_26f5c4;
        case 0x26f5d0u: goto label_26f5d0;
        case 0x26f5e0u: goto label_26f5e0;
        case 0x26f5f4u: goto label_26f5f4;
        case 0x26f614u: goto label_26f614;
        case 0x26f61cu: goto label_26f61c;
        case 0x26f630u: goto label_26f630;
        case 0x26f65cu: goto label_26f65c;
        case 0x26f664u: goto label_26f664;
        case 0x26f670u: goto label_26f670;
        case 0x26f67cu: goto label_26f67c;
        default: break;
    }

    ctx->pc = 0x26f520u;

    // 0x26f520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26f524: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26f524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26f528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26f528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26f52c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26f52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26f530: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26f530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f534: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26f534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f538: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x26F538u;
    SET_GPR_U32(ctx, 31, 0x26F540u);
    ctx->pc = 0x26F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F538u;
    // 0x26f53c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x26F538u, 0x26F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F540u;
label_26f540:
    // 0x26f540: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26f540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26f544: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26f544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f548: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x26F548u;
    {
        const bool branch_taken_0x26f548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x26f548) {
            ctx->pc = 0x26F590u;
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F550u;
    // 0x26f550: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x26f550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26f554: 0x50640003  beql        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F554u;
    {
        const bool branch_taken_0x26f554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x26f554) {
            ctx->pc = 0x26F558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F554u;
            // 0x26f558: 0x8e230114  lw          $v1, 0x114($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F564u;
            goto label_26f564;
        }
    }
    ctx->pc = 0x26F55Cu;
    // 0x26f55c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26F55Cu;
    {
        const bool branch_taken_0x26f55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F55Cu;
        // 0x26f560: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f55c) {
            ctx->pc = 0x26F594u;
            goto label_26f594;
        }
    }
    ctx->pc = 0x26F564u;
label_26f564:
    // 0x26f564: 0x2c610140  sltiu       $at, $v1, 0x140
    ctx->pc = 0x26f564u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)320) ? 1 : 0);
    // 0x26f568: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x26F568u;
    {
        const bool branch_taken_0x26f568 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f568) {
            ctx->pc = 0x26F5C4u;
            goto label_26f5c4;
        }
    }
    ctx->pc = 0x26F570u;
    // 0x26f570: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x26f570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f574: 0x3c03c400  lui         $v1, 0xC400
    ctx->pc = 0x26f574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50176 << 16));
    // 0x26f578: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26f578u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f57c: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x26f57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26f580: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26f580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f584: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x26F584u;
    {
        const bool branch_taken_0x26f584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f584) {
            ctx->pc = 0x26F5C4u;
            goto label_26f5c4;
        }
    }
    ctx->pc = 0x26F58Cu;
    // 0x26f58c: 0x64100004  daddiu      $s0, $zero, 0x4
    ctx->pc = 0x26f58cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
label_26f590:
    // 0x26f590: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x26f590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26f594:
    // 0x26f594: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x26f594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x26f598: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x26F598u;
    {
        const bool branch_taken_0x26f598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f598) {
            ctx->pc = 0x26F614u;
            goto label_26f614;
        }
    }
    ctx->pc = 0x26F5A0u;
    // 0x26f5a0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x26f5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26f5a4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26f5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26f5a8: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x26F5A8u;
    {
        const bool branch_taken_0x26f5a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26f5a8) {
            ctx->pc = 0x26F614u;
            goto label_26f614;
        }
    }
    ctx->pc = 0x26F5B0u;
    // 0x26f5b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f5b4: 0xa0a30074  sb          $v1, 0x74($a1)
    ctx->pc = 0x26f5b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 116), (uint8_t)GPR_U32(ctx, 3));
label_26f5b8:
    // 0x26f5b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x26f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26f5bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x26F5BCu;
    {
        const bool branch_taken_0x26f5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F5BCu;
        // 0x26f5c0: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f5bc) {
            ctx->pc = 0x26F61Cu;
            goto label_26f61c;
        }
    }
    ctx->pc = 0x26F5C4u;
label_26f5c4:
    // 0x26f5c4: 0x9625010c  lhu         $a1, 0x10C($s1)
    ctx->pc = 0x26f5c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x26f5c8: 0xc261cd8  jal         func_987360
    ctx->pc = 0x26F5C8u;
    SET_GPR_U32(ctx, 31, 0x26F5D0u);
    ctx->pc = 0x26F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F5C8u;
    // 0x26f5cc: 0x96240026  lhu         $a0, 0x26($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x26F5C8u, 0x26F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F5D0u;
label_26f5d0:
    // 0x26f5d0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x26f5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26f5d4: 0x28a10070  slti        $at, $a1, 0x70
    ctx->pc = 0x26f5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)112) ? 1 : 0);
    // 0x26f5d8: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F5D8u;
    {
        const bool branch_taken_0x26f5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f5d8) {
            ctx->pc = 0x26F5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F5D8u;
            // 0x26f5dc: 0x8f848178  lw          $a0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F5F4u;
            goto label_26f5f4;
        }
    }
    ctx->pc = 0x26F5E0u;
label_26f5e0:
    // 0x26f5e0: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x26f5e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x26f5e4: 0x1020ffea  beqz        $at, . + 4 + (-0x16 << 2)
    ctx->pc = 0x26F5E4u;
    {
        const bool branch_taken_0x26f5e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f5e4) {
            ctx->pc = 0x26F590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F5ECu;
    // 0x26f5ec: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x26F5ECu;
    {
        const bool branch_taken_0x26f5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F5ECu;
        // 0x26f5f0: 0x64100005  daddiu      $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f5ec) {
            ctx->pc = 0x26F590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F5F4u;
label_26f5f4:
    // 0x26f5f4: 0x3c03c3c0  lui         $v1, 0xC3C0
    ctx->pc = 0x26f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50112 << 16));
    // 0x26f5f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26f5f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f5fc: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x26f5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26f600: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26f600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f604: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    ctx->pc = 0x26F604u;
    {
        const bool branch_taken_0x26f604 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f604) {
            ctx->pc = 0x26F5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f5e0;
        }
    }
    ctx->pc = 0x26F60Cu;
    // 0x26f60c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x26F60Cu;
    {
        const bool branch_taken_0x26f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F60Cu;
        // 0x26f610: 0x64100004  daddiu      $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f60c) {
            ctx->pc = 0x26F590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F614u;
label_26f614:
    // 0x26f614: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x26F614u;
    {
        const bool branch_taken_0x26f614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F614u;
        // 0x26f618: 0xa0a00074  sb          $zero, 0x74($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f614) {
            ctx->pc = 0x26F5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f5b8;
        }
    }
    ctx->pc = 0x26F61Cu;
label_26f61c:
    // 0x26f61c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26f61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26f620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26f624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f628: 0x3e00008  jr          $ra
    ctx->pc = 0x26F628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F628u;
        // 0x26f62c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F630u;
label_26f630:
    // 0x26f630: 0x2c810011  sltiu       $at, $a0, 0x11
    ctx->pc = 0x26f630u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x26f634: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x26F634u;
    {
        const bool branch_taken_0x26f634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f634) {
            ctx->pc = 0x26F638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F634u;
            // 0x26f638: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F664u;
            goto label_26f664;
        }
    }
    ctx->pc = 0x26F63Cu;
    // 0x26f63c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x26F63Cu;
    {
        const bool branch_taken_0x26f63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f63c) {
            ctx->pc = 0x26F670u;
            goto label_26f670;
        }
    }
    ctx->pc = 0x26F644u;
    // 0x26f644: 0x2c810004  sltiu       $at, $a0, 0x4
    ctx->pc = 0x26f644u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x26f648: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x26F648u;
    {
        const bool branch_taken_0x26f648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f648) {
            ctx->pc = 0x26F670u;
            goto label_26f670;
        }
    }
    ctx->pc = 0x26F650u;
    // 0x26f650: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x26f650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26f654: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f658: 0xac64f5dc  sw          $a0, -0xA24($v1)
    ctx->pc = 0x26f658u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57F5DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5DCu, _value); } while (0);
label_26f65c:
    // 0x26f65c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26F65Cu;
    {
        const bool branch_taken_0x26f65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f65c) {
            ctx->pc = 0x26F67Cu;
            goto label_26f67c;
        }
    }
    ctx->pc = 0x26F664u;
label_26f664:
    // 0x26f664: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f668: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x26F668u;
    {
        const bool branch_taken_0x26f668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F668u;
        // 0x26f66c: 0xac64f5dc  sw          $a0, -0xA24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964700), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f668) {
            ctx->pc = 0x26F65Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f65c;
        }
    }
    ctx->pc = 0x26F670u;
label_26f670:
    // 0x26f670: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f674: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x26F674u;
    {
        const bool branch_taken_0x26f674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F674u;
        // 0x26f678: 0xac64f5dc  sw          $a0, -0xA24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964700), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f674) {
            ctx->pc = 0x26F65Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f65c;
        }
    }
    ctx->pc = 0x26F67Cu;
label_26f67c:
    // 0x26f67c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F684u;
    // 0x26f684: 0x0  nop
    ctx->pc = 0x26f684u;
    // NOP
    // 0x26f688: 0x0  nop
    ctx->pc = 0x26f688u;
    // NOP
    // 0x26f68c: 0x0  nop
    ctx->pc = 0x26f68cu;
    // NOP
    ctx->pc = 0x26f690u;
}
