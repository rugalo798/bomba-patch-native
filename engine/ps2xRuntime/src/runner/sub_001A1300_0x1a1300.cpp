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

// Function: sub_001A1300
// Address: 0x1a1300 - 0x1a1370
void sub_001A1300_0x1a1300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1300_0x1a1300");
#endif

    switch (ctx->pc) {
        case 0x1a1300u: goto label_1a1300;
        case 0x1a1304u: goto label_1a1304;
        case 0x1a1308u: goto label_1a1308;
        case 0x1a130cu: goto label_1a130c;
        case 0x1a1310u: goto label_1a1310;
        case 0x1a1314u: goto label_1a1314;
        case 0x1a1318u: goto label_1a1318;
        case 0x1a131cu: goto label_1a131c;
        case 0x1a1320u: goto label_1a1320;
        case 0x1a1324u: goto label_1a1324;
        case 0x1a1328u: goto label_1a1328;
        case 0x1a132cu: goto label_1a132c;
        case 0x1a1330u: goto label_1a1330;
        case 0x1a1334u: goto label_1a1334;
        case 0x1a1338u: goto label_1a1338;
        case 0x1a133cu: goto label_1a133c;
        case 0x1a1340u: goto label_1a1340;
        case 0x1a1344u: goto label_1a1344;
        case 0x1a1348u: goto label_1a1348;
        case 0x1a134cu: goto label_1a134c;
        case 0x1a1350u: goto label_1a1350;
        case 0x1a1354u: goto label_1a1354;
        case 0x1a1358u: goto label_1a1358;
        case 0x1a135cu: goto label_1a135c;
        case 0x1a1360u: goto label_1a1360;
        case 0x1a1364u: goto label_1a1364;
        case 0x1a1368u: goto label_1a1368;
        case 0x1a136cu: goto label_1a136c;
        default: break;
    }

    ctx->pc = 0x1a1300u;

label_1a1300:
    // 0x1a1300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a1300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a1304:
    // 0x1a1304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a1304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a1308:
    // 0x1a1308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a130c:
    // 0x1a130c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a1310:
    // 0x1a1310: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a1314:
    // 0x1a1314: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x1a1314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1a1318:
    // 0x1a1318: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1a1318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1a131c:
    // 0x1a131c: 0xc06fb7e  jal         func_1BEDF8
label_1a1320:
    if (ctx->pc == 0x1A1320u) {
        ctx->pc = 0x1A1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A131Cu;
        // 0x1a1320: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1324u;
        goto label_1a1324;
    }
    ctx->pc = 0x1A131Cu;
    SET_GPR_U32(ctx, 31, 0x1A1324u);
    ctx->pc = 0x1A1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A131Cu;
    // 0x1a1320: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1A131Cu, 0x1A1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1324u;
label_1a1324:
    // 0x1a1324: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x1a1324u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1a1328:
    // 0x1a1328: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1a1328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a132c:
    // 0x1a132c: 0xc070fcc  jal         func_1C3F30
label_1a1330:
    if (ctx->pc == 0x1A1330u) {
        ctx->pc = 0x1A1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A132Cu;
        // 0x1a1330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1334u;
        goto label_1a1334;
    }
    ctx->pc = 0x1A132Cu;
    SET_GPR_U32(ctx, 31, 0x1A1334u);
    ctx->pc = 0x1A1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A132Cu;
    // 0x1a1330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A132Cu, 0x1A1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1334u;
label_1a1334:
    // 0x1a1334: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a1334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a1338:
    // 0x1a1338: 0xc0684dc  jal         func_1A1370
label_1a133c:
    if (ctx->pc == 0x1A133Cu) {
        ctx->pc = 0x1A133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1338u;
        // 0x1a133c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1340u;
        goto label_1a1340;
    }
    ctx->pc = 0x1A1338u;
    SET_GPR_U32(ctx, 31, 0x1A1340u);
    ctx->pc = 0x1A133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1338u;
    // 0x1a133c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1370u, 0x1A1338u, 0x1A1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1340u;
label_1a1340:
    // 0x1a1340: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x1a1340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_1a1344:
    // 0x1a1344: 0x8f839ba4  lw          $v1, -0x645C($gp)
    ctx->pc = 0x1a1344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941604)));
label_1a1348:
    // 0x1a1348: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1a134c:
    if (ctx->pc == 0x1A134Cu) {
        ctx->pc = 0x1A1350u;
        goto label_1a1350;
    }
    ctx->pc = 0x1A1348u;
    {
        const bool branch_taken_0x1a1348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1348) {
            ctx->pc = 0x1A1358u;
            goto label_1a1358;
        }
    }
    ctx->pc = 0x1A1350u;
label_1a1350:
    // 0x1a1350: 0x60f809  jalr        $v1
label_1a1354:
    if (ctx->pc == 0x1A1354u) {
        ctx->pc = 0x1A1354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1350u;
        // 0x1a1354: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1358u;
        goto label_1a1358;
    }
    ctx->pc = 0x1A1350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1A1358u);
        ctx->pc = 0x1A1354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1350u;
        // 0x1a1354: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1350u, 0x1A1358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A1358u;
label_1a1358:
    // 0x1a1358: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a1358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a135c:
    // 0x1a135c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a135cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a1360:
    // 0x1a1360: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1364:
    // 0x1a1364: 0x3e00008  jr          $ra
label_1a1368:
    if (ctx->pc == 0x1A1368u) {
        ctx->pc = 0x1A1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1364u;
        // 0x1a1368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A136Cu;
        goto label_1a136c;
    }
    ctx->pc = 0x1A1364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1364u;
        // 0x1a1368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A136Cu;
label_1a136c:
    // 0x1a136c: 0x0  nop
    ctx->pc = 0x1a136cu;
    // NOP
    ctx->pc = 0x1a1370u;
}
