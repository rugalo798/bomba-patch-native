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

// Function: sub_00132040
// Address: 0x132040 - 0x132270
void sub_00132040_0x132040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132040_0x132040");
#endif

    switch (ctx->pc) {
        case 0x132084u: goto label_132084;
        case 0x13209cu: goto label_13209c;
        case 0x1320a4u: goto label_1320a4;
        case 0x1320bcu: goto label_1320bc;
        case 0x1320d4u: goto label_1320d4;
        case 0x1320f0u: goto label_1320f0;
        case 0x1320f4u: goto label_1320f4;
        case 0x132108u: goto label_132108;
        case 0x13211cu: goto label_13211c;
        case 0x132140u: goto label_132140;
        case 0x132154u: goto label_132154;
        case 0x132168u: goto label_132168;
        case 0x13217cu: goto label_13217c;
        case 0x132190u: goto label_132190;
        case 0x1321a4u: goto label_1321a4;
        case 0x1321b8u: goto label_1321b8;
        case 0x1321ccu: goto label_1321cc;
        case 0x1321e0u: goto label_1321e0;
        case 0x1321f4u: goto label_1321f4;
        case 0x132220u: goto label_132220;
        case 0x132234u: goto label_132234;
        case 0x132248u: goto label_132248;
        case 0x13225cu: goto label_13225c;
        default: break;
    }

    ctx->pc = 0x132040u;

    // 0x132040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x132040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x132044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13204c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x13204cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x132050: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132054: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x132054u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x132058: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x132058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x13205c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x13205cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x132060: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x132060u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x132064: 0xac86003c  sw          $a2, 0x3C($a0)
    ctx->pc = 0x132064u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
    // 0x132068: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x132068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x13206c: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x13206cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x132070: 0xac870048  sw          $a3, 0x48($a0)
    ctx->pc = 0x132070u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 7));
    // 0x132074: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x132074u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x132078: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x132078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x13207c: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x13207Cu;
    SET_GPR_U32(ctx, 31, 0x132084u);
    ctx->pc = 0x132080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13207Cu;
    // 0x132080: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x13207Cu, 0x132084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132084u;
label_132084:
    // 0x132084: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x132084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x132088: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x132088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13208c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13208Cu;
    {
        const bool branch_taken_0x13208c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x13208c) {
            ctx->pc = 0x132090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13208Cu;
            // 0x132090: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13209Cu;
            goto label_13209c;
        }
    }
    ctx->pc = 0x132094u;
    // 0x132094: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x132094u;
    {
        const bool branch_taken_0x132094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132094u;
        // 0x132098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132094) {
            ctx->pc = 0x132260u;
            goto label_132260;
        }
    }
    ctx->pc = 0x13209Cu;
label_13209c:
    // 0x13209c: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x13209Cu;
    SET_GPR_U32(ctx, 31, 0x1320A4u);
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x13209Cu, 0x1320A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320A4u;
label_1320a4:
    // 0x1320a4: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1320a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1320a8: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x1320a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1320ac: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1320ACu;
    {
        const bool branch_taken_0x1320ac = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1320ac) {
            ctx->pc = 0x1320B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1320ACu;
            // 0x1320b0: 0x8f829ab0  lw          $v0, -0x6550($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1320BCu;
            goto label_1320bc;
        }
    }
    ctx->pc = 0x1320B4u;
    // 0x1320b4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1320B4u;
    {
        const bool branch_taken_0x1320b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1320B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320B4u;
        // 0x1320b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1320b4) {
            ctx->pc = 0x132260u;
            goto label_132260;
        }
    }
    ctx->pc = 0x1320BCu;
label_1320bc:
    // 0x1320bc: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1320bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1320c0: 0x3421c580  ori         $at, $at, 0xC580
    ctx->pc = 0x1320c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50560);
    // 0x1320c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1320c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1320c8: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1320c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1320cc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1320CCu;
    SET_GPR_U32(ctx, 31, 0x1320D4u);
    ctx->pc = 0x1320D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320CCu;
    // 0x1320d0: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1320CCu, 0x1320D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320D4u;
