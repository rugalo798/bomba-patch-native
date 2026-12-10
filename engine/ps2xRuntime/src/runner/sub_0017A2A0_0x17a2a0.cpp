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

// Function: sub_0017A2A0
// Address: 0x17a2a0 - 0x17a4a0
void sub_0017A2A0_0x17a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A2A0_0x17a2a0");
#endif

    switch (ctx->pc) {
        case 0x17a2bcu: goto label_17a2bc;
        case 0x17a2d0u: goto label_17a2d0;
        case 0x17a2f0u: goto label_17a2f0;
        default: break;
    }

    ctx->pc = 0x17a2a0u;

    // 0x17a2a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a2a4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a2a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a2ac: 0x248498a0  addiu       $a0, $a0, -0x6760
    ctx->pc = 0x17a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940832));
    // 0x17a2b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a2b4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17A2B4u;
    SET_GPR_U32(ctx, 31, 0x17A2BCu);
    ctx->pc = 0x17A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2B4u;
    // 0x17a2b8: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17A2B4u, 0x17A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2BCu;
label_17a2bc:
    // 0x17a2bc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x17a2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17a2c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a2c4: 0x248410a0  addiu       $a0, $a0, 0x10A0
    ctx->pc = 0x17a2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4256));
    // 0x17a2c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17A2C8u;
    SET_GPR_U32(ctx, 31, 0x17A2D0u);
    ctx->pc = 0x17A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A2C8u;
    // 0x17a2cc: 0x34068800  ori         $a2, $zero, 0x8800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34816);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17A2C8u, 0x17A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2D0u;
label_17a2d0:
    // 0x17a2d0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17a2d4: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x17a2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x17a2d8: 0x24631128  addiu       $v1, $v1, 0x1128
    ctx->pc = 0x17a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4392));
    // 0x17a2dc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x17a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17a2e0: 0xac8310a4  sw          $v1, 0x10A4($a0)
    ctx->pc = 0x17a2e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F10A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F10A4u, _value); } while (0);
    // 0x17a2e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17a2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a2e8: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x17a2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x17a2ec: 0x24a510a0  addiu       $a1, $a1, 0x10A0
    ctx->pc = 0x17a2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4256));
