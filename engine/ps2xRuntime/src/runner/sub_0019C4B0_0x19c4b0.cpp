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

// Function: sub_0019C4B0
// Address: 0x19c4b0 - 0x19ca80
void sub_0019C4B0_0x19c4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C4B0_0x19c4b0");
#endif

    switch (ctx->pc) {
        case 0x19c4d0u: goto label_19c4d0;
        case 0x19c4d8u: goto label_19c4d8;
        case 0x19c4e0u: goto label_19c4e0;
        case 0x19c4e8u: goto label_19c4e8;
        case 0x19c4f0u: goto label_19c4f0;
        case 0x19c514u: goto label_19c514;
        case 0x19c520u: goto label_19c520;
        case 0x19c534u: goto label_19c534;
        case 0x19c53cu: goto label_19c53c;
        case 0x19c558u: goto label_19c558;
        case 0x19c560u: goto label_19c560;
        case 0x19c568u: goto label_19c568;
        case 0x19c580u: goto label_19c580;
        case 0x19c5a0u: goto label_19c5a0;
        case 0x19c5c0u: goto label_19c5c0;
        case 0x19c5e0u: goto label_19c5e0;
        case 0x19c600u: goto label_19c600;
        case 0x19c620u: goto label_19c620;
        case 0x19c640u: goto label_19c640;
        case 0x19c660u: goto label_19c660;
        case 0x19c670u: goto label_19c670;
        case 0x19c688u: goto label_19c688;
        case 0x19c698u: goto label_19c698;
        case 0x19c6b4u: goto label_19c6b4;
        case 0x19c6c8u: goto label_19c6c8;
        case 0x19c6d0u: goto label_19c6d0;
        case 0x19c6ecu: goto label_19c6ec;
        case 0x19c70cu: goto label_19c70c;
        case 0x19c720u: goto label_19c720;
        case 0x19c750u: goto label_19c750;
        case 0x19c758u: goto label_19c758;
        case 0x19c780u: goto label_19c780;
        case 0x19c788u: goto label_19c788;
        case 0x19c790u: goto label_19c790;
        case 0x19c798u: goto label_19c798;
        case 0x19c7a0u: goto label_19c7a0;
        case 0x19c7c0u: goto label_19c7c0;
        case 0x19c7c8u: goto label_19c7c8;
        case 0x19c7d0u: goto label_19c7d0;
        case 0x19c7d8u: goto label_19c7d8;
        case 0x19c7e0u: goto label_19c7e0;
        case 0x19c7e8u: goto label_19c7e8;
        case 0x19c7f0u: goto label_19c7f0;
        case 0x19c808u: goto label_19c808;
        case 0x19c824u: goto label_19c824;
        case 0x19c82cu: goto label_19c82c;
        case 0x19c834u: goto label_19c834;
        case 0x19c83cu: goto label_19c83c;
        case 0x19c8a8u: goto label_19c8a8;
        case 0x19c8b8u: goto label_19c8b8;
        case 0x19c8ecu: goto label_19c8ec;
        case 0x19c8f4u: goto label_19c8f4;
        case 0x19c8fcu: goto label_19c8fc;
        case 0x19c908u: goto label_19c908;
        case 0x19c910u: goto label_19c910;
        case 0x19c918u: goto label_19c918;
        case 0x19c920u: goto label_19c920;
        case 0x19c938u: goto label_19c938;
        case 0x19c958u: goto label_19c958;
        case 0x19c980u: goto label_19c980;
        case 0x19c988u: goto label_19c988;
        case 0x19c990u: goto label_19c990;
        case 0x19c9b8u: goto label_19c9b8;
        case 0x19c9c8u: goto label_19c9c8;
        case 0x19c9d0u: goto label_19c9d0;
        case 0x19c9d8u: goto label_19c9d8;
        case 0x19c9f0u: goto label_19c9f0;
        case 0x19c9fcu: goto label_19c9fc;
        case 0x19ca04u: goto label_19ca04;
        case 0x19ca0cu: goto label_19ca0c;
        case 0x19ca3cu: goto label_19ca3c;
        case 0x19ca44u: goto label_19ca44;
        case 0x19ca64u: goto label_19ca64;
        default: break;
    }

    ctx->pc = 0x19c4b0u;

    // 0x19c4b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x19C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4B4u;
        // 0x19c4b8: 0xac64fe24  sw          $a0, -0x1DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966820), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4BCu;
    // 0x19c4bc: 0x0  nop
    ctx->pc = 0x19c4bcu;
    // NOP
    // 0x19c4c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c4c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c4c8: 0xc05f938  jal         func_17E4E0
    ctx->pc = 0x19C4C8u;
    SET_GPR_U32(ctx, 31, 0x19C4D0u);
    ctx->pc = 0x17E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E4E0u, 0x19C4C8u, 0x19C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4D0u;
label_19c4d0:
    // 0x19c4d0: 0xc05f904  jal         func_17E410
    ctx->pc = 0x19C4D0u;
    SET_GPR_U32(ctx, 31, 0x19C4D8u);
    ctx->pc = 0x17E410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E410u, 0x19C4D0u, 0x19C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4D8u;