label_1320d4:
    // 0x1320d4: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1320d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1320d8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1320d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1320dc: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1320dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1320e0: 0x3421c580  ori         $at, $at, 0xC580
    ctx->pc = 0x1320e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50560);
    // 0x1320e4: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1320e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1320e8: 0xc04c56c  jal         func_1315B0
    ctx->pc = 0x1320E8u;
    SET_GPR_U32(ctx, 31, 0x1320F0u);
    ctx->pc = 0x1320ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320E8u;
    // 0x1320ec: 0x412821  addu        $a1, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315B0u, 0x1320E8u, 0x1320F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320F0u;
label_1320f0:
    // 0x1320f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1320f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1320f4:
    // 0x1320f4: 0x36060980  ori         $a2, $s0, 0x980
    ctx->pc = 0x1320f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2432);
    // 0x1320f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1320f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1320fc: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x1320fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132100: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132100u;
    SET_GPR_U32(ctx, 31, 0x132108u);
    ctx->pc = 0x132104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132100u;
    // 0x132104: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132100u, 0x132108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132108u;
label_132108:
    // 0x132108: 0x36060a80  ori         $a2, $s0, 0xA80
    ctx->pc = 0x132108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2688);
    // 0x13210c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13210cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132110: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x132110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132114: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132114u;
    SET_GPR_U32(ctx, 31, 0x13211Cu);
    ctx->pc = 0x132118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132114u;
    // 0x132118: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132114u, 0x13211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13211Cu;
label_13211c:
    // 0x13211c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13211cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x132120: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x132120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x132124: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x132124u;
    {
        const bool branch_taken_0x132124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132124) {
            ctx->pc = 0x1320F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1320f4;
        }
    }
    ctx->pc = 0x13212Cu;
    // 0x13212c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13212cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132130: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x132130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132134: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x132134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x132138: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132138u;
    SET_GPR_U32(ctx, 31, 0x132140u);
    ctx->pc = 0x13213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132138u;
    // 0x13213c: 0x24070fc0  addiu       $a3, $zero, 0xFC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132138u, 0x132140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132140u;
label_132140:
    // 0x132140: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132144: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x132144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x132148: 0x24060801  addiu       $a2, $zero, 0x801
    ctx->pc = 0x132148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
    // 0x13214c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x13214Cu;
    SET_GPR_U32(ctx, 31, 0x132154u);
    ctx->pc = 0x132150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13214Cu;
    // 0x132150: 0x24070fcc  addiu       $a3, $zero, 0xFCC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x13214Cu, 0x132154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132154u;
label_132154:
    // 0x132154: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132158: 0x34058030  ori         $a1, $zero, 0x8030
    ctx->pc = 0x132158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
    // 0x13215c: 0x24061900  addiu       $a2, $zero, 0x1900
    ctx->pc = 0x13215cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6400));
    // 0x132160: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132160u;
    SET_GPR_U32(ctx, 31, 0x132168u);
    ctx->pc = 0x132164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132160u;
    // 0x132164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132160u, 0x132168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132168u;
label_132168:
    // 0x132168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13216c: 0x34058030  ori         $a1, $zero, 0x8030
    ctx->pc = 0x13216cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
    // 0x132170: 0x24061b00  addiu       $a2, $zero, 0x1B00
    ctx->pc = 0x132170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6912));
    // 0x132174: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132174u;
    SET_GPR_U32(ctx, 31, 0x13217Cu);
    ctx->pc = 0x132178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132174u;
    // 0x132178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132174u, 0x13217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13217Cu;
label_13217c:
    // 0x13217c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13217cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132180: 0x34058030  ori         $a1, $zero, 0x8030
    ctx->pc = 0x132180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
    // 0x132184: 0x24061901  addiu       $a2, $zero, 0x1901
    ctx->pc = 0x132184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6401));
    // 0x132188: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132188u;
    SET_GPR_U32(ctx, 31, 0x132190u);
    ctx->pc = 0x13218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132188u;
    // 0x13218c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132188u, 0x132190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132190u;
