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

// Function: sub_002F1300
// Address: 0x2f1300 - 0x2f1400
void sub_002F1300_0x2f1300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F1300_0x2f1300");
#endif

    switch (ctx->pc) {
        case 0x2f132cu: goto label_2f132c;
        case 0x2f1350u: goto label_2f1350;
        case 0x2f1360u: goto label_2f1360;
        case 0x2f1394u: goto label_2f1394;
        case 0x2f13c0u: goto label_2f13c0;
        case 0x2f13d4u: goto label_2f13d4;
        default: break;
    }

    ctx->pc = 0x2f1300u;

    // 0x2f1300: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1308u;
    // 0x2f1308: 0x0  nop
    ctx->pc = 0x2f1308u;
    // NOP
    // 0x2f130c: 0x0  nop
    ctx->pc = 0x2f130cu;
    // NOP
    // 0x2f1310: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f1310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2f1314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f1314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f1318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f1318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f131c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f1320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1324: 0xc086e64  jal         func_21B990
    ctx->pc = 0x2F1324u;
    SET_GPR_U32(ctx, 31, 0x2F132Cu);
    ctx->pc = 0x2F1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1324u;
    // 0x2f1328: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B990u, 0x2F1324u, 0x2F132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F132Cu;
label_2f132c:
    // 0x2f132c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2f132cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2f1330: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2f1330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2f1334: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2f1334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2f1338: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f1338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f133c: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x2f133cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2f1340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1348: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x2F1348u;
    SET_GPR_U32(ctx, 31, 0x2F1350u);
    ctx->pc = 0x2F134Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1348u;
    // 0x2f134c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x2F1348u, 0x2F1350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1350u;
label_2f1350:
    // 0x2f1350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1354: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2f1354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2f1358: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1358u;
    SET_GPR_U32(ctx, 31, 0x2F1360u);
    ctx->pc = 0x2F135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1358u;
    // 0x2f135c: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1358u, 0x2F1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1360u;
label_2f1360:
    // 0x2f1360: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f1360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f1364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f1364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f1368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f1368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f136c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F136Cu;
        // 0x2f1370: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F136Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1374u;
    // 0x2f1374: 0x0  nop
    ctx->pc = 0x2f1374u;
    // NOP
    // 0x2f1378: 0x0  nop
    ctx->pc = 0x2f1378u;
    // NOP
    // 0x2f137c: 0x0  nop
    ctx->pc = 0x2f137cu;
    // NOP
    // 0x2f1380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f1380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f1384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f1384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f1388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f1388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f138c: 0xc086e64  jal         func_21B990
    ctx->pc = 0x2F138Cu;
    SET_GPR_U32(ctx, 31, 0x2F1394u);
    ctx->pc = 0x2F1390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F138Cu;
    // 0x2f1390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B990u, 0x2F138Cu, 0x2F1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1394u;
label_2f1394:
    // 0x2f1394: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2f1394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f1398: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f1398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f139c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2f139cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2f13a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f13a4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2f13a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2f13a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f13a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f13ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f13acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f13b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f13b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f13b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2f13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2f13b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F13B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13B8u;
        // 0x2f13bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F13B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F13C0u;
label_2f13c0:
    // 0x2f13c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f13c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f13c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f13c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f13c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f13c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f13cc: 0xc086e64  jal         func_21B990
    ctx->pc = 0x2F13CCu;
    SET_GPR_U32(ctx, 31, 0x2F13D4u);
    ctx->pc = 0x2F13D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F13CCu;
    // 0x2f13d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B990u, 0x2F13CCu, 0x2F13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F13D4u;
label_2f13d4:
    // 0x2f13d4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2f13d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f13d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f13d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f13dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2f13dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2f13e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f13e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f13e4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2f13e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2f13e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f13e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f13ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f13ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f13f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f13f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F13F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13F4u;
        // 0x2f13f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F13F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F13FCu;
    // 0x2f13fc: 0x0  nop
    ctx->pc = 0x2f13fcu;
    // NOP
    ctx->pc = 0x2f1400u;
}
