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

// Function: sub_00343240
// Address: 0x343240 - 0x343370
void sub_00343240_0x343240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343240_0x343240");
#endif

    switch (ctx->pc) {
        case 0x343284u: goto label_343284;
        case 0x3432a8u: goto label_3432a8;
        case 0x3432b0u: goto label_3432b0;
        case 0x3432c0u: goto label_3432c0;
        case 0x3432c8u: goto label_3432c8;
        case 0x3432d0u: goto label_3432d0;
        case 0x3432d8u: goto label_3432d8;
        case 0x3432e0u: goto label_3432e0;
        case 0x3432e8u: goto label_3432e8;
        case 0x3432f0u: goto label_3432f0;
        case 0x343300u: goto label_343300;
        case 0x343308u: goto label_343308;
        case 0x343310u: goto label_343310;
        case 0x343318u: goto label_343318;
        case 0x34332cu: goto label_34332c;
        case 0x343344u: goto label_343344;
        case 0x34334cu: goto label_34334c;
        case 0x343354u: goto label_343354;
        default: break;
    }

    ctx->pc = 0x343240u;

    // 0x343240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343244: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x343244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x343248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x343248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34324c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x343250: 0x9383a20c  lbu         $v1, -0x5DF4($gp)
    ctx->pc = 0x343250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943244)));
    // 0x343254: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x343254u;
    {
        const bool branch_taken_0x343254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x343258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343254u;
        // 0x343258: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343254) {
            ctx->pc = 0x343344u;
            goto label_343344;
        }
    }
    ctx->pc = 0x34325Cu;
    // 0x34325c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34325cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343260: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x343260u;
    {
        const bool branch_taken_0x343260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x343260) {
            ctx->pc = 0x343324u;
            goto label_343324;
        }
    }
    ctx->pc = 0x343268u;
    // 0x343268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34326c: 0x50640024  beql        $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x34326Cu;
    {
        const bool branch_taken_0x34326c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x34326c) {
            ctx->pc = 0x343270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34326Cu;
            // 0x343270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343300u;
            goto label_343300;
        }
    }
    ctx->pc = 0x343274u;
    // 0x343274: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x343274u;
    {
        const bool branch_taken_0x343274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343274) {
            ctx->pc = 0x343278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343274u;
            // 0x343278: 0x9386a21c  lbu         $a2, -0x5DE4($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343284u;
            goto label_343284;
        }
    }
    ctx->pc = 0x34327Cu;
    // 0x34327c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x34327Cu;
    {
        const bool branch_taken_0x34327c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34327Cu;
        // 0x343280: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34327c) {
            ctx->pc = 0x34335Cu;
            goto label_34335c;
        }
    }
    ctx->pc = 0x343284u;
label_343284:
    // 0x343284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343288: 0x9385a218  lbu         $a1, -0x5DE8($gp)
    ctx->pc = 0x343288u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943256)));
    // 0x34328c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34328cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x343290: 0xa04017cf  sb          $zero, 0x17CF($v0)
    ctx->pc = 0x343290u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717CFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CFu, _value); } while (0);
    // 0x343294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x343294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343298: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34329c: 0xa0662143  sb          $a2, 0x2143($v1)
    ctx->pc = 0x34329cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x572143u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572143u, _value); } while (0);
    // 0x3432a0: 0xc0996e0  jal         func_265B80
    ctx->pc = 0x3432A0u;
    SET_GPR_U32(ctx, 31, 0x3432A8u);
    ctx->pc = 0x3432A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432A0u;
    // 0x3432a4: 0xa0452144  sb          $a1, 0x2144($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8516), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B80u, 0x3432A0u, 0x3432A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432A8u;
label_3432a8:
    // 0x3432a8: 0xc25dd88  jal         func_977620
    ctx->pc = 0x3432A8u;
    SET_GPR_U32(ctx, 31, 0x3432B0u);
    ctx->pc = 0x977620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977620u, 0x3432A8u, 0x3432B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432B0u;
label_3432b0:
    // 0x3432b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3432B0u;
    {
        const bool branch_taken_0x3432b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3432b0) {
            ctx->pc = 0x3432C8u;
            goto label_3432c8;
        }
    }
    ctx->pc = 0x3432B8u;
    // 0x3432b8: 0xc25dc10  jal         func_977040
    ctx->pc = 0x3432B8u;
    SET_GPR_U32(ctx, 31, 0x3432C0u);
    ctx->pc = 0x3432BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432B8u;
    // 0x3432bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x977040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977040u, 0x3432B8u, 0x3432C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432C0u;
label_3432c0:
    // 0x3432c0: 0xc30eeb8  jal         func_C3BAE0
    ctx->pc = 0x3432C0u;
    SET_GPR_U32(ctx, 31, 0x3432C8u);
    ctx->pc = 0xC3BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BAE0u, 0x3432C0u, 0x3432C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432C8u;