label_17a2f0:
    // 0x17a2f0: 0x2488ff78  addiu       $t0, $a0, -0x88
    ctx->pc = 0x17a2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967160));
    // 0x17a2f4: 0x24870088  addiu       $a3, $a0, 0x88
    ctx->pc = 0x17a2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x17a2f8: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x17a2f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a2fc: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a2fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a300: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x17a300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x17a304: 0x24870110  addiu       $a3, $a0, 0x110
    ctx->pc = 0x17a304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x17a308: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x17a308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a30c: 0xac690004  sw          $t1, 0x4($v1)
    ctx->pc = 0x17a30cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 9));
    // 0x17a310: 0xac680088  sw          $t0, 0x88($v1)
    ctx->pc = 0x17a310u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 8));
    // 0x17a314: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x17a314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x17a318: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a31c: 0xac68008c  sw          $t0, 0x8C($v1)
    ctx->pc = 0x17a31cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 8));
    // 0x17a320: 0x24870198  addiu       $a3, $a0, 0x198
    ctx->pc = 0x17a320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 408));
    // 0x17a324: 0xac690110  sw          $t1, 0x110($v1)
    ctx->pc = 0x17a324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 9));
    // 0x17a328: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a32c: 0xac690114  sw          $t1, 0x114($v1)
    ctx->pc = 0x17a32cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 9));
    // 0x17a330: 0x24870220  addiu       $a3, $a0, 0x220
    ctx->pc = 0x17a330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
    // 0x17a334: 0xac680198  sw          $t0, 0x198($v1)
    ctx->pc = 0x17a334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 408), GPR_U32(ctx, 8));
    // 0x17a338: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a338u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a33c: 0xac68019c  sw          $t0, 0x19C($v1)
    ctx->pc = 0x17a33cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 8));
    // 0x17a340: 0x248702a8  addiu       $a3, $a0, 0x2A8
    ctx->pc = 0x17a340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 680));
    // 0x17a344: 0xac690220  sw          $t1, 0x220($v1)
    ctx->pc = 0x17a344u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 544), GPR_U32(ctx, 9));
    // 0x17a348: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a348u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a34c: 0xac690224  sw          $t1, 0x224($v1)
    ctx->pc = 0x17a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 548), GPR_U32(ctx, 9));
    // 0x17a350: 0x24870330  addiu       $a3, $a0, 0x330
    ctx->pc = 0x17a350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 816));
    // 0x17a354: 0xac6802a8  sw          $t0, 0x2A8($v1)
    ctx->pc = 0x17a354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 680), GPR_U32(ctx, 8));
    // 0x17a358: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a358u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a35c: 0x248703b8  addiu       $a3, $a0, 0x3B8
    ctx->pc = 0x17a35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 952));
    // 0x17a360: 0xac6802ac  sw          $t0, 0x2AC($v1)
    ctx->pc = 0x17a360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 684), GPR_U32(ctx, 8));
    // 0x17a364: 0xac690330  sw          $t1, 0x330($v1)
    ctx->pc = 0x17a364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 816), GPR_U32(ctx, 9));
    // 0x17a368: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x17a368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a36c: 0xac670334  sw          $a3, 0x334($v1)
    ctx->pc = 0x17a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 820), GPR_U32(ctx, 7));
    // 0x17a370: 0x24840440  addiu       $a0, $a0, 0x440
    ctx->pc = 0x17a370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1088));
    // 0x17a374: 0xac6803b8  sw          $t0, 0x3B8($v1)
    ctx->pc = 0x17a374u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 952), GPR_U32(ctx, 8));
    // 0x17a378: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x17a378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a37c: 0xac6703bc  sw          $a3, 0x3BC($v1)
    ctx->pc = 0x17a37cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 956), GPR_U32(ctx, 7));
    // 0x17a380: 0x28c700f7  slti        $a3, $a2, 0xF7
    ctx->pc = 0x17a380u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x17a384: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x17A384u;
    {
        const bool branch_taken_0x17a384 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A384u;
        // 0x17a388: 0x24630440  addiu       $v1, $v1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a384) {
            ctx->pc = 0x17A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a2f0;
        }
    }
    ctx->pc = 0x17A38Cu;
    // 0x17a38c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x17a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x17a390: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x17a390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x17a394: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x17a394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a398: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x17a398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x17a39c: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x17a39cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a3a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a3a4: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x17a3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x17a3a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x17a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x17a3ac: 0xa82021  addu        $a0, $a1, $t0
    ctx->pc = 0x17a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a3b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a3b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x17a3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x17a3b8: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x17a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x17a3bc: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x17a3bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17a3c0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17a3c4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a3c8: 0x246310a4  addiu       $v1, $v1, 0x10A4
    ctx->pc = 0x17a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4260));
    // 0x17a3cc: 0xa75021  addu        $t2, $a1, $a3
    ctx->pc = 0x17a3ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a3d0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x17a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17a3d4: 0x24c80002  addiu       $t0, $a2, 0x2
    ctx->pc = 0x17a3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x17a3d8: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x17a3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x17a3dc: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a3e0: 0xac840088  sw          $a0, 0x88($a0)
    ctx->pc = 0x17a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 4));
    // 0x17a3e4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a3e8: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a3ec: 0x24c80003  addiu       $t0, $a2, 0x3
    ctx->pc = 0x17a3ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x17a3f0: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a3f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a3f4: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a3f8: 0xac690088  sw          $t1, 0x88($v1)
    ctx->pc = 0x17a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 9));
    // 0x17a3fc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a400: 0xac8a0110  sw          $t2, 0x110($a0)
    ctx->pc = 0x17a400u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 272), GPR_U32(ctx, 10));
    // 0x17a404: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a404u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a408: 0x24c80004  addiu       $t0, $a2, 0x4
    ctx->pc = 0x17a408u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x17a40c: 0xa75021  addu        $t2, $a1, $a3
    ctx->pc = 0x17a40cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a410: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a410u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a414: 0xac6a0110  sw          $t2, 0x110($v1)
    ctx->pc = 0x17a414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 10));
    // 0x17a418: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a41c: 0xac890198  sw          $t1, 0x198($a0)
    ctx->pc = 0x17a41cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 408), GPR_U32(ctx, 9));
    // 0x17a420: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a420u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a424: 0x24c80005  addiu       $t0, $a2, 0x5
    ctx->pc = 0x17a424u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x17a428: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a42c: 0x24c70006  addiu       $a3, $a2, 0x6
    ctx->pc = 0x17a42cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x17a430: 0xac690198  sw          $t1, 0x198($v1)
    ctx->pc = 0x17a430u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 408), GPR_U32(ctx, 9));
    // 0x17a434: 0x83100  sll         $a2, $t0, 4
    ctx->pc = 0x17a434u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a438: 0xac8a0220  sw          $t2, 0x220($a0)
    ctx->pc = 0x17a438u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 544), GPR_U32(ctx, 10));
    // 0x17a43c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x17a43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17a440: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x17a440u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a444: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x17a444u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x17a448: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x17a448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17a44c: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x17a44cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a450: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x17a450u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a454: 0xac670220  sw          $a3, 0x220($v1)
    ctx->pc = 0x17a454u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 544), GPR_U32(ctx, 7));
    // 0x17a458: 0xac8902a8  sw          $t1, 0x2A8($a0)
    ctx->pc = 0x17a458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 680), GPR_U32(ctx, 9));
    // 0x17a45c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x17a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17a460: 0xac6402a8  sw          $a0, 0x2A8($v1)
    ctx->pc = 0x17a460u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 680), GPR_U32(ctx, 4));
    // 0x17a464: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17a464u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17a468: 0x24c69790  addiu       $a2, $a2, -0x6870
    ctx->pc = 0x17a468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940560));
    // 0x17a46c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a470: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a474: 0xac869818  sw          $a2, -0x67E8($a0)
    ctx->pc = 0x17a474u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F9818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F9818u, _value); } while (0);
    // 0x17a478: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a47c: 0xac6598a0  sw          $a1, -0x6760($v1)
    ctx->pc = 0x17a47cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F98A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F98A0u, _value); } while (0);
    // 0x17a480: 0x24849818  addiu       $a0, $a0, -0x67E8
    ctx->pc = 0x17a480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940696));
    // 0x17a484: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a488: 0xac6498a4  sw          $a0, -0x675C($v1)
    ctx->pc = 0x17a488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F98A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F98A4u, _value); } while (0);
    // 0x17a48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a490: 0x3e00008  jr          $ra
    ctx->pc = 0x17A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A490u;
        // 0x17a494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A498u;
    // 0x17a498: 0x0  nop
    ctx->pc = 0x17a498u;
    // NOP
    // 0x17a49c: 0x0  nop
    ctx->pc = 0x17a49cu;
    // NOP
    ctx->pc = 0x17a4a0u;
}
