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

// Function: sub_0034D1B0
// Address: 0x34d1b0 - 0x34d2f0
void sub_0034D1B0_0x34d1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D1B0_0x34d1b0");
#endif

    switch (ctx->pc) {
        case 0x34d1e0u: goto label_34d1e0;
        case 0x34d1f4u: goto label_34d1f4;
        case 0x34d200u: goto label_34d200;
        case 0x34d20cu: goto label_34d20c;
        case 0x34d218u: goto label_34d218;
        case 0x34d224u: goto label_34d224;
        case 0x34d230u: goto label_34d230;
        case 0x34d23cu: goto label_34d23c;
        case 0x34d254u: goto label_34d254;
        case 0x34d26cu: goto label_34d26c;
        case 0x34d27cu: goto label_34d27c;
        case 0x34d288u: goto label_34d288;
        case 0x34d298u: goto label_34d298;
        case 0x34d2a8u: goto label_34d2a8;
        case 0x34d2b4u: goto label_34d2b4;
        case 0x34d2c4u: goto label_34d2c4;
        case 0x34d2ccu: goto label_34d2cc;
        default: break;
    }

    ctx->pc = 0x34d1b0u;

    // 0x34d1b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x34d1b4: 0x240500e3  addiu       $a1, $zero, 0xE3
    ctx->pc = 0x34d1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x34d1b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34d1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x34d1bc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x34d1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34d1c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34d1c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34d1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34d1c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34d1c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1cc: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x34d1ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34d1d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34d1d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1d8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x34D1D8u;
    SET_GPR_U32(ctx, 31, 0x34D1E0u);
    ctx->pc = 0x34D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1D8u;
    // 0x34d1dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x34D1D8u, 0x34D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1E0u;
label_34d1e0:
    // 0x34d1e0: 0x8e71003c  lw          $s1, 0x3C($s3)
    ctx->pc = 0x34d1e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x34d1e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D1ECu;
    SET_GPR_U32(ctx, 31, 0x34D1F4u);
    ctx->pc = 0x34D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1ECu;
    // 0x34d1f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D1ECu, 0x34D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D1F4u;
label_34d1f4:
    // 0x34d1f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1f8: 0xc0d32cc  jal         func_34CB30
    ctx->pc = 0x34D1F8u;
    SET_GPR_U32(ctx, 31, 0x34D200u);
    ctx->pc = 0x34D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1F8u;
    // 0x34d1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34CB30u, 0x34D1F8u, 0x34D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D200u;
label_34d200:
    // 0x34d200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d204: 0xc0d31d4  jal         func_34C750
    ctx->pc = 0x34D204u;
    SET_GPR_U32(ctx, 31, 0x34D20Cu);
    ctx->pc = 0x34D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D204u;
    // 0x34d208: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C750u, 0x34D204u, 0x34D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D20Cu;
label_34d20c:
    // 0x34d20c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d210: 0xc0d2f9c  jal         func_34BE70
    ctx->pc = 0x34D210u;
    SET_GPR_U32(ctx, 31, 0x34D218u);
    ctx->pc = 0x34D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D210u;
    // 0x34d214: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BE70u, 0x34D210u, 0x34D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D218u;
label_34d218:
    // 0x34d218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d21c: 0xc0d30ec  jal         func_34C3B0
    ctx->pc = 0x34D21Cu;
    SET_GPR_U32(ctx, 31, 0x34D224u);
    ctx->pc = 0x34D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D21Cu;
    // 0x34d220: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C3B0u, 0x34D21Cu, 0x34D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D224u;
label_34d224:
    // 0x34d224: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d228: 0xc0d301c  jal         func_34C070
    ctx->pc = 0x34D228u;
    SET_GPR_U32(ctx, 31, 0x34D230u);
    ctx->pc = 0x34D22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D228u;
    // 0x34d22c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C070u, 0x34D228u, 0x34D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D230u;
