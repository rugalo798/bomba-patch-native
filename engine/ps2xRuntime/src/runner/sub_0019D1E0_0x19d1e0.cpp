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

// Function: sub_0019D1E0
// Address: 0x19d1e0 - 0x19d630
void sub_0019D1E0_0x19d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D1E0_0x19d1e0");
#endif

    switch (ctx->pc) {
        case 0x19d1f4u: goto label_19d1f4;
        case 0x19d200u: goto label_19d200;
        case 0x19d214u: goto label_19d214;
        case 0x19d21cu: goto label_19d21c;
        case 0x19d248u: goto label_19d248;
        case 0x19d258u: goto label_19d258;
        case 0x19d270u: goto label_19d270;
        case 0x19d290u: goto label_19d290;
        case 0x19d2b0u: goto label_19d2b0;
        case 0x19d2d0u: goto label_19d2d0;
        case 0x19d2f0u: goto label_19d2f0;
        case 0x19d310u: goto label_19d310;
        case 0x19d330u: goto label_19d330;
        case 0x19d350u: goto label_19d350;
        case 0x19d370u: goto label_19d370;
        case 0x19d390u: goto label_19d390;
        case 0x19d3b0u: goto label_19d3b0;
        case 0x19d3c0u: goto label_19d3c0;
        case 0x19d3d8u: goto label_19d3d8;
        case 0x19d3e8u: goto label_19d3e8;
        case 0x19d400u: goto label_19d400;
        case 0x19d410u: goto label_19d410;
        case 0x19d42cu: goto label_19d42c;
        case 0x19d448u: goto label_19d448;
        case 0x19d46cu: goto label_19d46c;
        case 0x19d4b4u: goto label_19d4b4;
        case 0x19d4bcu: goto label_19d4bc;
        case 0x19d4dcu: goto label_19d4dc;
        case 0x19d4fcu: goto label_19d4fc;
        case 0x19d504u: goto label_19d504;
        case 0x19d524u: goto label_19d524;
        case 0x19d544u: goto label_19d544;
        case 0x19d54cu: goto label_19d54c;
        case 0x19d56cu: goto label_19d56c;
        case 0x19d58cu: goto label_19d58c;
        case 0x19d594u: goto label_19d594;
        case 0x19d5b4u: goto label_19d5b4;
        case 0x19d5c8u: goto label_19d5c8;
        case 0x19d5d0u: goto label_19d5d0;
        case 0x19d5ecu: goto label_19d5ec;
        case 0x19d60cu: goto label_19d60c;
        case 0x19d620u: goto label_19d620;
        default: break;
    }

    ctx->pc = 0x19d1e0u;

    // 0x19d1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d1e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19d1e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d1ec: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x19D1ECu;
    SET_GPR_U32(ctx, 31, 0x19D1F4u);
    ctx->pc = 0x19D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D1ECu;
    // 0x19d1f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x19D1ECu, 0x19D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D1F4u;
label_19d1f4:
    // 0x19d1f4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x19d1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x19d1f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19d1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d1fc: 0x2610fdd8  addiu       $s0, $s0, -0x228
    ctx->pc = 0x19d1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966744));
label_19d200:
    // 0x19d200: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19d200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19d204: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D204u;
    {
        const bool branch_taken_0x19d204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d204) {
            ctx->pc = 0x19D220u;
            goto label_19d220;
        }
    }
    ctx->pc = 0x19D20Cu;
    // 0x19d20c: 0xc050284  jal         func_140A10
    ctx->pc = 0x19D20Cu;
    SET_GPR_U32(ctx, 31, 0x19D214u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19D20Cu, 0x19D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D214u;
label_19d214:
    // 0x19d214: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D214u;
    SET_GPR_U32(ctx, 31, 0x19D21Cu);
    ctx->pc = 0x19D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D214u;
    // 0x19d218: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D214u, 0x19D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D21Cu;
label_19d21c:
    // 0x19d21c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x19d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_19d220:
    // 0x19d220: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19d220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19d224: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x19d224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19d228: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x19D228u;
    {
        const bool branch_taken_0x19d228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D228u;
        // 0x19d22c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d228) {
            ctx->pc = 0x19D200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d200;
        }
    }
    ctx->pc = 0x19D230u;
    // 0x19d230: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d234: 0x8c44f9e4  lw          $a0, -0x61C($v0)
    ctx->pc = 0x19d234u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9E4u));
    // 0x19d238: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D238u;
    {
        const bool branch_taken_0x19d238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d238) {
            ctx->pc = 0x19D250u;
            goto label_19d250;
        }
    }
    ctx->pc = 0x19D240u;
    // 0x19d240: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D240u;
    SET_GPR_U32(ctx, 31, 0x19D248u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D240u, 0x19D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D248u;
label_19d248:
    // 0x19d248: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d24c: 0xac40f9e4  sw          $zero, -0x61C($v0)
    ctx->pc = 0x19d24cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E4u, _value); } while (0);