label_19c4d8:
    // 0x19c4d8: 0xc05f8e8  jal         func_17E3A0
    ctx->pc = 0x19C4D8u;
    SET_GPR_U32(ctx, 31, 0x19C4E0u);
    ctx->pc = 0x17E3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E3A0u, 0x19C4D8u, 0x19C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4E0u;
label_19c4e0:
    // 0x19c4e0: 0xc066508  jal         func_199420
    ctx->pc = 0x19C4E0u;
    SET_GPR_U32(ctx, 31, 0x19C4E8u);
    ctx->pc = 0x199420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199420u, 0x19C4E0u, 0x19C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4E8u;
label_19c4e8:
    // 0x19c4e8: 0xc060594  jal         func_181650
    ctx->pc = 0x19C4E8u;
    SET_GPR_U32(ctx, 31, 0x19C4F0u);
    ctx->pc = 0x181650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181650u, 0x19C4E8u, 0x19C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4F0u;
label_19c4f0:
    // 0x19c4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x19C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4F4u;
        // 0x19c4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4FCu;
    // 0x19c4fc: 0x0  nop
    ctx->pc = 0x19c4fcu;
    // NOP
    // 0x19c500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19c500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19c504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19c508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c50c: 0xc0605d0  jal         func_181740
    ctx->pc = 0x19C50Cu;
    SET_GPR_U32(ctx, 31, 0x19C514u);
    ctx->pc = 0x19C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C50Cu;
    // 0x19c510: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181740u, 0x19C50Cu, 0x19C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C514u;
label_19c514:
    // 0x19c514: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x19c514u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x19c518: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19c518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c51c: 0x2610fdd8  addiu       $s0, $s0, -0x228
    ctx->pc = 0x19c51cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966744));
label_19c520:
    // 0x19c520: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19c520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19c524: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C524u;
    {
        const bool branch_taken_0x19c524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c524) {
            ctx->pc = 0x19C540u;
            goto label_19c540;
        }
    }
    ctx->pc = 0x19C52Cu;
    // 0x19c52c: 0xc050284  jal         func_140A10
    ctx->pc = 0x19C52Cu;
    SET_GPR_U32(ctx, 31, 0x19C534u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19C52Cu, 0x19C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C534u;
label_19c534:
    // 0x19c534: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C534u;
    SET_GPR_U32(ctx, 31, 0x19C53Cu);
    ctx->pc = 0x19C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C534u;
    // 0x19c538: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C534u, 0x19C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C53Cu;
label_19c53c:
    // 0x19c53c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x19c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_19c540:
    // 0x19c540: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19c540u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19c544: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x19c544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19c548: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x19C548u;
    {
        const bool branch_taken_0x19c548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C548u;
        // 0x19c54c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c548) {
            ctx->pc = 0x19C520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c520;
        }
    }
    ctx->pc = 0x19C550u;
    // 0x19c550: 0xc05f920  jal         func_17E480
    ctx->pc = 0x19C550u;
    SET_GPR_U32(ctx, 31, 0x19C558u);
    ctx->pc = 0x17E480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E480u, 0x19C550u, 0x19C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C558u;
label_19c558:
    // 0x19c558: 0xc05f8f4  jal         func_17E3D0
    ctx->pc = 0x19C558u;
    SET_GPR_U32(ctx, 31, 0x19C560u);
    ctx->pc = 0x17E3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E3D0u, 0x19C558u, 0x19C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C560u;
label_19c560:
    // 0x19c560: 0xc05f8dc  jal         func_17E370
    ctx->pc = 0x19C560u;
    SET_GPR_U32(ctx, 31, 0x19C568u);
    ctx->pc = 0x17E370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E370u, 0x19C560u, 0x19C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C568u;
label_19c568:
    // 0x19c568: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c56c: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x19c56cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x19c570: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C570u;
    {
        const bool branch_taken_0x19c570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c570) {
            ctx->pc = 0x19C588u;
            goto label_19c588;
        }
    }
    ctx->pc = 0x19C578u;
    // 0x19c578: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C578u;
    SET_GPR_U32(ctx, 31, 0x19C580u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C578u, 0x19C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C580u;
label_19c580:
    // 0x19c580: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c584: 0xac40fa00  sw          $zero, -0x600($v0)
    ctx->pc = 0x19c584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
label_19c588:
    // 0x19c588: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c58c: 0x8c44fa04  lw          $a0, -0x5FC($v0)
    ctx->pc = 0x19c58cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA04u));
    // 0x19c590: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C590u;
    {
        const bool branch_taken_0x19c590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c590) {
            ctx->pc = 0x19C5A8u;
            goto label_19c5a8;
        }
    }
    ctx->pc = 0x19C598u;
    // 0x19c598: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C598u;
    SET_GPR_U32(ctx, 31, 0x19C5A0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C598u, 0x19C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5A0u;
label_19c5a0:
    // 0x19c5a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5a4: 0xac40fa04  sw          $zero, -0x5FC($v0)
    ctx->pc = 0x19c5a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
label_19c5a8:
    // 0x19c5a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5ac: 0x8c44fa08  lw          $a0, -0x5F8($v0)
    ctx->pc = 0x19c5acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA08u));
    // 0x19c5b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C5B0u;
    {
        const bool branch_taken_0x19c5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c5b0) {
            ctx->pc = 0x19C5C8u;
            goto label_19c5c8;
        }
    }
    ctx->pc = 0x19C5B8u;
    // 0x19c5b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C5B8u;
    SET_GPR_U32(ctx, 31, 0x19C5C0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C5B8u, 0x19C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5C0u;
label_19c5c0:
    // 0x19c5c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5c4: 0xac40fa08  sw          $zero, -0x5F8($v0)
    ctx->pc = 0x19c5c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA08u, _value); } while (0);