label_34d230:
    // 0x34d230: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d234: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D234u;
    SET_GPR_U32(ctx, 31, 0x34D23Cu);
    ctx->pc = 0x34D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D234u;
    // 0x34d238: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D234u, 0x34D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D23Cu;
label_34d23c:
    // 0x34d23c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d23cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34d240: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34D240u;
    {
        const bool branch_taken_0x34d240 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34d240) {
            ctx->pc = 0x34D258u;
            goto label_34d258;
        }
    }
    ctx->pc = 0x34D248u;
    // 0x34d248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d24c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D24Cu;
    SET_GPR_U32(ctx, 31, 0x34D254u);
    ctx->pc = 0x34D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D24Cu;
    // 0x34d250: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D24Cu, 0x34D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D254u;
label_34d254:
    // 0x34d254: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d254u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34d258:
    // 0x34d258: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34D258u;
    {
        const bool branch_taken_0x34d258 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34d258) {
            ctx->pc = 0x34D270u;
            goto label_34d270;
        }
    }
    ctx->pc = 0x34D260u;
    // 0x34d260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d264: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D264u;
    SET_GPR_U32(ctx, 31, 0x34D26Cu);
    ctx->pc = 0x34D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D264u;
    // 0x34d268: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D264u, 0x34D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D26Cu;
label_34d26c:
    // 0x34d26c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d26cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34d270:
    // 0x34d270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D274u;
    SET_GPR_U32(ctx, 31, 0x34D27Cu);
    ctx->pc = 0x34D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D274u;
    // 0x34d278: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D274u, 0x34D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D27Cu;
label_34d27c:
    // 0x34d27c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d280: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D280u;
    SET_GPR_U32(ctx, 31, 0x34D288u);
    ctx->pc = 0x34D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D280u;
    // 0x34d284: 0x240500b3  addiu       $a1, $zero, 0xB3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D280u, 0x34D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D288u;
label_34d288:
    // 0x34d288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d28c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d290: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D290u;
    SET_GPR_U32(ctx, 31, 0x34D298u);
    ctx->pc = 0x34D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D290u;
    // 0x34d294: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D290u, 0x34D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D298u;
label_34d298:
    // 0x34d298: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x34d298u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x34d29c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d2a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D2A0u;
    SET_GPR_U32(ctx, 31, 0x34D2A8u);
    ctx->pc = 0x34D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D2A0u;
    // 0x34d2a4: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D2A0u, 0x34D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2A8u;
label_34d2a8:
    // 0x34d2a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34d2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d2ac: 0xc0d2e60  jal         func_34B980
    ctx->pc = 0x34D2ACu;
    SET_GPR_U32(ctx, 31, 0x34D2B4u);
    ctx->pc = 0x34D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D2ACu;
    // 0x34d2b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B980u, 0x34D2ACu, 0x34D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2B4u;
label_34d2b4:
    // 0x34d2b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34d2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d2b8: 0x24040091  addiu       $a0, $zero, 0x91
    ctx->pc = 0x34d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x34d2bc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x34D2BCu;
    SET_GPR_U32(ctx, 31, 0x34D2C4u);
    ctx->pc = 0x34D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D2BCu;
    // 0x34d2c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x34D2BCu, 0x34D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2C4u;
label_34d2c4:
    // 0x34d2c4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34D2C4u;
    SET_GPR_U32(ctx, 31, 0x34D2CCu);
    ctx->pc = 0x34D2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D2C4u;
    // 0x34d2c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34D2C4u, 0x34D2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2CCu;
label_34d2cc:
    // 0x34d2cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34d2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34d2d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34d2d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34d2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34d2d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34d2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34d2dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34d2e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34d2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34d2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x34D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2E4u;
        // 0x34d2e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D2ECu;
    // 0x34d2ec: 0x0  nop
    ctx->pc = 0x34d2ecu;
    // NOP
    ctx->pc = 0x34d2f0u;
}
