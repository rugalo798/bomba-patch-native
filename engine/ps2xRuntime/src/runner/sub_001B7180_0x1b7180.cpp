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

// Function: sub_001B7180
// Address: 0x1b7180 - 0x1b74b0
void sub_001B7180_0x1b7180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7180_0x1b7180");
#endif

    switch (ctx->pc) {
        case 0x1b71a0u: goto label_1b71a0;
        case 0x1b71b8u: goto label_1b71b8;
        case 0x1b71ecu: goto label_1b71ec;
        case 0x1b71f0u: goto label_1b71f0;
        case 0x1b7234u: goto label_1b7234;
        case 0x1b7244u: goto label_1b7244;
        case 0x1b7260u: goto label_1b7260;
        case 0x1b727cu: goto label_1b727c;
        case 0x1b7294u: goto label_1b7294;
        case 0x1b72b4u: goto label_1b72b4;
        case 0x1b72c4u: goto label_1b72c4;
        case 0x1b72e0u: goto label_1b72e0;
        case 0x1b731cu: goto label_1b731c;
        case 0x1b7324u: goto label_1b7324;
        case 0x1b73d0u: goto label_1b73d0;
        case 0x1b73d8u: goto label_1b73d8;
        case 0x1b73e8u: goto label_1b73e8;
        case 0x1b7420u: goto label_1b7420;
        case 0x1b742cu: goto label_1b742c;
        case 0x1b7434u: goto label_1b7434;
        case 0x1b743cu: goto label_1b743c;
        case 0x1b7450u: goto label_1b7450;
        case 0x1b7460u: goto label_1b7460;
        case 0x1b7480u: goto label_1b7480;
        case 0x1b7488u: goto label_1b7488;
        case 0x1b7490u: goto label_1b7490;
        default: break;
    }

    ctx->pc = 0x1b7180u;

    // 0x1b7180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b7180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b7184: 0x24050304  addiu       $a1, $zero, 0x304
    ctx->pc = 0x1b7184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    // 0x1b7188: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b718c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b7190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7194: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7198: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B7198u;
    SET_GPR_U32(ctx, 31, 0x1B71A0u);
    ctx->pc = 0x1B719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7198u;
    // 0x1b719c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B7198u, 0x1B71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B71A0u;
label_1b71a0:
    // 0x1b71a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b71a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71a4: 0x12000047  beqz        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1B71A4u;
    {
        const bool branch_taken_0x1b71a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b71a4) {
            ctx->pc = 0x1B72C4u;
            goto label_1b72c4;
        }
    }
    ctx->pc = 0x1B71ACu;
    // 0x1b71ac: 0x260402f4  addiu       $a0, $s0, 0x2F4
    ctx->pc = 0x1b71acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x1b71b0: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x1B71B0u;
    SET_GPR_U32(ctx, 31, 0x1B71B8u);
    ctx->pc = 0x1B71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B71B0u;
    // 0x1b71b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x1B71B0u, 0x1B71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B71B8u;
label_1b71b8:
    // 0x1b71b8: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x1b71b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x1b71bc: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x1b71bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1b71c0: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B71C0u;
    {
        const bool branch_taken_0x1b71c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71C0u;
        // 0x1b71c4: 0xa20402f0  sb          $a0, 0x2F0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 752), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71c0) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B71C8u;
    // 0x1b71c8: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B71C8u;
    {
        const bool branch_taken_0x1b71c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71C8u;
        // 0x1b71cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71c8) {
            ctx->pc = 0x1B72B4u;
            goto label_1b72b4;
        }
    }
    ctx->pc = 0x1B71D0u;
    // 0x1b71d0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B71D0u;
    {
        const bool branch_taken_0x1b71d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71D0u;
        // 0x1b71d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71d0) {
            ctx->pc = 0x1B71DCu;
            goto label_1b71dc;
        }
    }
    ctx->pc = 0x1B71D8u;
    // 0x1b71d8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1b71d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1b71dc:
    // 0x1b71dc: 0x14800035  bnez        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1B71DCu;
    {
        const bool branch_taken_0x1b71dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b71dc) {
            ctx->pc = 0x1B72B4u;
            goto label_1b72b4;
        }
    }
    ctx->pc = 0x1B71E4u;
    // 0x1b71e4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B71E4u;
    {
        const bool branch_taken_0x1b71e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71E4u;
        // 0x1b71e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71e4) {
            ctx->pc = 0x1B72B4u;
            goto label_1b72b4;
        }
    }
    ctx->pc = 0x1B71ECu;
