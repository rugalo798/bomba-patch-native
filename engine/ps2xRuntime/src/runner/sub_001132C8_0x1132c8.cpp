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

// Function: sub_001132C8
// Address: 0x1132c8 - 0x113368
void sub_001132C8_0x1132c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001132C8_0x1132c8");
#endif

    switch (ctx->pc) {
        case 0x113310u: goto label_113310;
        case 0x11331cu: goto label_11331c;
        case 0x113344u: goto label_113344;
        case 0x11334cu: goto label_11334c;
        default: break;
    }

    ctx->pc = 0x1132c8u;

    // 0x1132c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1132c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1132cc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1132ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1132d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1132d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1132d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1132d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1132d8: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1132d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1132dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1132dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1132e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1132e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1132e4: 0xae035360  sw          $v1, 0x5360($s0)
    ctx->pc = 0x1132e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x355360u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355360u, _value); } while (0);
    // 0x1132e8: 0x8e025360  lw          $v0, 0x5360($s0)
    ctx->pc = 0x1132e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355360u));
    // 0x1132ec: 0xac825364  sw          $v0, 0x5364($a0)
    ctx->pc = 0x1132ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x355364u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355364u, _value); } while (0);
    // 0x1132f0: 0x8e035360  lw          $v1, 0x5360($s0)
    ctx->pc = 0x1132f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355360u));
    // 0x1132f4: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1132F4u;
    {
        const bool branch_taken_0x1132f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1132F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132F4u;
        // 0x1132f8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1132f4) {
            ctx->pc = 0x113310u;
            goto label_113310;
        }
    }
    ctx->pc = 0x1132FCu;
    // 0x1132fc: 0xae005360  sw          $zero, 0x5360($s0)
    ctx->pc = 0x1132fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21344), GPR_U32(ctx, 0));
    // 0x113300: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113304: 0xac405334  sw          $zero, 0x5334($v0)
    ctx->pc = 0x113304u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x355334u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355334u, _value); } while (0);
    // 0x113308: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x113308u;
    {
        const bool branch_taken_0x113308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113308u;
        // 0x11330c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113308) {
            ctx->pc = 0x11335Cu;
            goto label_11335c;
        }
    }
    ctx->pc = 0x113310u;
label_113310:
    // 0x113310: 0x8c445328  lw          $a0, 0x5328($v0)
    ctx->pc = 0x113310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21288)));
    // 0x113314: 0xc0414e4  jal         func_105390
    ctx->pc = 0x113314u;
    SET_GPR_U32(ctx, 31, 0x11331Cu);
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x113314u, 0x11331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11331Cu;
label_11331c:
    // 0x11331c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x11331cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x113320: 0x8c625314  lw          $v0, 0x5314($v1)
    ctx->pc = 0x113320u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355314u));
    // 0x113324: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x113324u;
    {
        const bool branch_taken_0x113324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113324u;
        // 0x113328: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113324) {
            ctx->pc = 0x11334Cu;
            goto label_11334c;
        }
    }
    ctx->pc = 0x11332Cu;
    // 0x11332c: 0x8c4330c0  lw          $v1, 0x30C0($v0)
    ctx->pc = 0x11332cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12480)));
    // 0x113330: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x113330u;
    {
        const bool branch_taken_0x113330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x113334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113330u;
        // 0x113334: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113330) {
            ctx->pc = 0x11334Cu;
            goto label_11334c;
        }
    }
    ctx->pc = 0x113338u;
    // 0x113338: 0x8c445320  lw          $a0, 0x5320($v0)
    ctx->pc = 0x113338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21280)));
    // 0x11333c: 0xc0414e4  jal         func_105390
    ctx->pc = 0x11333Cu;
    SET_GPR_U32(ctx, 31, 0x113344u);
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x11333Cu, 0x113344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113344u;
label_113344:
    // 0x113344: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x113344u;
    {
        const bool branch_taken_0x113344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x113344) {
            ctx->pc = 0x113354u;
            goto label_113354;
        }
    }
    ctx->pc = 0x11334Cu;
label_11334c:
    // 0x11334c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x11334cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113350: 0xac405334  sw          $zero, 0x5334($v0)
    ctx->pc = 0x113350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x355334u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355334u, _value); } while (0);
label_113354:
    // 0x113354: 0xae005360  sw          $zero, 0x5360($s0)
    ctx->pc = 0x113354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21344), GPR_U32(ctx, 0));
    // 0x113358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x113358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11335c:
    // 0x11335c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11335cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113360: 0x3e00008  jr          $ra
    ctx->pc = 0x113360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113360u;
        // 0x113364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113368u;
}