label_19d250:
    // 0x19d250: 0xc067868  jal         func_19E1A0
    ctx->pc = 0x19D250u;
    SET_GPR_U32(ctx, 31, 0x19D258u);
    ctx->pc = 0x19E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E1A0u, 0x19D250u, 0x19D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D258u;
label_19d258:
    // 0x19d258: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d25c: 0x8c64fa1c  lw          $a0, -0x5E4($v1)
    ctx->pc = 0x19d25cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA1Cu));
    // 0x19d260: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D260u;
    {
        const bool branch_taken_0x19d260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d260) {
            ctx->pc = 0x19D278u;
            goto label_19d278;
        }
    }
    ctx->pc = 0x19D268u;
    // 0x19d268: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D268u;
    SET_GPR_U32(ctx, 31, 0x19D270u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D268u, 0x19D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D270u;
label_19d270:
    // 0x19d270: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d274: 0xac60fa1c  sw          $zero, -0x5E4($v1)
    ctx->pc = 0x19d274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA1Cu, _value); } while (0);
label_19d278:
    // 0x19d278: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d27c: 0x8c64fa20  lw          $a0, -0x5E0($v1)
    ctx->pc = 0x19d27cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA20u));
    // 0x19d280: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D280u;
    {
        const bool branch_taken_0x19d280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d280) {
            ctx->pc = 0x19D298u;
            goto label_19d298;
        }
    }
    ctx->pc = 0x19D288u;
    // 0x19d288: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D288u;
    SET_GPR_U32(ctx, 31, 0x19D290u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D288u, 0x19D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D290u;
label_19d290:
    // 0x19d290: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d294: 0xac60fa20  sw          $zero, -0x5E0($v1)
    ctx->pc = 0x19d294u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA20u, _value); } while (0);
label_19d298:
    // 0x19d298: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d29c: 0x8c64fa24  lw          $a0, -0x5DC($v1)
    ctx->pc = 0x19d29cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA24u));
    // 0x19d2a0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D2A0u;
    {
        const bool branch_taken_0x19d2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2a0) {
            ctx->pc = 0x19D2B8u;
            goto label_19d2b8;
        }
    }
    ctx->pc = 0x19D2A8u;
    // 0x19d2a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D2A8u;
    SET_GPR_U32(ctx, 31, 0x19D2B0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D2A8u, 0x19D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2B0u;
label_19d2b0:
    // 0x19d2b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2b4: 0xac60fa24  sw          $zero, -0x5DC($v1)
    ctx->pc = 0x19d2b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA24u, _value); } while (0);