label_1b71ec:
    // 0x1b71ec: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x1b71ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_1b71f0:
    // 0x1b71f0: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B71F0u;
    {
        const bool branch_taken_0x1b71f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b71f0) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B71F8u;
    // 0x1b71f8: 0x260302f4  addiu       $v1, $s0, 0x2F4
    ctx->pc = 0x1b71f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x1b71fc: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B71FCu;
    {
        const bool branch_taken_0x1b71fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b71fc) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B7204u;
    // 0x1b7204: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7204u;
    {
        const bool branch_taken_0x1b7204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7204u;
        // 0x1b7208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7204) {
            ctx->pc = 0x1B7224u;
            goto label_1b7224;
        }
    }
    ctx->pc = 0x1B720Cu;
    // 0x1b720c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B720Cu;
    {
        const bool branch_taken_0x1b720c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B720Cu;
        // 0x1b7210: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b720c) {
            ctx->pc = 0x1B7218u;
            goto label_1b7218;
        }
    }
    ctx->pc = 0x1B7214u;
    // 0x1b7214: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1b7214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1b7218:
    // 0x1b7218: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7218u;
    {
        const bool branch_taken_0x1b7218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7218) {
            ctx->pc = 0x1B7224u;
            goto label_1b7224;
        }
    }
    ctx->pc = 0x1B7220u;
    // 0x1b7220: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b7220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7224:
    // 0x1b7224: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B7224u;
    {
        const bool branch_taken_0x1b7224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7224) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B722Cu;
    // 0x1b722c: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B722Cu;
    SET_GPR_U32(ctx, 31, 0x1B7234u);
    ctx->pc = 0x1B7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B722Cu;
    // 0x1b7230: 0x260402f4  addiu       $a0, $s0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B722Cu, 0x1B7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7234u;
label_1b7234:
    // 0x1b7234: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7234u;
    {
        const bool branch_taken_0x1b7234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7234) {
            ctx->pc = 0x1B7244u;
            goto label_1b7244;
        }
    }
    ctx->pc = 0x1B723Cu;
    // 0x1b723c: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B723Cu;
    SET_GPR_U32(ctx, 31, 0x1B7244u);
    ctx->pc = 0x1B7240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B723Cu;
    // 0x1b7240: 0x260402f4  addiu       $a0, $s0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B723Cu, 0x1B7244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7244u;
label_1b7244:
    // 0x1b7244: 0x260402f4  addiu       $a0, $s0, 0x2F4
    ctx->pc = 0x1b7244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x1b7248: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b724c: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x1b724cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x1b7250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b7250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7254: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x1b7254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x1b7258: 0xc06da10  jal         func_1B6840
    ctx->pc = 0x1B7258u;
    SET_GPR_U32(ctx, 31, 0x1B7260u);
    ctx->pc = 0x1B725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7258u;
    // 0x1b725c: 0x26270008  addiu       $a3, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6840u, 0x1B7258u, 0x1B7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7260u;
label_1b7260:
    // 0x1b7260: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x1b7260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1b7264: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7264u;
    {
        const bool branch_taken_0x1b7264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7264) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B726Cu;
    // 0x1b726c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1b726cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b7270: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b7270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b7274: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7274u;
    {
        const bool branch_taken_0x1b7274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7274u;
        // 0x1b7278: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7274) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B727Cu;
label_1b727c:
    // 0x1b727c: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x1b727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1b7280: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7280u;
    {
        const bool branch_taken_0x1b7280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7280u;
        // 0x1b7284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7280) {
            ctx->pc = 0x1B728Cu;
            goto label_1b728c;
        }
    }
    ctx->pc = 0x1B7288u;
    // 0x1b7288: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b7288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1b728c:
    // 0x1b728c: 0xc06da48  jal         func_1B6920
    ctx->pc = 0x1B728Cu;
    SET_GPR_U32(ctx, 31, 0x1B7294u);
    ctx->pc = 0x1B7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B728Cu;
    // 0x1b7290: 0x260502f4  addiu       $a1, $s0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6920u, 0x1B728Cu, 0x1B7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7294u;
