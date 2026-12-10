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

// Function: sub_00256470
// Address: 0x256470 - 0x256570
void sub_00256470_0x256470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256470_0x256470");
#endif

    switch (ctx->pc) {
        case 0x2564c8u: goto label_2564c8;
        case 0x2564d8u: goto label_2564d8;
        case 0x2564e0u: goto label_2564e0;
        case 0x2564f0u: goto label_2564f0;
        case 0x256500u: goto label_256500;
        case 0x256520u: goto label_256520;
        case 0x256528u: goto label_256528;
        case 0x256538u: goto label_256538;
        default: break;
    }

    ctx->pc = 0x256470u;

    // 0x256470: 0x93839efe  lbu         $v1, -0x6102($gp)
    ctx->pc = 0x256470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942462)));
    // 0x256474: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x256474u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x256478: 0x93839eff  lbu         $v1, -0x6101($gp)
    ctx->pc = 0x256478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942463)));
    // 0x25647c: 0x3e00008  jr          $ra
    ctx->pc = 0x25647Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25647Cu;
        // 0x256480: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25647Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256484u;
    // 0x256484: 0x0  nop
    ctx->pc = 0x256484u;
    // NOP
    // 0x256488: 0x0  nop
    ctx->pc = 0x256488u;
    // NOP
    // 0x25648c: 0x0  nop
    ctx->pc = 0x25648cu;
    // NOP
    // 0x256490: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x256490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x256494: 0xa3839efe  sb          $v1, -0x6102($gp)
    ctx->pc = 0x256494u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942462), (uint8_t)GPR_U32(ctx, 3));
    // 0x256498: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x256498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x25649c: 0xa3839eff  sb          $v1, -0x6101($gp)
    ctx->pc = 0x25649cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942463), (uint8_t)GPR_U32(ctx, 3));
    // 0x2564a0: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x2564a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2564a4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2564a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2564a8: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x2564a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2564ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2564acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2564b0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2564b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2564b4: 0x28610101  slti        $at, $v1, 0x101
    ctx->pc = 0x2564b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x2564b8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2564B8u;
    {
        const bool branch_taken_0x2564b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2564b8) {
            ctx->pc = 0x2564C8u;
            goto label_2564c8;
        }
    }
    ctx->pc = 0x2564C0u;
    // 0x2564c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2564C0u;
    {
        const bool branch_taken_0x2564c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2564C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564C0u;
        // 0x2564c4: 0x24030100  addiu       $v1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2564c0) {
            ctx->pc = 0x2564D8u;
            goto label_2564d8;
        }
    }
    ctx->pc = 0x2564C8u;
label_2564c8:
    // 0x2564c8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2564C8u;
    {
        const bool branch_taken_0x2564c8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2564c8) {
            ctx->pc = 0x2564D8u;
            goto label_2564d8;
        }
    }
    ctx->pc = 0x2564D0u;
    // 0x2564d0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2564D0u;
    {
        const bool branch_taken_0x2564d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2564D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564D0u;
        // 0x2564d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2564d0) {
            ctx->pc = 0x2564D8u;
            goto label_2564d8;
        }
    }
    ctx->pc = 0x2564D8u;
label_2564d8:
    // 0x2564d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2564D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2564DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564D8u;
        // 0x2564dc: 0xa7839efc  sh          $v1, -0x6104($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942460), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2564D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2564E0u;
label_2564e0:
    // 0x2564e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2564e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2564e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2564e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2564e8: 0xc095a08  jal         func_256820
    ctx->pc = 0x2564E8u;
    SET_GPR_U32(ctx, 31, 0x2564F0u);
    ctx->pc = 0x256820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256820u, 0x2564E8u, 0x2564F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564F0u;
label_2564f0:
    // 0x2564f0: 0x27849efc  addiu       $a0, $gp, -0x6104
    ctx->pc = 0x2564f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942460));
    // 0x2564f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2564f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2564f8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2564F8u;
    SET_GPR_U32(ctx, 31, 0x256500u);
    ctx->pc = 0x2564FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564F8u;
    // 0x2564fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2564F8u, 0x256500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256500u;
label_256500:
    // 0x256500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256504: 0x3e00008  jr          $ra
    ctx->pc = 0x256504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256504u;
        // 0x256508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25650Cu;
    // 0x25650c: 0x0  nop
    ctx->pc = 0x25650cu;
    // NOP
    // 0x256510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256518: 0xc095a18  jal         func_256860
    ctx->pc = 0x256518u;
    SET_GPR_U32(ctx, 31, 0x256520u);
    ctx->pc = 0x256860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256860u, 0x256518u, 0x256520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256520u;
label_256520:
    // 0x256520: 0xc0957c4  jal         func_255F10
    ctx->pc = 0x256520u;
    SET_GPR_U32(ctx, 31, 0x256528u);
    ctx->pc = 0x255F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255F10u, 0x256520u, 0x256528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256528u;
label_256528:
    // 0x256528: 0x27849efc  addiu       $a0, $gp, -0x6104
    ctx->pc = 0x256528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942460));
    // 0x25652c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25652cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256530: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x256530u;
    SET_GPR_U32(ctx, 31, 0x256538u);
    ctx->pc = 0x256534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256530u;
    // 0x256534: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x256530u, 0x256538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256538u;
label_256538:
    // 0x256538: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x256538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x25653c: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x25653cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x256540: 0xa7839efc  sh          $v1, -0x6104($gp)
    ctx->pc = 0x256540u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942460), (uint16_t)GPR_U32(ctx, 3));
    // 0x256544: 0x27a5001d  addiu       $a1, $sp, 0x1D
    ctx->pc = 0x256544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 29));
    // 0x256548: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x256548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25654c: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x25654cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x256550: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x256550u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x256554: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x256554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x256558: 0xa3849efe  sb          $a0, -0x6102($gp)
    ctx->pc = 0x256558u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942462), (uint8_t)GPR_U32(ctx, 4));
    // 0x25655c: 0xa3839eff  sb          $v1, -0x6101($gp)
    ctx->pc = 0x25655cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942463), (uint8_t)GPR_U32(ctx, 3));
    // 0x256560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256564: 0x3e00008  jr          $ra
    ctx->pc = 0x256564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256564u;
        // 0x256568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25656Cu;
    // 0x25656c: 0x0  nop
    ctx->pc = 0x25656cu;
    // NOP
    ctx->pc = 0x256570u;
}