label_19d2b8:
    // 0x19d2b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2bc: 0x8c64fa00  lw          $a0, -0x600($v1)
    ctx->pc = 0x19d2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x19d2c0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D2C0u;
    {
        const bool branch_taken_0x19d2c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2c0) {
            ctx->pc = 0x19D2D8u;
            goto label_19d2d8;
        }
    }
    ctx->pc = 0x19D2C8u;
    // 0x19d2c8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D2C8u;
    SET_GPR_U32(ctx, 31, 0x19D2D0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D2C8u, 0x19D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2D0u;
label_19d2d0:
    // 0x19d2d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2d4: 0xac60fa00  sw          $zero, -0x600($v1)
    ctx->pc = 0x19d2d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
label_19d2d8:
    // 0x19d2d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2dc: 0x8c64fa04  lw          $a0, -0x5FC($v1)
    ctx->pc = 0x19d2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA04u));
    // 0x19d2e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D2E0u;
    {
        const bool branch_taken_0x19d2e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2e0) {
            ctx->pc = 0x19D2F8u;
            goto label_19d2f8;
        }
    }
    ctx->pc = 0x19D2E8u;
    // 0x19d2e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D2E8u;
    SET_GPR_U32(ctx, 31, 0x19D2F0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D2E8u, 0x19D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2F0u;
label_19d2f0:
    // 0x19d2f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2f4: 0xac60fa04  sw          $zero, -0x5FC($v1)
    ctx->pc = 0x19d2f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
label_19d2f8:
    // 0x19d2f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d2fc: 0x8c64fa08  lw          $a0, -0x5F8($v1)
    ctx->pc = 0x19d2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA08u));
    // 0x19d300: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D300u;
    {
        const bool branch_taken_0x19d300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d300) {
            ctx->pc = 0x19D318u;
            goto label_19d318;
        }
    }
    ctx->pc = 0x19D308u;
    // 0x19d308: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D308u;
    SET_GPR_U32(ctx, 31, 0x19D310u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D308u, 0x19D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D310u;
label_19d310:
    // 0x19d310: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d314: 0xac60fa08  sw          $zero, -0x5F8($v1)
    ctx->pc = 0x19d314u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA08u, _value); } while (0);
label_19d318:
    // 0x19d318: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d31c: 0x8c64fa0c  lw          $a0, -0x5F4($v1)
    ctx->pc = 0x19d31cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA0Cu));
    // 0x19d320: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D320u;
    {
        const bool branch_taken_0x19d320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d320) {
            ctx->pc = 0x19D338u;
            goto label_19d338;
        }
    }
    ctx->pc = 0x19D328u;
    // 0x19d328: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D328u;
    SET_GPR_U32(ctx, 31, 0x19D330u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D328u, 0x19D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D330u;
label_19d330:
    // 0x19d330: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d334: 0xac60fa0c  sw          $zero, -0x5F4($v1)
    ctx->pc = 0x19d334u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA0Cu, _value); } while (0);
label_19d338:
    // 0x19d338: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d33c: 0x8c64fa10  lw          $a0, -0x5F0($v1)
    ctx->pc = 0x19d33cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x19d340: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D340u;
    {
        const bool branch_taken_0x19d340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d340) {
            ctx->pc = 0x19D358u;
            goto label_19d358;
        }
    }
    ctx->pc = 0x19D348u;
    // 0x19d348: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D348u;
    SET_GPR_U32(ctx, 31, 0x19D350u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D348u, 0x19D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D350u;
label_19d350:
    // 0x19d350: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d354: 0xac60fa10  sw          $zero, -0x5F0($v1)
    ctx->pc = 0x19d354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA10u, _value); } while (0);
label_19d358:
    // 0x19d358: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d35c: 0x8c64fa14  lw          $a0, -0x5EC($v1)
    ctx->pc = 0x19d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x19d360: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D360u;
    {
        const bool branch_taken_0x19d360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d360) {
            ctx->pc = 0x19D378u;
            goto label_19d378;
        }
    }
    ctx->pc = 0x19D368u;
    // 0x19d368: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D368u;
    SET_GPR_U32(ctx, 31, 0x19D370u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D368u, 0x19D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D370u;
label_19d370:
    // 0x19d370: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d374: 0xac60fa14  sw          $zero, -0x5EC($v1)
    ctx->pc = 0x19d374u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA14u, _value); } while (0);
label_19d378:
    // 0x19d378: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d37c: 0x8c64fa18  lw          $a0, -0x5E8($v1)
    ctx->pc = 0x19d37cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x19d380: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D380u;
    {
        const bool branch_taken_0x19d380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d380) {
            ctx->pc = 0x19D398u;
            goto label_19d398;
        }
    }
    ctx->pc = 0x19D388u;
    // 0x19d388: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D388u;
    SET_GPR_U32(ctx, 31, 0x19D390u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D388u, 0x19D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D390u;
label_19d390:
    // 0x19d390: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d394: 0xac60fa18  sw          $zero, -0x5E8($v1)
    ctx->pc = 0x19d394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA18u, _value); } while (0);