label_1b7294:
    // 0x1b7294: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1b7294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b7298: 0x2463003e  addiu       $v1, $v1, 0x3E
    ctx->pc = 0x1b7298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
    // 0x1b729c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1b729cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1b72a0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1b72a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b72a4: 0x2463003e  addiu       $v1, $v1, 0x3E
    ctx->pc = 0x1b72a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
    // 0x1b72a8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x1b72a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x1b72ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B72ACu;
    {
        const bool branch_taken_0x1b72ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72ACu;
        // 0x1b72b0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72ac) {
            ctx->pc = 0x1B72C8u;
            goto label_1b72c8;
        }
    }
    ctx->pc = 0x1B72B4u;
label_1b72b4:
    // 0x1b72b4: 0x10a0fff1  beqz        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B72B4u;
    {
        const bool branch_taken_0x1b72b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b72b4) {
            ctx->pc = 0x1B727Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b727c;
        }
    }
    ctx->pc = 0x1B72BCu;
    // 0x1b72bc: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1B72BCu;
    {
        const bool branch_taken_0x1b72bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72BCu;
        // 0x1b72c0: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72bc) {
            ctx->pc = 0x1B71F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b71f0;
        }
    }
    ctx->pc = 0x1B72C4u;
label_1b72c4:
    // 0x1b72c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b72c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b72c8:
    // 0x1b72c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b72c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b72cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b72ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b72d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B72D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72D0u;
        // 0x1b72d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B72D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B72D8u;
    // 0x1b72d8: 0x0  nop
    ctx->pc = 0x1b72d8u;
    // NOP
    // 0x1b72dc: 0x0  nop
    ctx->pc = 0x1b72dcu;
    // NOP
label_1b72e0:
    // 0x1b72e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b72e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b72e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b72e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b72e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b72e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b72ec: 0x244294d8  addiu       $v0, $v0, -0x6B28
    ctx->pc = 0x1b72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939864));
    // 0x1b72f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b72f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b72f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b72f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b72f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b72f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b72fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b72fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7300: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1b7300u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1b7304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7308: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7308u;
    {
        const bool branch_taken_0x1b7308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7308u;
        // 0x1b730c: 0x261094d0  addiu       $s0, $s0, -0x6B30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7308) {
            ctx->pc = 0x1B7314u;
            goto label_1b7314;
        }
    }
    ctx->pc = 0x1B7310u;
    // 0x1b7310: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b7310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b7314:
    // 0x1b7314: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B7314u;
    SET_GPR_U32(ctx, 31, 0x1B731Cu);
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B7314u, 0x1B731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B731Cu;
label_1b731c:
    // 0x1b731c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B731Cu;
    {
        const bool branch_taken_0x1b731c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b731c) {
            ctx->pc = 0x1B73F0u;
            goto label_1b73f0;
        }
    }
    ctx->pc = 0x1B7324u;
label_1b7324:
    // 0x1b7324: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x1b7324u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b7328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b7328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b732c: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B732Cu;
    {
        const bool branch_taken_0x1b732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B732Cu;
        // 0x1b7330: 0x244402e8  addiu       $a0, $v0, 0x2E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b732c) {
            ctx->pc = 0x1B73C0u;
            goto label_1b73c0;
        }
    }
    ctx->pc = 0x1B7334u;
    // 0x1b7334: 0x224082b  sltu        $at, $s1, $a0
    ctx->pc = 0x1b7334u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b7338: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B7338u;
    {
        const bool branch_taken_0x1b7338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7338) {
            ctx->pc = 0x1B73C0u;
            goto label_1b73c0;
        }
    }
    ctx->pc = 0x1B7340u;
    // 0x1b7340: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1b7340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1b7344: 0x2222023  subu        $a0, $s1, $v0
    ctx->pc = 0x1b7344u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1b7348: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1b7348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1b734c: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1b734cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b7350: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1b7350u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1b7354: 0x0  nop
    ctx->pc = 0x1b7354u;
    // NOP
    // 0x1b7358: 0x1810  mfhi        $v1
    ctx->pc = 0x1b7358u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b735c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1b735cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1b7360: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b7360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7364: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7364u;
    {
        const bool branch_taken_0x1b7364 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1B7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7364u;
        // 0x1b7368: 0x30c50007  andi        $a1, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7364) {
            ctx->pc = 0x1B7378u;
            goto label_1b7378;
        }
    }
    ctx->pc = 0x1B736Cu;
    // 0x1b736c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B736Cu;
    {
        const bool branch_taken_0x1b736c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b736c) {
            ctx->pc = 0x1B7378u;
            goto label_1b7378;
        }
    }
    ctx->pc = 0x1B7374u;
    // 0x1b7374: 0x24a5fff8  addiu       $a1, $a1, -0x8
    ctx->pc = 0x1b7374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