label_19c5c8:
    // 0x19c5c8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5cc: 0x8c44fa0c  lw          $a0, -0x5F4($v0)
    ctx->pc = 0x19c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA0Cu));
    // 0x19c5d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C5D0u;
    {
        const bool branch_taken_0x19c5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c5d0) {
            ctx->pc = 0x19C5E8u;
            goto label_19c5e8;
        }
    }
    ctx->pc = 0x19C5D8u;
    // 0x19c5d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C5D8u;
    SET_GPR_U32(ctx, 31, 0x19C5E0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C5D8u, 0x19C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5E0u;
label_19c5e0:
    // 0x19c5e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5e4: 0xac40fa0c  sw          $zero, -0x5F4($v0)
    ctx->pc = 0x19c5e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA0Cu, _value); } while (0);
label_19c5e8:
    // 0x19c5e8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c5ec: 0x8c44fa10  lw          $a0, -0x5F0($v0)
    ctx->pc = 0x19c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x19c5f0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C5F0u;
    {
        const bool branch_taken_0x19c5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c5f0) {
            ctx->pc = 0x19C608u;
            goto label_19c608;
        }
    }
    ctx->pc = 0x19C5F8u;
    // 0x19c5f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C5F8u;
    SET_GPR_U32(ctx, 31, 0x19C600u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C5F8u, 0x19C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C600u;
label_19c600:
    // 0x19c600: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c604: 0xac40fa10  sw          $zero, -0x5F0($v0)
    ctx->pc = 0x19c604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA10u, _value); } while (0);
label_19c608:
    // 0x19c608: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c60c: 0x8c44fa14  lw          $a0, -0x5EC($v0)
    ctx->pc = 0x19c60cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x19c610: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C610u;
    {
        const bool branch_taken_0x19c610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c610) {
            ctx->pc = 0x19C628u;
            goto label_19c628;
        }
    }
    ctx->pc = 0x19C618u;
    // 0x19c618: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C618u;
    SET_GPR_U32(ctx, 31, 0x19C620u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C618u, 0x19C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C620u;
label_19c620:
    // 0x19c620: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c624: 0xac40fa14  sw          $zero, -0x5EC($v0)
    ctx->pc = 0x19c624u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA14u, _value); } while (0);
label_19c628:
    // 0x19c628: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c62c: 0x8c44fa18  lw          $a0, -0x5E8($v0)
    ctx->pc = 0x19c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x19c630: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C630u;
    {
        const bool branch_taken_0x19c630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c630) {
            ctx->pc = 0x19C648u;
            goto label_19c648;
        }
    }
    ctx->pc = 0x19C638u;
    // 0x19c638: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C638u;
    SET_GPR_U32(ctx, 31, 0x19C640u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C638u, 0x19C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C640u;
label_19c640:
    // 0x19c640: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c644: 0xac40fa18  sw          $zero, -0x5E8($v0)
    ctx->pc = 0x19c644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA18u, _value); } while (0);
label_19c648:
    // 0x19c648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c64c: 0x24054266  addiu       $a1, $zero, 0x4266
    ctx->pc = 0x19c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16998));
    // 0x19c650: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19c650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c654: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19c654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19c658: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19C658u;
    SET_GPR_U32(ctx, 31, 0x19C660u);
    ctx->pc = 0x19C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C658u;
    // 0x19c65c: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19C658u, 0x19C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C660u;
label_19c660:
    // 0x19c660: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c664: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c668: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19C668u;
    SET_GPR_U32(ctx, 31, 0x19C670u);
    ctx->pc = 0x19C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C668u;
    // 0x19c66c: 0xac62fdd8  sw          $v0, -0x228($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19C668u, 0x19C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C670u;
label_19c670:
    // 0x19c670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c674: 0x24054267  addiu       $a1, $zero, 0x4267
    ctx->pc = 0x19c674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16999));
    // 0x19c678: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19c678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c67c: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19c67cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19c680: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19C680u;
    SET_GPR_U32(ctx, 31, 0x19C688u);
    ctx->pc = 0x19C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C680u;
    // 0x19c684: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19C680u, 0x19C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C688u;
label_19c688:
    // 0x19c688: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c68c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c690: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19C690u;
    SET_GPR_U32(ctx, 31, 0x19C698u);
    ctx->pc = 0x19C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C690u;
    // 0x19c694: 0xac62fddc  sw          $v0, -0x224($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966748), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19C690u, 0x19C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C698u;