label_19d398:
    // 0x19d398: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d3a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x19D3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3A4u;
        // 0x19d3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D3ACu;
    // 0x19d3ac: 0x0  nop
    ctx->pc = 0x19d3acu;
    // NOP
label_19d3b0:
    // 0x19d3b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19d3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19d3b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19d3b8: 0xc0712f8  jal         func_1C4BE0
    ctx->pc = 0x19D3B8u;
    SET_GPR_U32(ctx, 31, 0x19D3C0u);
    ctx->pc = 0x19D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D3B8u;
    // 0x19d3bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BE0u, 0x19D3B8u, 0x19D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3C0u;
label_19d3c0:
    // 0x19d3c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d3c4: 0x24054266  addiu       $a1, $zero, 0x4266
    ctx->pc = 0x19d3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16998));
    // 0x19d3c8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19d3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d3cc: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19d3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19d3d0: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19D3D0u;
    SET_GPR_U32(ctx, 31, 0x19D3D8u);
    ctx->pc = 0x19D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D3D0u;
    // 0x19d3d4: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19D3D0u, 0x19D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3D8u;
label_19d3d8:
    // 0x19d3d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d3e0: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19D3E0u;
    SET_GPR_U32(ctx, 31, 0x19D3E8u);
    ctx->pc = 0x19D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D3E0u;
    // 0x19d3e4: 0xac62fdd8  sw          $v0, -0x228($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19D3E0u, 0x19D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3E8u;
label_19d3e8:
    // 0x19d3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d3ec: 0x24054267  addiu       $a1, $zero, 0x4267
    ctx->pc = 0x19d3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16999));
    // 0x19d3f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19d3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d3f4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19d3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19d3f8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19D3F8u;
    SET_GPR_U32(ctx, 31, 0x19D400u);
    ctx->pc = 0x19D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D3F8u;
    // 0x19d3fc: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19D3F8u, 0x19D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D400u;
label_19d400:
    // 0x19d400: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d408: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19D408u;
    SET_GPR_U32(ctx, 31, 0x19D410u);
    ctx->pc = 0x19D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D408u;
    // 0x19d40c: 0xac62fddc  sw          $v0, -0x224($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966748), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19D408u, 0x19D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D410u;
label_19d410:
    // 0x19d410: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19d410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19d414: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d418: 0x24a5d910  addiu       $a1, $a1, -0x26F0
    ctx->pc = 0x19d418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    // 0x19d41c: 0x3444230e  ori         $a0, $v0, 0x230E
    ctx->pc = 0x19d41cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8974);
    // 0x19d420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19d420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d424: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x19D424u;
    SET_GPR_U32(ctx, 31, 0x19D42Cu);
    ctx->pc = 0x19D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D424u;
    // 0x19d428: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x19D424u, 0x19D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D42Cu;
label_19d42c:
    // 0x19d42c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d430: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19D430u;
    {
        const bool branch_taken_0x19d430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d430) {
            ctx->pc = 0x19D410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d410;
        }
    }
    ctx->pc = 0x19D438u;
    // 0x19d438: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d43c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x19d43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x19d440: 0xac40f9e4  sw          $zero, -0x61C($v0)
    ctx->pc = 0x19d440u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E4u, _value); } while (0);
    // 0x19d444: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x19d444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_19d448:
    // 0x19d448: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19d448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19d44c: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d450: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d450u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d454: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d458: 0x34441931  ori         $a0, $v0, 0x1931
    ctx->pc = 0x19d458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6449);
    // 0x19d45c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x19d45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19d460: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d464: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D464u;
    SET_GPR_U32(ctx, 31, 0x19D46Cu);
    ctx->pc = 0x19D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D464u;
    // 0x19d468: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D464u, 0x19D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D46Cu;