label_132190:
    // 0x132190: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132194: 0x34058030  ori         $a1, $zero, 0x8030
    ctx->pc = 0x132194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
    // 0x132198: 0x24061b01  addiu       $a2, $zero, 0x1B01
    ctx->pc = 0x132198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6913));
    // 0x13219c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x13219Cu;
    SET_GPR_U32(ctx, 31, 0x1321A4u);
    ctx->pc = 0x1321A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13219Cu;
    // 0x1321a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x13219Cu, 0x1321A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321A4u;
label_1321a4:
    // 0x1321a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1321a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1321a8: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x1321a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x1321ac: 0x24060b80  addiu       $a2, $zero, 0xB80
    ctx->pc = 0x1321acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2944));
    // 0x1321b0: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x1321B0u;
    SET_GPR_U32(ctx, 31, 0x1321B8u);
    ctx->pc = 0x1321B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321B0u;
    // 0x1321b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x1321B0u, 0x1321B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321B8u;
label_1321b8:
    // 0x1321b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1321b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1321bc: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x1321bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x1321c0: 0x24060c80  addiu       $a2, $zero, 0xC80
    ctx->pc = 0x1321c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x1321c4: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x1321C4u;
    SET_GPR_U32(ctx, 31, 0x1321CCu);
    ctx->pc = 0x1321C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321C4u;
    // 0x1321c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x1321C4u, 0x1321CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321CCu;
label_1321cc:
    // 0x1321cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1321ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1321d0: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x1321d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x1321d4: 0x24060b81  addiu       $a2, $zero, 0xB81
    ctx->pc = 0x1321d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2945));
    // 0x1321d8: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x1321D8u;
    SET_GPR_U32(ctx, 31, 0x1321E0u);
    ctx->pc = 0x1321DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321D8u;
    // 0x1321dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x1321D8u, 0x1321E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321E0u;
label_1321e0:
    // 0x1321e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1321e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1321e4: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x1321e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x1321e8: 0x24060c81  addiu       $a2, $zero, 0xC81
    ctx->pc = 0x1321e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3201));
    // 0x1321ec: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x1321ECu;
    SET_GPR_U32(ctx, 31, 0x1321F4u);
    ctx->pc = 0x1321F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321ECu;
    // 0x1321f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x1321ECu, 0x1321F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321F4u;
label_1321f4:
    // 0x1321f4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1321f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1321f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1321f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1321fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1321fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x132200: 0x34058130  ori         $a1, $zero, 0x8130
    ctx->pc = 0x132200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33072);
    // 0x132204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x132204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132208: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x132208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13220c: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x13220cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x132210: 0xa7a0002a  sh          $zero, 0x2A($sp)
    ctx->pc = 0x132210u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x132214: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x132214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x132218: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132218u;
    SET_GPR_U32(ctx, 31, 0x132220u);
    ctx->pc = 0x13221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132218u;
    // 0x13221c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132218u, 0x132220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132220u;
label_132220:
    // 0x132220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132224: 0x34058130  ori         $a1, $zero, 0x8130
    ctx->pc = 0x132224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33072);
    // 0x132228: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x132228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13222c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x13222Cu;
    SET_GPR_U32(ctx, 31, 0x132234u);
    ctx->pc = 0x132230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13222Cu;
    // 0x132230: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x13222Cu, 0x132234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132234u;
label_132234:
    // 0x132234: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132238: 0x34058070  ori         $a1, $zero, 0x8070
    ctx->pc = 0x132238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
    // 0x13223c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x13223cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132240: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132240u;
    SET_GPR_U32(ctx, 31, 0x132248u);
    ctx->pc = 0x132244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132240u;
    // 0x132244: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132240u, 0x132248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132248u;
label_132248:
    // 0x132248: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x132248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13224c: 0x34058070  ori         $a1, $zero, 0x8070
    ctx->pc = 0x13224cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
    // 0x132250: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x132250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132254: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x132254u;
    SET_GPR_U32(ctx, 31, 0x13225Cu);
    ctx->pc = 0x132258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132254u;
    // 0x132258: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x132254u, 0x13225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13225Cu;
label_13225c:
    // 0x13225c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13225cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132260:
    // 0x132260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132264: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132268: 0x3e00008  jr          $ra
    ctx->pc = 0x132268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132268u;
        // 0x13226c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132270u;
}