label_19c698:
    // 0x19c698: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19c698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19c69c: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19c69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19c6a0: 0x24a5d910  addiu       $a1, $a1, -0x26F0
    ctx->pc = 0x19c6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    // 0x19c6a4: 0x3444230e  ori         $a0, $v0, 0x230E
    ctx->pc = 0x19c6a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8974);
    // 0x19c6a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6ac: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x19C6ACu;
    SET_GPR_U32(ctx, 31, 0x19C6B4u);
    ctx->pc = 0x19C6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6ACu;
    // 0x19c6b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x19C6ACu, 0x19C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6B4u;
label_19c6b4:
    // 0x19c6b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c6b8: 0x1444fff7  bne         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19C6B8u;
    {
        const bool branch_taken_0x19c6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19c6b8) {
            ctx->pc = 0x19C698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c698;
        }
    }
    ctx->pc = 0x19C6C0u;
    // 0x19c6c0: 0xc0677a4  jal         func_19DE90
    ctx->pc = 0x19C6C0u;
    SET_GPR_U32(ctx, 31, 0x19C6C8u);
    ctx->pc = 0x19DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE90u, 0x19C6C0u, 0x19C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6C8u;
label_19c6c8:
    // 0x19c6c8: 0xc0712f0  jal         func_1C4BC0
    ctx->pc = 0x19C6C8u;
    SET_GPR_U32(ctx, 31, 0x19C6D0u);
    ctx->pc = 0x1C4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BC0u, 0x19C6C8u, 0x19C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6D0u;
label_19c6d0:
    // 0x19c6d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c6d8: 0xac40fa00  sw          $zero, -0x600($v0)
    ctx->pc = 0x19c6d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
    // 0x19c6dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c6e0: 0xac40fa04  sw          $zero, -0x5FC($v0)
    ctx->pc = 0x19c6e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
    // 0x19c6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c6e8: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x19c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_19c6ec:
    // 0x19c6ec: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19c6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19c6f0: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19c6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19c6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6f8: 0x24a5e070  addiu       $a1, $a1, -0x1F90
    ctx->pc = 0x19c6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
    // 0x19c6fc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x19c6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x19c700: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19c700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19c704: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19C704u;
    SET_GPR_U32(ctx, 31, 0x19C70Cu);
    ctx->pc = 0x19C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C704u;
    // 0x19c708: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19C704u, 0x19C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C70Cu;
label_19c70c:
    // 0x19c70c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19c70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c710: 0x1444fff6  bne         $v0, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19C710u;
    {
        const bool branch_taken_0x19c710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19c710) {
            ctx->pc = 0x19C6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c6ec;
        }
    }
    ctx->pc = 0x19C718u;
    // 0x19c718: 0xc0676b8  jal         func_19DAE0
    ctx->pc = 0x19C718u;
    SET_GPR_U32(ctx, 31, 0x19C720u);
    ctx->pc = 0x19DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DAE0u, 0x19C718u, 0x19C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C720u;
label_19c720:
    // 0x19c720: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19c720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c72c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C72Cu;
        // 0x19c730: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C734u;
    // 0x19c734: 0x0  nop
    ctx->pc = 0x19c734u;
    // NOP
    // 0x19c738: 0x0  nop
    ctx->pc = 0x19c738u;
    // NOP
    // 0x19c73c: 0x0  nop
    ctx->pc = 0x19c73cu;
    // NOP
    // 0x19c740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c748: 0xc0605d0  jal         func_181740
    ctx->pc = 0x19C748u;
    SET_GPR_U32(ctx, 31, 0x19C750u);
    ctx->pc = 0x181740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181740u, 0x19C748u, 0x19C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C750u;
label_19c750:
    // 0x19c750: 0xc060594  jal         func_181650
    ctx->pc = 0x19C750u;
    SET_GPR_U32(ctx, 31, 0x19C758u);
    ctx->pc = 0x181650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181650u, 0x19C750u, 0x19C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C758u;
label_19c758:
    // 0x19c758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c75c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C75Cu;
        // 0x19c760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C764u;
    // 0x19c764: 0x0  nop
    ctx->pc = 0x19c764u;
    // NOP
    // 0x19c768: 0x0  nop
    ctx->pc = 0x19c768u;
    // NOP
    // 0x19c76c: 0x0  nop
    ctx->pc = 0x19c76cu;
    // NOP
    // 0x19c770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c778: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x19C778u;
    SET_GPR_U32(ctx, 31, 0x19C780u);
    ctx->pc = 0x19C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C778u;
    // 0x19c77c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x19C778u, 0x19C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C780u;
label_19c780:
    // 0x19c780: 0xc05f790  jal         func_17DE40
    ctx->pc = 0x19C780u;
    SET_GPR_U32(ctx, 31, 0x19C788u);
    ctx->pc = 0x19C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C780u;
    // 0x19c784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE40u, 0x19C780u, 0x19C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C788u;