label_19d46c:
    // 0x19d46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d470: 0x1443fff5  bne         $v0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x19D470u;
    {
        const bool branch_taken_0x19d470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d470) {
            ctx->pc = 0x19D448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d448;
        }
    }
    ctx->pc = 0x19D478u;
    // 0x19d478: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d47c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x19d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x19d480: 0xac40f9e8  sw          $zero, -0x618($v0)
    ctx->pc = 0x19d480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
    // 0x19d484: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d488: 0xac40f9ec  sw          $zero, -0x614($v0)
    ctx->pc = 0x19d488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9ECu, _value); } while (0);
    // 0x19d48c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d490: 0xac40f9f0  sw          $zero, -0x610($v0)
    ctx->pc = 0x19d490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F0u, _value); } while (0);
    // 0x19d494: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d498: 0xac40f9f4  sw          $zero, -0x60C($v0)
    ctx->pc = 0x19d498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F4u, _value); } while (0);
    // 0x19d49c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d4a0: 0xac40f9f8  sw          $zero, -0x608($v0)
    ctx->pc = 0x19d4a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F8u, _value); } while (0);
    // 0x19d4a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d4a8: 0xac40f9fc  sw          $zero, -0x604($v0)
    ctx->pc = 0x19d4a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9FCu, _value); } while (0);
    // 0x19d4ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d4b0: 0xa440fdf6  sh          $zero, -0x20A($v0)
    ctx->pc = 0x19d4b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDF6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF6u, _value); } while (0);
label_19d4b4:
    // 0x19d4b4: 0xc0712f4  jal         func_1C4BD0
    ctx->pc = 0x19D4B4u;
    SET_GPR_U32(ctx, 31, 0x19D4BCu);
    ctx->pc = 0x1C4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BD0u, 0x19D4B4u, 0x19D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4BCu;
label_19d4bc:
    // 0x19d4bc: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d4c0: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d4c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d4c8: 0x24a5e280  addiu       $a1, $a1, -0x1D80
    ctx->pc = 0x19d4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959744));
    // 0x19d4cc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x19d4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x19d4d0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19d4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d4d4: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D4D4u;
    SET_GPR_U32(ctx, 31, 0x19D4DCu);
    ctx->pc = 0x19D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D4D4u;
    // 0x19d4d8: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D4D4u, 0x19D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4DCu;
label_19d4dc:
    // 0x19d4dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d4e0: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D4E0u;
    {
        const bool branch_taken_0x19d4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d4e0) {
            ctx->pc = 0x19D4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d4b4;
        }
    }
    ctx->pc = 0x19D4E8u;
    // 0x19d4e8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d4ec: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x19d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x19d4f0: 0xac40fa1c  sw          $zero, -0x5E4($v0)
    ctx->pc = 0x19d4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA1Cu, _value); } while (0);
    // 0x19d4f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d4f8: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x19d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_19d4fc:
    // 0x19d4fc: 0xc0712e0  jal         func_1C4B80
    ctx->pc = 0x19D4FCu;
    SET_GPR_U32(ctx, 31, 0x19D504u);
    ctx->pc = 0x1C4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B80u, 0x19D4FCu, 0x19D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D504u;
label_19d504:
    // 0x19d504: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d508: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d508u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d50c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d510: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d514: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x19d514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x19d518: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d51c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D51Cu;
    SET_GPR_U32(ctx, 31, 0x19D524u);
    ctx->pc = 0x19D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D51Cu;
    // 0x19d520: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D51Cu, 0x19D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D524u;
label_19d524:
    // 0x19d524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d528: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D528u;
    {
        const bool branch_taken_0x19d528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d528) {
            ctx->pc = 0x19D4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d4fc;
        }
    }
    ctx->pc = 0x19D530u;
    // 0x19d530: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d534: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x19d534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x19d538: 0xac40fa20  sw          $zero, -0x5E0($v0)
    ctx->pc = 0x19d538u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA20u, _value); } while (0);
    // 0x19d53c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19d540: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x19d540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_19d544:
    // 0x19d544: 0xc0712d8  jal         func_1C4B60
    ctx->pc = 0x19D544u;
    SET_GPR_U32(ctx, 31, 0x19D54Cu);
    ctx->pc = 0x1C4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B60u, 0x19D544u, 0x19D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D54Cu;