label_1b7378:
    // 0x1b7378: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b7378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b737c: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x1b737cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x1b7380: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7380u;
    {
        const bool branch_taken_0x1b7380 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7380u;
        // 0x1b7384: 0xa42004  sllv        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7380) {
            ctx->pc = 0x1B7390u;
            goto label_1b7390;
        }
    }
    ctx->pc = 0x1B7388u;
    // 0x1b7388: 0x24c30007  addiu       $v1, $a2, 0x7
    ctx->pc = 0x1b7388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x1b738c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1b738cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_1b7390:
    // 0x1b7390: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1b7390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7394: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1b7394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b7398: 0x90a302e8  lbu         $v1, 0x2E8($a1)
    ctx->pc = 0x1b7398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1b739c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b739cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b73a0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b73a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b73a4: 0xa0a302e8  sb          $v1, 0x2E8($a1)
    ctx->pc = 0x1b73a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 744), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b73a8: 0x90a302e8  lbu         $v1, 0x2E8($a1)
    ctx->pc = 0x1b73a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1b73ac: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x1b73acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x1b73b0: 0xa0a302e8  sb          $v1, 0x2E8($a1)
    ctx->pc = 0x1b73b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 744), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b73b4: 0x904302f0  lbu         $v1, 0x2F0($v0)
    ctx->pc = 0x1b73b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 752)));
    // 0x1b73b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b73b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b73bc: 0xa04302f0  sb          $v1, 0x2F0($v0)
    ctx->pc = 0x1b73bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 752), (uint8_t)GPR_U32(ctx, 3));
label_1b73c0:
    // 0x1b73c0: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B73C0u;
    {
        const bool branch_taken_0x1b73c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b73c0) {
            ctx->pc = 0x1B73C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B73C0u;
            // 0x1b73c4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B73E8u;
            goto label_1b73e8;
        }
    }
    ctx->pc = 0x1B73C8u;
    // 0x1b73c8: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1B73C8u;
    SET_GPR_U32(ctx, 31, 0x1B73D0u);
    ctx->pc = 0x1B73CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73C8u;
    // 0x1b73cc: 0x244402f4  addiu       $a0, $v0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B73C8u, 0x1B73D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73D0u;
label_1b73d0:
    // 0x1b73d0: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B73D0u;
    SET_GPR_U32(ctx, 31, 0x1B73D8u);
    ctx->pc = 0x1B73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73D0u;
    // 0x1b73d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B73D0u, 0x1B73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73D8u;
label_1b73d8:
    // 0x1b73d8: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1B73D8u;
    {
        const bool branch_taken_0x1b73d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b73d8) {
            ctx->pc = 0x1B7324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7324;
        }
    }
    ctx->pc = 0x1B73E0u;
    // 0x1b73e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B73E0u;
    {
        const bool branch_taken_0x1b73e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73E0u;
        // 0x1b73e4: 0x8f839c28  lw          $v1, -0x63D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b73e0) {
            ctx->pc = 0x1B73F4u;
            goto label_1b73f4;
        }
    }
    ctx->pc = 0x1B73E8u;
label_1b73e8:
    // 0x1b73e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b73e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b73ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1b73ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1b73f0:
    // 0x1b73f0: 0x8f839c28  lw          $v1, -0x63D8($gp)
    ctx->pc = 0x1b73f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941736)));