label_19c788:
    // 0x19c788: 0xc068314  jal         func_1A0C50
    ctx->pc = 0x19C788u;
    SET_GPR_U32(ctx, 31, 0x19C790u);
    ctx->pc = 0x19C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C788u;
    // 0x19c78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C50u, 0x19C788u, 0x19C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C790u;
label_19c790:
    // 0x19c790: 0xc0609dc  jal         func_182770
    ctx->pc = 0x19C790u;
    SET_GPR_U32(ctx, 31, 0x19C798u);
    ctx->pc = 0x19C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C790u;
    // 0x19c794: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182770u, 0x19C790u, 0x19C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C798u;
label_19c798:
    // 0x19c798: 0xc067478  jal         func_19D1E0
    ctx->pc = 0x19C798u;
    SET_GPR_U32(ctx, 31, 0x19C7A0u);
    ctx->pc = 0x19D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D1E0u, 0x19C798u, 0x19C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7A0u;
label_19c7a0:
    // 0x19c7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x19C7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7A4u;
        // 0x19c7a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C7ACu;
    // 0x19c7ac: 0x0  nop
    ctx->pc = 0x19c7acu;
    // NOP
    // 0x19c7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c7b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c7b8: 0xc05f810  jal         func_17E040
    ctx->pc = 0x19C7B8u;
    SET_GPR_U32(ctx, 31, 0x19C7C0u);
    ctx->pc = 0x19C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7B8u;
    // 0x19c7bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E040u, 0x19C7B8u, 0x19C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7C0u;
label_19c7c0:
    // 0x19c7c0: 0xc05f7a8  jal         func_17DEA0
    ctx->pc = 0x19C7C0u;
    SET_GPR_U32(ctx, 31, 0x19C7C8u);
    ctx->pc = 0x17DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEA0u, 0x19C7C0u, 0x19C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7C8u;
label_19c7c8:
    // 0x19c7c8: 0xc068314  jal         func_1A0C50
    ctx->pc = 0x19C7C8u;
    SET_GPR_U32(ctx, 31, 0x19C7D0u);
    ctx->pc = 0x19C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7C8u;
    // 0x19c7cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C50u, 0x19C7C8u, 0x19C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7D0u;
label_19c7d0:
    // 0x19c7d0: 0xc0b1440  jal         func_2C5100
    ctx->pc = 0x19C7D0u;
    SET_GPR_U32(ctx, 31, 0x19C7D8u);
    ctx->pc = 0x2C5100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5100u, 0x19C7D0u, 0x19C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7D8u;
label_19c7d8:
    // 0x19c7d8: 0xc0609dc  jal         func_182770
    ctx->pc = 0x19C7D8u;
    SET_GPR_U32(ctx, 31, 0x19C7E0u);
    ctx->pc = 0x19C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7D8u;
    // 0x19c7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182770u, 0x19C7D8u, 0x19C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7E0u;
label_19c7e0:
    // 0x19c7e0: 0xc06152c  jal         func_1854B0
    ctx->pc = 0x19C7E0u;
    SET_GPR_U32(ctx, 31, 0x19C7E8u);
    ctx->pc = 0x19C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7E0u;
    // 0x19c7e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1854B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854B0u, 0x19C7E0u, 0x19C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7E8u;
label_19c7e8:
    // 0x19c7e8: 0xc060f54  jal         func_183D50
    ctx->pc = 0x19C7E8u;
    SET_GPR_U32(ctx, 31, 0x19C7F0u);
    ctx->pc = 0x19C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7E8u;
    // 0x19c7ec: 0x24100041  addiu       $s0, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D50u, 0x19C7E8u, 0x19C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7F0u;
label_19c7f0:
    // 0x19c7f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c7f4: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19C7F4u;
    {
        const bool branch_taken_0x19c7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19c7f4) {
            ctx->pc = 0x19C800u;
            goto label_19c800;
        }
    }
    ctx->pc = 0x19C7FCu;
    // 0x19c7fc: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x19c7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
label_19c800:
    // 0x19c800: 0xc060f40  jal         func_183D00
    ctx->pc = 0x19C800u;
    SET_GPR_U32(ctx, 31, 0x19C808u);
    ctx->pc = 0x183D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D00u, 0x19C800u, 0x19C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C808u;
label_19c808:
    // 0x19c808: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c80c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C80Cu;
    {
        const bool branch_taken_0x19c80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19c80c) {
            ctx->pc = 0x19C81Cu;
            goto label_19c81c;
        }
    }
    ctx->pc = 0x19C814u;
    // 0x19c814: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19c814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19c818: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x19c818u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_19c81c:
    // 0x19c81c: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19C81Cu;
    SET_GPR_U32(ctx, 31, 0x19C824u);
    ctx->pc = 0x19C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C81Cu;
    // 0x19c820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19C81Cu, 0x19C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C824u;
label_19c824:
    // 0x19c824: 0xc060600  jal         func_181800
    ctx->pc = 0x19C824u;
    SET_GPR_U32(ctx, 31, 0x19C82Cu);
    ctx->pc = 0x19C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C824u;
    // 0x19c828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19C824u, 0x19C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C82Cu;