label_19d54c:
    // 0x19d54c: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d550: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d550u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d558: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d55c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19d55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19d560: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d564: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D564u;
    SET_GPR_U32(ctx, 31, 0x19D56Cu);
    ctx->pc = 0x19D568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D564u;
    // 0x19d568: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D564u, 0x19D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D56Cu;
label_19d56c:
    // 0x19d56c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d570: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D570u;
    {
        const bool branch_taken_0x19d570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d570) {
            ctx->pc = 0x19D544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d544;
        }
    }
    ctx->pc = 0x19D578u;
    // 0x19d578: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d57c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x19d57cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x19d580: 0xac40fa24  sw          $zero, -0x5DC($v0)
    ctx->pc = 0x19d580u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA24u, _value); } while (0);
    // 0x19d584: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19d584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19d588: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x19d588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_19d58c:
    // 0x19d58c: 0xc0712d0  jal         func_1C4B40
    ctx->pc = 0x19D58Cu;
    SET_GPR_U32(ctx, 31, 0x19D594u);
    ctx->pc = 0x1C4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B40u, 0x19D58Cu, 0x19D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D594u;
label_19d594:
    // 0x19d594: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d598: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d598u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d59c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d5a0: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d5a4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x19d5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19d5a8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d5ac: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D5ACu;
    SET_GPR_U32(ctx, 31, 0x19D5B4u);
    ctx->pc = 0x19D5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D5ACu;
    // 0x19d5b0: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D5ACu, 0x19D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5B4u;
label_19d5b4:
    // 0x19d5b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19d5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d5b8: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D5B8u;
    {
        const bool branch_taken_0x19d5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19d5b8) {
            ctx->pc = 0x19D58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d58c;
        }
    }
    ctx->pc = 0x19D5C0u;
    // 0x19d5c0: 0xc0677a4  jal         func_19DE90
    ctx->pc = 0x19D5C0u;
    SET_GPR_U32(ctx, 31, 0x19D5C8u);
    ctx->pc = 0x19DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE90u, 0x19D5C0u, 0x19D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5C8u;
label_19d5c8:
    // 0x19d5c8: 0xc0712f0  jal         func_1C4BC0
    ctx->pc = 0x19D5C8u;
    SET_GPR_U32(ctx, 31, 0x19D5D0u);
    ctx->pc = 0x1C4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BC0u, 0x19D5C8u, 0x19D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5D0u;
label_19d5d0:
    // 0x19d5d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19d5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d5d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d5d8: 0xac40fa00  sw          $zero, -0x600($v0)
    ctx->pc = 0x19d5d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
    // 0x19d5dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d5e0: 0xac40fa04  sw          $zero, -0x5FC($v0)
    ctx->pc = 0x19d5e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
    // 0x19d5e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d5e8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x19d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_19d5ec:
    // 0x19d5ec: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d5f0: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d5f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d5f8: 0x24a5e070  addiu       $a1, $a1, -0x1F90
    ctx->pc = 0x19d5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
    // 0x19d5fc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x19d5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x19d600: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19d600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d604: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D604u;
    SET_GPR_U32(ctx, 31, 0x19D60Cu);
    ctx->pc = 0x19D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D604u;
    // 0x19d608: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D604u, 0x19D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D60Cu;
label_19d60c:
    // 0x19d60c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19d60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d610: 0x1444fff6  bne         $v0, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19D610u;
    {
        const bool branch_taken_0x19d610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19d610) {
            ctx->pc = 0x19D5ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d5ec;
        }
    }
    ctx->pc = 0x19D618u;
    // 0x19d618: 0xc0676b8  jal         func_19DAE0
    ctx->pc = 0x19D618u;
    SET_GPR_U32(ctx, 31, 0x19D620u);
    ctx->pc = 0x19DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DAE0u, 0x19D618u, 0x19D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D620u;
label_19d620:
    // 0x19d620: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19d620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d628: 0x3e00008  jr          $ra
    ctx->pc = 0x19D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D628u;
        // 0x19d62c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D630u;
}
