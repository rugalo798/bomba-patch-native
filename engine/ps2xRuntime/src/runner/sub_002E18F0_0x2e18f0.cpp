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

// Function: sub_002E18F0
// Address: 0x2e18f0 - 0x2e19f0
void sub_002E18F0_0x2e18f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E18F0_0x2e18f0");
#endif

    switch (ctx->pc) {
        case 0x2e192cu: goto label_2e192c;
        case 0x2e19a0u: goto label_2e19a0;
        case 0x2e19a8u: goto label_2e19a8;
        case 0x2e19b0u: goto label_2e19b0;
        case 0x2e19b8u: goto label_2e19b8;
        case 0x2e19c0u: goto label_2e19c0;
        default: break;
    }

    ctx->pc = 0x2e18f0u;

    // 0x2e18f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e18f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e18f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e18f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e18f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e18f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e18fc: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x2e18fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x2e1900: 0x3c0f0057  lui         $t7, 0x57
    ctx->pc = 0x2e1900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)87 << 16));
    // 0x2e1904: 0x348baaab  ori         $t3, $a0, 0xAAAB
    ctx->pc = 0x2e1904u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x2e1908: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x2e1908u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x2e190c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2e190cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1910: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e1910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e1914: 0x25efdfb0  addiu       $t7, $t7, -0x2050
    ctx->pc = 0x2e1914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959024));
    // 0x2e1918: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x2e1918u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e191c: 0x240c000c  addiu       $t4, $zero, 0xC
    ctx->pc = 0x2e191cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e1920: 0x240a008b  addiu       $t2, $zero, 0x8B
    ctx->pc = 0x2e1920u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2e1924: 0x25291490  addiu       $t1, $t1, 0x1490
    ctx->pc = 0x2e1924u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5264));
    // 0x2e1928: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2e1928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e192c:
    // 0x2e192c: 0x50a40003  beql        $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E192Cu;
    {
        const bool branch_taken_0x2e192c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e192c) {
            ctx->pc = 0x2E1930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E192Cu;
            // 0x2e1930: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E193Cu;
            goto label_2e193c;
        }
    }
    ctx->pc = 0x2E1934u;
    // 0x2e1934: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2e1934u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e1938: 0x3810  mfhi        $a3
    ctx->pc = 0x2e1938u;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_2e193c:
    // 0x2e193c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2e193cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2e1940: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2e1940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2e1944: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x2e1944u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x2e1948: 0x1e67021  addu        $t6, $t7, $a2
    ctx->pc = 0x2e1948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x2e194c: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x2e194cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x2e1950: 0xa0cd002c  sb          $t5, 0x2C($a2)
    ctx->pc = 0x2e1950u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 44), (uint8_t)GPR_U32(ctx, 13));
    // 0x2e1954: 0x1650018  mult        $zero, $t3, $a1
    ctx->pc = 0x2e1954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2e1958: 0x53fc2  srl         $a3, $a1, 31
    ctx->pc = 0x2e1958u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2e195c: 0x0  nop
    ctx->pc = 0x2e195cu;
    // NOP
    // 0x2e1960: 0x3010  mfhi        $a2
    ctx->pc = 0x2e1960u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2e1964: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x2e1964u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x2e1968: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2e1968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2e196c: 0xa1c60012  sb          $a2, 0x12($t6)
    ctx->pc = 0x2e196cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x2e1970: 0xca3018  mult        $a2, $a2, $t2
    ctx->pc = 0x2e1970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2e1974: 0x1264021  addu        $t0, $t1, $a2
    ctx->pc = 0x2e1974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2e1978: 0xac001a  div         $zero, $a1, $t4
    ctx->pc = 0x2e1978u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e197c: 0x3810  mfhi        $a3
    ctx->pc = 0x2e197cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2e1980: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2e1980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2e1984: 0x28a60017  slti        $a2, $a1, 0x17
    ctx->pc = 0x2e1984u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2e1988: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2e1988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2e198c: 0x90e70007  lbu         $a3, 0x7($a3)
    ctx->pc = 0x2e198cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x2e1990: 0x14c0ffe6  bnez        $a2, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E1990u;
    {
        const bool branch_taken_0x2e1990 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1990u;
        // 0x2e1994: 0xa1c70011  sb          $a3, 0x11($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 17), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1990) {
            ctx->pc = 0x2E192Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e192c;
        }
    }
    ctx->pc = 0x2E1998u;
    // 0x2e1998: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x2E1998u;
    SET_GPR_U32(ctx, 31, 0x2E19A0u);
    ctx->pc = 0x2E199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1998u;
    // 0x2e199c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x2E1998u, 0x2E19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E19A0u;
label_2e19a0:
    // 0x2e19a0: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x2E19A0u;
    SET_GPR_U32(ctx, 31, 0x2E19A8u);
    ctx->pc = 0x2E19A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E19A0u;
    // 0x2e19a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x2E19A0u, 0x2E19A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E19A8u;
label_2e19a8:
    // 0x2e19a8: 0xc09ef94  jal         func_27BE50
    ctx->pc = 0x2E19A8u;
    SET_GPR_U32(ctx, 31, 0x2E19B0u);
    ctx->pc = 0x27BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BE50u, 0x2E19A8u, 0x2E19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E19B0u;
label_2e19b0:
    // 0x2e19b0: 0xc0990f8  jal         func_2643E0
    ctx->pc = 0x2E19B0u;
    SET_GPR_U32(ctx, 31, 0x2E19B8u);
    ctx->pc = 0x2643E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2643E0u, 0x2E19B0u, 0x2E19B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E19B8u;
label_2e19b8:
    // 0x2e19b8: 0xc069b64  jal         func_1A6D90
    ctx->pc = 0x2E19B8u;
    SET_GPR_U32(ctx, 31, 0x2E19C0u);
    ctx->pc = 0x1A6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6D90u, 0x2E19B8u, 0x2E19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E19C0u;
label_2e19c0:
    // 0x2e19c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e19c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e19c4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e19c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e19c8: 0xa46254ec  sh          $v0, 0x54EC($v1)
    ctx->pc = 0x2e19c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e19cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2e19ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e19d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e19d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e19d4: 0xa46454ee  sh          $a0, 0x54EE($v1)
    ctx->pc = 0x2e19d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C54EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54EEu, _value); } while (0);
    // 0x2e19d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e19d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e19dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E19DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E19E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19DCu;
        // 0x2e19e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E19DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E19E4u;
    // 0x2e19e4: 0x0  nop
    ctx->pc = 0x2e19e4u;
    // NOP
    // 0x2e19e8: 0x0  nop
    ctx->pc = 0x2e19e8u;
    // NOP
    // 0x2e19ec: 0x0  nop
    ctx->pc = 0x2e19ecu;
    // NOP
    ctx->pc = 0x2e19f0u;
}