label_19c82c:
    // 0x19c82c: 0xc05f790  jal         func_17DE40
    ctx->pc = 0x19C82Cu;
    SET_GPR_U32(ctx, 31, 0x19C834u);
    ctx->pc = 0x19C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C82Cu;
    // 0x19c830: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE40u, 0x19C82Cu, 0x19C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C834u;
label_19c834:
    // 0x19c834: 0xc05f780  jal         func_17DE00
    ctx->pc = 0x19C834u;
    SET_GPR_U32(ctx, 31, 0x19C83Cu);
    ctx->pc = 0x19C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C834u;
    // 0x19c838: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE00u, 0x19C834u, 0x19C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C83Cu;
label_19c83c:
    // 0x19c83c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c840: 0xa460f9d4  sh          $zero, -0x62C($v1)
    ctx->pc = 0x19c840u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FF9D4u, _value); } while (0);
    // 0x19c844: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c848: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c84c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C84Cu;
        // 0x19c850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C854u;
    // 0x19c854: 0x0  nop
    ctx->pc = 0x19c854u;
    // NOP
    // 0x19c858: 0x0  nop
    ctx->pc = 0x19c858u;
    // NOP
    // 0x19c85c: 0x0  nop
    ctx->pc = 0x19c85cu;
    // NOP
    // 0x19c860: 0x80674ec  j           func_19D3B0
    ctx->pc = 0x19C860u;
    ctx->pc = 0x19D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3B0u, 0x19C860u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19C868u;
    // 0x19c868: 0x0  nop
    ctx->pc = 0x19c868u;
    // NOP
    // 0x19c86c: 0x0  nop
    ctx->pc = 0x19c86cu;
    // NOP
    // 0x19c870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c874: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c87c: 0x9042f9c5  lbu         $v0, -0x63B($v0)
    ctx->pc = 0x19c87cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x19c880: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C880u;
    {
        const bool branch_taken_0x19c880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c880) {
            ctx->pc = 0x19C8B8u;
            goto label_19c8b8;
        }
    }
    ctx->pc = 0x19C888u;
    // 0x19c888: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c88c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c890: 0x9042f9c6  lbu         $v0, -0x63A($v0)
    ctx->pc = 0x19c890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C6u));
    // 0x19c894: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C894u;
    {
        const bool branch_taken_0x19c894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19c894) {
            ctx->pc = 0x19C8B8u;
            goto label_19c8b8;
        }
    }
    ctx->pc = 0x19C89Cu;
    // 0x19c89c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c8a0: 0xc0cd1d4  jal         func_334750
    ctx->pc = 0x19C8A0u;
    SET_GPR_U32(ctx, 31, 0x19C8A8u);
    ctx->pc = 0x19C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8A0u;
    // 0x19c8a4: 0x9044f9c0  lbu         $a0, -0x640($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334750u, 0x19C8A0u, 0x19C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8A8u;
label_19c8a8:
    // 0x19c8a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C8A8u;
    {
        const bool branch_taken_0x19c8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c8a8) {
            ctx->pc = 0x19C8B8u;
            goto label_19c8b8;
        }
    }
    ctx->pc = 0x19C8B0u;
    // 0x19c8b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19C8B0u;
    {
        const bool branch_taken_0x19c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8B0u;
        // 0x19c8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c8b0) {
            ctx->pc = 0x19C8BCu;
            goto label_19c8bc;
        }
    }
    ctx->pc = 0x19C8B8u;
label_19c8b8:
    // 0x19c8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c8bc:
    // 0x19c8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8C0u;
        // 0x19c8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C8C8u;
    // 0x19c8c8: 0x0  nop
    ctx->pc = 0x19c8c8u;
    // NOP
    // 0x19c8cc: 0x0  nop
    ctx->pc = 0x19c8ccu;
    // NOP
    // 0x19c8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c8d8: 0x8f829b94  lw          $v0, -0x646C($gp)
    ctx->pc = 0x19c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941588)));
    // 0x19c8dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C8DCu;
    {
        const bool branch_taken_0x19c8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c8dc) {
            ctx->pc = 0x19C900u;
            goto label_19c900;
        }
    }
    ctx->pc = 0x19C8E4u;
    // 0x19c8e4: 0xc066720  jal         func_199C80
    ctx->pc = 0x19C8E4u;
    SET_GPR_U32(ctx, 31, 0x19C8ECu);
    ctx->pc = 0x199C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199C80u, 0x19C8E4u, 0x19C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8ECu;
label_19c8ec:
    // 0x19c8ec: 0xc050284  jal         func_140A10
    ctx->pc = 0x19C8ECu;
    SET_GPR_U32(ctx, 31, 0x19C8F4u);
    ctx->pc = 0x19C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8ECu;
    // 0x19c8f0: 0x8f849b94  lw          $a0, -0x646C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19C8ECu, 0x19C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8F4u;
label_19c8f4:
    // 0x19c8f4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C8F4u;
    SET_GPR_U32(ctx, 31, 0x19C8FCu);
    ctx->pc = 0x19C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8F4u;
    // 0x19c8f8: 0x8f849b94  lw          $a0, -0x646C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C8F4u, 0x19C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8FCu;