label_1b73f4:
    // 0x1b73f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b73f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b73f8: 0xaf839c28  sw          $v1, -0x63D8($gp)
    ctx->pc = 0x1b73f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941736), GPR_U32(ctx, 3));
    // 0x1b73fc: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x1b73fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x1b7400: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B7400u;
    {
        const bool branch_taken_0x1b7400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7400) {
            ctx->pc = 0x1B7458u;
            goto label_1b7458;
        }
    }
    ctx->pc = 0x1B7408u;
    // 0x1b7408: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1b7408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1b740c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B740Cu;
    {
        const bool branch_taken_0x1b740c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B740Cu;
        // 0x1b7410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b740c) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B7414u;
    // 0x1b7414: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b7414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b7418:
    // 0x1b7418: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B7418u;
    SET_GPR_U32(ctx, 31, 0x1B7420u);
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B7418u, 0x1B7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7420u;
label_1b7420:
    // 0x1b7420: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b7420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7424: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1B7424u;
    {
        const bool branch_taken_0x1b7424 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7424) {
            ctx->pc = 0x1B7458u;
            goto label_1b7458;
        }
    }
    ctx->pc = 0x1B742Cu;
label_1b742c:
    // 0x1b742c: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1B742Cu;
    SET_GPR_U32(ctx, 31, 0x1B7434u);
    ctx->pc = 0x1B7430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B742Cu;
    // 0x1b7430: 0x264402f4  addiu       $a0, $s2, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B742Cu, 0x1B7434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7434u;
label_1b7434:
    // 0x1b7434: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B7434u;
    SET_GPR_U32(ctx, 31, 0x1B743Cu);
    ctx->pc = 0x1B7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7434u;
    // 0x1b7438: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B7434u, 0x1B743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B743Cu;
label_1b743c:
    // 0x1b743c: 0x924302f0  lbu         $v1, 0x2F0($s2)
    ctx->pc = 0x1b743cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 752)));
    // 0x1b7440: 0x2c61003e  sltiu       $at, $v1, 0x3E
    ctx->pc = 0x1b7440u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)62) ? 1 : 0);
    // 0x1b7444: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B7444u;
    {
        const bool branch_taken_0x1b7444 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7444u;
        // 0x1b7448: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7444) {
            ctx->pc = 0x1B7460u;
            goto label_1b7460;
        }
    }
    ctx->pc = 0x1B744Cu;
    // 0x1b744c: 0x0  nop
    ctx->pc = 0x1b744cu;
    // NOP
label_1b7450:
    // 0x1b7450: 0x1620fff6  bnez        $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B7450u;
    {
        const bool branch_taken_0x1b7450 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7450u;
        // 0x1b7454: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7450) {
            ctx->pc = 0x1B742Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b742c;
        }
    }
    ctx->pc = 0x1B7458u;
label_1b7458:
    // 0x1b7458: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B7458u;
    {
        const bool branch_taken_0x1b7458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7458) {
            ctx->pc = 0x1B7490u;
            goto label_1b7490;
        }
    }
    ctx->pc = 0x1B7460u;
label_1b7460:
    // 0x1b7460: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b7460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b7464: 0x264402f4  addiu       $a0, $s2, 0x2F4
    ctx->pc = 0x1b7464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 756));
    // 0x1b7468: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1b7468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b746c: 0x2463ffc2  addiu       $v1, $v1, -0x3E
    ctx->pc = 0x1b746cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967234));
    // 0x1b7470: 0x2442ffc2  addiu       $v0, $v0, -0x3E
    ctx->pc = 0x1b7470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967234));
    // 0x1b7474: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1b7474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1b7478: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B7478u;
    SET_GPR_U32(ctx, 31, 0x1B7480u);
    ctx->pc = 0x1B747Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7478u;
    // 0x1b747c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B7478u, 0x1B7480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7480u;
label_1b7480:
    // 0x1b7480: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B7480u;
    SET_GPR_U32(ctx, 31, 0x1B7488u);
    ctx->pc = 0x1B7484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7480u;
    // 0x1b7484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B7480u, 0x1B7488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7488u;
label_1b7488:
    // 0x1b7488: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B7488u;
    {
        const bool branch_taken_0x1b7488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7488) {
            ctx->pc = 0x1B7450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7450;
        }
    }
    ctx->pc = 0x1B7490u;
label_1b7490:
    // 0x1b7490: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b7490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b749c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b749cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b74a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B74A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74A0u;
        // 0x1b74a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B74A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B74A8u;
    // 0x1b74a8: 0x0  nop
    ctx->pc = 0x1b74a8u;
    // NOP
    // 0x1b74ac: 0x0  nop
    ctx->pc = 0x1b74acu;
    // NOP
    ctx->pc = 0x1b74b0u;
}
