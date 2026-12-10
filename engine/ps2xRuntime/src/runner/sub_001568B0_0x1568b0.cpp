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

// Function: sub_001568B0
// Address: 0x1568b0 - 0x156920
void sub_001568B0_0x1568b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001568B0_0x1568b0");
#endif

    switch (ctx->pc) {
        case 0x1568b0u: goto label_1568b0;
        case 0x1568b4u: goto label_1568b4;
        case 0x1568b8u: goto label_1568b8;
        case 0x1568bcu: goto label_1568bc;
        case 0x1568c0u: goto label_1568c0;
        case 0x1568c4u: goto label_1568c4;
        case 0x1568c8u: goto label_1568c8;
        case 0x1568ccu: goto label_1568cc;
        case 0x1568d0u: goto label_1568d0;
        case 0x1568d4u: goto label_1568d4;
        case 0x1568d8u: goto label_1568d8;
        case 0x1568dcu: goto label_1568dc;
        case 0x1568e0u: goto label_1568e0;
        case 0x1568e4u: goto label_1568e4;
        case 0x1568e8u: goto label_1568e8;
        case 0x1568ecu: goto label_1568ec;
        case 0x1568f0u: goto label_1568f0;
        case 0x1568f4u: goto label_1568f4;
        case 0x1568f8u: goto label_1568f8;
        case 0x1568fcu: goto label_1568fc;
        case 0x156900u: goto label_156900;
        case 0x156904u: goto label_156904;
        case 0x156908u: goto label_156908;
        case 0x15690cu: goto label_15690c;
        case 0x156910u: goto label_156910;
        case 0x156914u: goto label_156914;
        case 0x156918u: goto label_156918;
        case 0x15691cu: goto label_15691c;
        default: break;
    }

    ctx->pc = 0x1568b0u;

label_1568b0:
    // 0x1568b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1568b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1568b4:
    // 0x1568b4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1568b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_1568b8:
    // 0x1568b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1568b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1568bc:
    // 0x1568bc: 0x2451a7c8  addiu       $s1, $v0, -0x5838
    ctx->pc = 0x1568bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944712));
label_1568c0:
    // 0x1568c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1568c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1568c4:
    // 0x1568c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1568c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1568c8:
    // 0x1568c8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1568c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1568cc:
    // 0x1568cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1568ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1568d0:
    // 0x1568d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1568d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1568d4:
    // 0x1568d4: 0xc0705f0  jal         func_1C17C0
label_1568d8:
    if (ctx->pc == 0x1568D8u) {
        ctx->pc = 0x1568D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568D4u;
        // 0x1568d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1568DCu;
        goto label_1568dc;
    }
    ctx->pc = 0x1568D4u;
    SET_GPR_U32(ctx, 31, 0x1568DCu);
    ctx->pc = 0x1568D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1568D4u;
    // 0x1568d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1568D4u, 0x1568DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1568DCu;
label_1568dc:
    // 0x1568dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1568dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1568e0:
    // 0x1568e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1568e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1568e4:
    // 0x1568e4: 0xc070516  jal         func_1C1458
label_1568e8:
    if (ctx->pc == 0x1568E8u) {
        ctx->pc = 0x1568E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568E4u;
        // 0x1568e8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1568ECu;
        goto label_1568ec;
    }
    ctx->pc = 0x1568E4u;
    SET_GPR_U32(ctx, 31, 0x1568ECu);
    ctx->pc = 0x1568E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1568E4u;
    // 0x1568e8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1458u, 0x1568E4u, 0x1568ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1568ECu;
label_1568ec:
    // 0x1568ec: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1568ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_1568f0:
    // 0x1568f0: 0x8c63a7c0  lw          $v1, -0x5840($v1)
    ctx->pc = 0x1568f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944704)));
label_1568f4:
    // 0x1568f4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1568f8:
    if (ctx->pc == 0x1568F8u) {
        ctx->pc = 0x1568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568F4u;
        // 0x1568f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1568FCu;
        goto label_1568fc;
    }
    ctx->pc = 0x1568F4u;
    {
        const bool branch_taken_0x1568f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568F4u;
        // 0x1568f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1568f4) {
            ctx->pc = 0x156908u;
            goto label_156908;
        }
    }
    ctx->pc = 0x1568FCu;
label_1568fc:
    // 0x1568fc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1568fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_156900:
    // 0x156900: 0x60f809  jalr        $v1
label_156904:
    if (ctx->pc == 0x156904u) {
        ctx->pc = 0x156904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156900u;
        // 0x156904: 0x8c44a7c4  lw          $a0, -0x583C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156908u;
        goto label_156908;
    }
    ctx->pc = 0x156900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x156908u);
        ctx->pc = 0x156904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156900u;
        // 0x156904: 0x8c44a7c4  lw          $a0, -0x583C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944708)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156900u, 0x156908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x156908u;
label_156908:
    // 0x156908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x156908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15690c:
    // 0x15690c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15690cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_156910:
    // 0x156910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_156914:
    // 0x156914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x156914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_156918:
    // 0x156918: 0x805d2b0  j           func_174AC0
label_15691c:
    if (ctx->pc == 0x15691Cu) {
        ctx->pc = 0x15691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156918u;
        // 0x15691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156920u;
        goto label_fallthrough_0x156918;
    }
    ctx->pc = 0x156918u;
    ctx->pc = 0x15691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156918u;
    // 0x15691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174AC0u;
    sub_00174AC0_0x174ac0(rdram, ctx, runtime); return;
label_fallthrough_0x156918:
    ctx->pc = 0x156920u;
}