label_19c8fc:
    // 0x19c8fc: 0xaf809b94  sw          $zero, -0x646C($gp)
    ctx->pc = 0x19c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941588), GPR_U32(ctx, 0));
label_19c900:
    // 0x19c900: 0xc06152c  jal         func_1854B0
    ctx->pc = 0x19C900u;
    SET_GPR_U32(ctx, 31, 0x19C908u);
    ctx->pc = 0x19C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C900u;
    // 0x19c904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1854B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854B0u, 0x19C900u, 0x19C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C908u;
label_19c908:
    // 0x19c908: 0xc0667dc  jal         func_199F70
    ctx->pc = 0x19C908u;
    SET_GPR_U32(ctx, 31, 0x19C910u);
    ctx->pc = 0x199F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199F70u, 0x19C908u, 0x19C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C910u;
label_19c910:
    // 0x19c910: 0xc0609b0  jal         func_1826C0
    ctx->pc = 0x19C910u;
    SET_GPR_U32(ctx, 31, 0x19C918u);
    ctx->pc = 0x19C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C910u;
    // 0x19c914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C0u, 0x19C910u, 0x19C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C918u;
label_19c918:
    // 0x19c918: 0xc05f894  jal         func_17E250
    ctx->pc = 0x19C918u;
    SET_GPR_U32(ctx, 31, 0x19C920u);
    ctx->pc = 0x17E250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E250u, 0x19C918u, 0x19C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C920u;
label_19c920:
    // 0x19c920: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c924: 0x8c64fa28  lw          $a0, -0x5D8($v1)
    ctx->pc = 0x19c924u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA28u));
    // 0x19c928: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C928u;
    {
        const bool branch_taken_0x19c928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c928) {
            ctx->pc = 0x19C940u;
            goto label_19c940;
        }
    }
    ctx->pc = 0x19C930u;
    // 0x19c930: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C930u;
    SET_GPR_U32(ctx, 31, 0x19C938u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C930u, 0x19C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C938u;
label_19c938:
    // 0x19c938: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c93c: 0xac60fa28  sw          $zero, -0x5D8($v1)
    ctx->pc = 0x19c93cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA28u, _value); } while (0);
label_19c940:
    // 0x19c940: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c944: 0x8c64fa2c  lw          $a0, -0x5D4($v1)
    ctx->pc = 0x19c944u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA2Cu));
    // 0x19c948: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C948u;
    {
        const bool branch_taken_0x19c948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c948) {
            ctx->pc = 0x19C960u;
            goto label_19c960;
        }
    }
    ctx->pc = 0x19C950u;
    // 0x19c950: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19C950u;
    SET_GPR_U32(ctx, 31, 0x19C958u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19C950u, 0x19C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C958u;
label_19c958:
    // 0x19c958: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c95c: 0xac60fa2c  sw          $zero, -0x5D4($v1)
    ctx->pc = 0x19c95cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA2Cu, _value); } while (0);
label_19c960:
    // 0x19c960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c964: 0x3e00008  jr          $ra
    ctx->pc = 0x19C964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C964u;
        // 0x19c968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C96Cu;
    // 0x19c96c: 0x0  nop
    ctx->pc = 0x19c96cu;
    // NOP
    // 0x19c970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c978: 0xc05f8b8  jal         func_17E2E0
    ctx->pc = 0x19C978u;
    SET_GPR_U32(ctx, 31, 0x19C980u);
    ctx->pc = 0x17E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E2E0u, 0x19C978u, 0x19C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C980u;
label_19c980:
    // 0x19c980: 0xc0609b0  jal         func_1826C0
    ctx->pc = 0x19C980u;
    SET_GPR_U32(ctx, 31, 0x19C988u);
    ctx->pc = 0x19C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C980u;
    // 0x19c984: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C0u, 0x19C980u, 0x19C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C988u;
label_19c988:
    // 0x19c988: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x19C988u;
    SET_GPR_U32(ctx, 31, 0x19C990u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x19C988u, 0x19C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C990u;
label_19c990:
    // 0x19c990: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19C990u;
    {
        const bool branch_taken_0x19c990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c990) {
            ctx->pc = 0x19CA0Cu;
            goto label_19ca0c;
        }
    }
    ctx->pc = 0x19C998u;
    // 0x19c998: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c99c: 0x8c63fa2c  lw          $v1, -0x5D4($v1)
    ctx->pc = 0x19c99cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA2Cu));
    // 0x19c9a0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x19c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19c9a4: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x19c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19c9a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C9A8u;
    {
        const bool branch_taken_0x19c9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c9a8) {
            ctx->pc = 0x19C9B8u;
            goto label_19c9b8;
        }
    }
    ctx->pc = 0x19C9B0u;
    // 0x19c9b0: 0xc06679c  jal         func_199E70
    ctx->pc = 0x19C9B0u;
    SET_GPR_U32(ctx, 31, 0x19C9B8u);
    ctx->pc = 0x199E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199E70u, 0x19C9B0u, 0x19C9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9B8u;