label_3432c8:
    // 0x3432c8: 0xc097158  jal         func_25C560
    ctx->pc = 0x3432C8u;
    SET_GPR_U32(ctx, 31, 0x3432D0u);
    ctx->pc = 0x3432CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432C8u;
    // 0x3432cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x3432C8u, 0x3432D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432D0u;
label_3432d0:
    // 0x3432d0: 0xc097158  jal         func_25C560
    ctx->pc = 0x3432D0u;
    SET_GPR_U32(ctx, 31, 0x3432D8u);
    ctx->pc = 0x3432D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432D0u;
    // 0x3432d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x3432D0u, 0x3432D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432D8u;
label_3432d8:
    // 0x3432d8: 0xc0ae608  jal         func_2B9820
    ctx->pc = 0x3432D8u;
    SET_GPR_U32(ctx, 31, 0x3432E0u);
    ctx->pc = 0x3432DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432D8u;
    // 0x3432dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9820u, 0x3432D8u, 0x3432E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432E0u;
label_3432e0:
    // 0x3432e0: 0xc0c9704  jal         func_325C10
    ctx->pc = 0x3432E0u;
    SET_GPR_U32(ctx, 31, 0x3432E8u);
    ctx->pc = 0x325C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C10u, 0x3432E0u, 0x3432E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432E8u;
label_3432e8:
    // 0x3432e8: 0xc081378  jal         func_204DE0
    ctx->pc = 0x3432E8u;
    SET_GPR_U32(ctx, 31, 0x3432F0u);
    ctx->pc = 0x204DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204DE0u, 0x3432E8u, 0x3432F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3432F0u;
label_3432f0:
    // 0x3432f0: 0x9382a20c  lbu         $v0, -0x5DF4($gp)
    ctx->pc = 0x3432f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943244)));
    // 0x3432f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3432f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3432f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3432F8u;
    {
        const bool branch_taken_0x3432f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3432FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3432F8u;
        // 0x3432fc: 0xa382a20c  sb          $v0, -0x5DF4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3432f8) {
            ctx->pc = 0x343358u;
            goto label_343358;
        }
    }
    ctx->pc = 0x343300u;
label_343300:
    // 0x343300: 0xc050d04  jal         func_143410
    ctx->pc = 0x343300u;
    SET_GPR_U32(ctx, 31, 0x343308u);
    ctx->pc = 0x343304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343300u;
    // 0x343304: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x343300u, 0x343308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343308u;
label_343308:
    // 0x343308: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x343308u;
    SET_GPR_U32(ctx, 31, 0x343310u);
    ctx->pc = 0x34330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343308u;
    // 0x34330c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x343308u, 0x343310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343310u;
label_343310:
    // 0x343310: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343310u;
    SET_GPR_U32(ctx, 31, 0x343318u);
    ctx->pc = 0x343314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343310u;
    // 0x343314: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343310u, 0x343318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343318u;
label_343318:
    // 0x343318: 0x9382a20c  lbu         $v0, -0x5DF4($gp)
    ctx->pc = 0x343318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943244)));
    // 0x34331c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343320: 0xa382a20c  sb          $v0, -0x5DF4($gp)
    ctx->pc = 0x343320u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 2));
label_343324:
    // 0x343324: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343324u;
    SET_GPR_U32(ctx, 31, 0x34332Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343324u, 0x34332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34332Cu;
label_34332c:
    // 0x34332c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34332Cu;
    {
        const bool branch_taken_0x34332c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34332c) {
            ctx->pc = 0x343358u;
            goto label_343358;
        }
    }
    ctx->pc = 0x343334u;
    // 0x343334: 0x9382a20c  lbu         $v0, -0x5DF4($gp)
    ctx->pc = 0x343334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943244)));
    // 0x343338: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34333c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x34333Cu;
    {
        const bool branch_taken_0x34333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34333Cu;
        // 0x343340: 0xa382a20c  sb          $v0, -0x5DF4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34333c) {
            ctx->pc = 0x343358u;
            goto label_343358;
        }
    }
    ctx->pc = 0x343344u;
label_343344:
    // 0x343344: 0xc0b1d5c  jal         func_2C7570
    ctx->pc = 0x343344u;
    SET_GPR_U32(ctx, 31, 0x34334Cu);
    ctx->pc = 0x2C7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7570u, 0x343344u, 0x34334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34334Cu;
label_34334c:
    // 0x34334c: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x34334Cu;
    SET_GPR_U32(ctx, 31, 0x343354u);
    ctx->pc = 0x343350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34334Cu;
    // 0x343350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x34334Cu, 0x343354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343354u;
label_343354:
    // 0x343354: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x343354u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_343358:
    // 0x343358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x343358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34335c:
    // 0x34335c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34335cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x343360: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x343360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343364: 0x3e00008  jr          $ra
    ctx->pc = 0x343364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343364u;
        // 0x343368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34336Cu;
    // 0x34336c: 0x0  nop
    ctx->pc = 0x34336cu;
    // NOP
    ctx->pc = 0x343370u;
}