label_19c9b8:
    // 0x19c9b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19c9bc: 0x9464f9d4  lhu         $a0, -0x62C($v1)
    ctx->pc = 0x19c9bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x4FF9D4u));
    // 0x19c9c0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C9C0u;
    {
        const bool branch_taken_0x19c9c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c9c0) {
            ctx->pc = 0x19C9D0u;
            goto label_19c9d0;
        }
    }
    ctx->pc = 0x19C9C8u;
label_19c9c8:
    // 0x19c9c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19C9C8u;
    {
        const bool branch_taken_0x19c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9C8u;
        // 0x19c9cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9c8) {
            ctx->pc = 0x19CA10u;
            goto label_19ca10;
        }
    }
    ctx->pc = 0x19C9D0u;
label_19c9d0:
    // 0x19c9d0: 0xc050250  jal         func_140940
    ctx->pc = 0x19C9D0u;
    SET_GPR_U32(ctx, 31, 0x19C9D8u);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19C9D0u, 0x19C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9D8u;
label_19c9d8:
    // 0x19c9d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19C9D8u;
    {
        const bool branch_taken_0x19c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c9d8) {
            ctx->pc = 0x19CA0Cu;
            goto label_19ca0c;
        }
    }
    ctx->pc = 0x19C9E0u;
    // 0x19c9e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c9e4: 0x9444f9d4  lhu         $a0, -0x62C($v0)
    ctx->pc = 0x19c9e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x4FF9D4u));
    // 0x19c9e8: 0xc0518d8  jal         func_146360
    ctx->pc = 0x19C9E8u;
    SET_GPR_U32(ctx, 31, 0x19C9F0u);
    ctx->pc = 0x19C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9E8u;
    // 0x19c9ec: 0x24052752  addiu       $a1, $zero, 0x2752 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10066));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x19C9E8u, 0x19C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9F0u;
label_19c9f0:
    // 0x19c9f0: 0xaf829b94  sw          $v0, -0x646C($gp)
    ctx->pc = 0x19c9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941588), GPR_U32(ctx, 2));
    // 0x19c9f4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19C9F4u;
    SET_GPR_U32(ctx, 31, 0x19C9FCu);
    ctx->pc = 0x19C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9F4u;
    // 0x19c9f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19C9F4u, 0x19C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9FCu;
label_19c9fc:
    // 0x19c9fc: 0xc066738  jal         func_199CE0
    ctx->pc = 0x19C9FCu;
    SET_GPR_U32(ctx, 31, 0x19CA04u);
    ctx->pc = 0x199CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199CE0u, 0x19C9FCu, 0x19CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA04u;
label_19ca04:
    // 0x19ca04: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19CA04u;
    {
        const bool branch_taken_0x19ca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ca04) {
            ctx->pc = 0x19C9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c9c8;
        }
    }
    ctx->pc = 0x19CA0Cu;
label_19ca0c:
    // 0x19ca0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ca0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19ca10:
    // 0x19ca10: 0x3e00008  jr          $ra
    ctx->pc = 0x19CA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA10u;
        // 0x19ca14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CA18u;
    // 0x19ca18: 0x0  nop
    ctx->pc = 0x19ca18u;
    // NOP
    // 0x19ca1c: 0x0  nop
    ctx->pc = 0x19ca1cu;
    // NOP
    // 0x19ca20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ca24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ca28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ca2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ca30: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x19ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x19ca34: 0xac60fa28  sw          $zero, -0x5D8($v1)
    ctx->pc = 0x19ca34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA28u, _value); } while (0);
    // 0x19ca38: 0xac40fa2c  sw          $zero, -0x5D4($v0)
    ctx->pc = 0x19ca38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA2Cu, _value); } while (0);
label_19ca3c:
    // 0x19ca3c: 0xc0712bc  jal         func_1C4AF0
    ctx->pc = 0x19CA3Cu;
    SET_GPR_U32(ctx, 31, 0x19CA44u);
    ctx->pc = 0x1C4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4AF0u, 0x19CA3Cu, 0x19CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA44u;
label_19ca44:
    // 0x19ca44: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19ca44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19ca48: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19ca48u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19ca4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ca4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca50: 0x24a5d720  addiu       $a1, $a1, -0x28E0
    ctx->pc = 0x19ca50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956832));
    // 0x19ca54: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x19ca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x19ca58: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19ca58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19ca5c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19CA5Cu;
    SET_GPR_U32(ctx, 31, 0x19CA64u);
    ctx->pc = 0x19CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA5Cu;
    // 0x19ca60: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19CA5Cu, 0x19CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA64u;
label_19ca64:
    // 0x19ca64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19ca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ca68: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19CA68u;
    {
        const bool branch_taken_0x19ca68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19ca68) {
            ctx->pc = 0x19CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ca3c;
        }
    }
    ctx->pc = 0x19CA70u;
    // 0x19ca70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ca70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ca74: 0x3e00008  jr          $ra
    ctx->pc = 0x19CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA74u;
        // 0x19ca78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CA7Cu;
    // 0x19ca7c: 0x0  nop
    ctx->pc = 0x19ca7cu;
    // NOP
    ctx->pc = 0x19ca80u;
}
